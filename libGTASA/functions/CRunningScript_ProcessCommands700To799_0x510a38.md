_Part 1 of 2_ | [Next part](CRunningScript_ProcessCommands700To799_0x510a38_2.md)

---

# Function: `ProcessCommands700To799`

> **Qualified Name:** `CRunningScript::ProcessCommands700To799`

| Property | Value |
| -------- | ----- |
| **Address** | `0x510a38` |
| **Signature** | `Int8 ProcessCommands700To799(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1338 |
| **Body Range** | `0x510a38` .. `0x511f1f` |

## Function Metadata

**Comment:**

script3.cpp:4315
DWARF DIE: 6a8db5
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands700To799(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x510a38
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands700To799(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: IsShallowWater @ 0x3234b0 | SurfaceInfos_c
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: FindNodeClosestToCoors @ 0x31ed20 | CPathFind
 * CALLEE: FindNodeCoorsForScript @ 0x3269d0 | CPathFind
 * CALLEE: GetBoundCentre @ 0x32d9c0 | CEntity
 * CALLEE: IsSphereVisible @ 0x326280 | CCamera
 * CALLEE: FindGroundZFor3DCoord @ 0x31eda0 | CWorld
 * CALLEE: StartScriptFire @ 0x31d360 | CFireManager
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: IsScriptFireExtinguished @ 0x319780 | CFireManager
 * CALLEE: RemoveScriptFire @ 0x31c020 | CFireManager
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: IsPedDead @ 0x3210a0 | CRunningScript
 * CALLEE: ThisIsAValidRandomPed @ 0x31ec00 | CRunningScript
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: DoesPointLieWithinZoneWithGivenName @ 0x31ce30 | CTheZones
 * CALLEE: FindRoofZFor3DCoord @ 0x3193b0 | CWorld
 * CALLEE: SetCharCreatedBy @ 0x322d90 | CPed
 * CALLEE: AddEntityToList @ 0x31f440 | CMissionCleanup
 * CALLEE: CollectNextParameterWithoutIncreasingPC @ 0x31ecd0 | CRunningScript
 * CALLEE: GetActualPickupIndex @ 0x31b5c0 | CPickups
 * CALLEE: GenerateNewOne @ 0x32e390 | CPickups
 * CALLEE: LoadCutsceneData @ 0x32d7a0 | CCutsceneMgr
 * CALLEE: StartCutscene @ 0x329d10 | CCutsceneMgr
 * CALLEE: GetCutsceneTimeInMilleseconds @ 0x32a690 | CCutsceneMgr
 * CALLEE: HasCutsceneFinished @ 0x323000 | CCutsceneMgr
 * CALLEE: DeleteCutsceneData @ 0x327a50 | CCutsceneMgr
 * CALLEE: RestoreWithJumpCut @ 0x3263c0 | CCamera
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: StorageType * | StorageType
 * TYPE: CEntity * | CEntity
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
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: CPathNode * | CPathNode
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
 * TYPE: ulong | ulong
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: GxtChar * | GxtChar
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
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
 */

/* WARNING: Removing unreachable block (ram,0x005111ec) */
/* WARNING: Removing unreachable block (ram,0x00511d90) */
/* WARNING: Removing unreachable block (ram,0x0051160c) */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script3.cpp:4315
   DWARF DIE: 6a8db5
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands700To799(CRunningScript * this, Int32 CurrCommand)
    */

Int8 __thiscall CRunningScript::ProcessCommands700To799(CRunningScript *this,Int32 CurrCommand)

{
  CPed *pPed;
  uint8 *puVar1;
  Int32 *pIVar2;
  CVehicleFlags CVar3;
  CEntityInfo CVar4;
  uint8 uVar5;
  long lVar6;
  int iVar7;
  float MaxZ;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  bool8 bVar11;
  Bool8 BVar12;
  bool bVar13;
  UInt8 UVar14;
  Int16 NumGarage;
  CNodeAddress CVar15;
  uint uVar16;
  Int32 IVar17;
  uint32 uVar18;
  int iVar19;
  CPedGroup *pCVar20;
  GxtChar *pGVar21;
  CVehicle *pCVar22;
  UInt32 UVar23;
  UInt16 UVar24;
  Int32 IVar25;
  Int8 IVar26;
  byte bVar27;
  Int32 IVar28;
  CPathNode *pCVar29;
  StorageType *pauVar30;
  long lVar31;
  ulong uVar32;
  CVehicleFlags CVar33;
  CEntity *this_00;
  StorageType *pauVar34;
  float fVar35;
  float fVar36;
  RwReal RVar37;
  RwReal RVar38;
  float MinX;
  float MinY;
  float MinZ;
  CVector SearchCoors;
  CVector SearchCoors_00;
  CVector CVar39;
  CVector Coors;
  Int32 NumToInsert5;
  Int32 NumToInsert6;
  Int32 aIStack_120 [4];
  Int32 local_110 [4];
  float local_100;
  bool abStack_fc [4];
  RwV3d local_f8;
  UInt64 local_e8;
  Char aCStack_dc [12];
  CVector local_d0;
  Char aCStack_bc [12];
  Char aCStack_b0 [12];
  Char aCStack_a4 [12];
  long local_98;
  
                    /* Unresolved local var: Char[10] GarageName@[DW_OP_fbreg: -148]
                       Unresolved local var: Char[10] ZoneLabel@[DW_OP_breg31(sp): +144]
                       Unresolved local var: Char[10] TextLabel@[DW_OP_breg31(sp): +132]
                       Unresolved local var: Char[15] FileName@[DW_OP_breg31(sp): +112]
                       Unresolved local var: Char[10] MissionName@[DW_OP_breg31(sp): +100]
                       Unresolved local var: float WaterHeight@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: bool FoundGround@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: UInt64 FindZoneInt@[???]
                       Unresolved local var: Int32 RandomPedIndex@[???]
                       Unresolved local var: Int32 PedPoolIndex@[???]
                       Unresolved local var: float PlayerZ@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: float PedZ@[???]
                       Unresolved local var: Int32 PickupIndex@[???]
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: float GroundZ@[???]
                       Unresolved local var: float YComp@[???]
                       Unresolved local var: float XComp@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: float fResult@[???]
                       Unresolved local var: GxtChar * pString@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: Int16 GarageIndex@[???]
                       Unresolved local var: CNodeAddress ResultNode@[???]
                       Unresolved local var: float CarSpeed@[???] */
  lVar6 = tpidr_el0;
  local_98 = *(long *)(lVar6 + 0x28);
  local_100 = 0.0;
  IVar26 = '\0';
  switch(CurrCommand) {
  case 0x2bf:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if (((-1 < ScriptParams[0]) &&
        (uVar16 = (uint)ScriptParams[0] >> 8,
        (uint)CPools::ms_pVehiclePool->m_aFlags[uVar16] == (ScriptParams[0] & 0xffU))) &&
       (pauVar30 = CPools::ms_pVehiclePool->m_aStorage, pauVar30 + uVar16 != (StorageType *)0x0)) {
      if ((pauVar30[uVar16][0x65] & 1) != 0) {
LAB_00511d30:
        bVar13 = true;
        goto LAB_00511ec8;
      }
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
      if ((*(short *)(pauVar30[uVar16] + 0x32) == 0x21b) &&
         (*(float *)(pauVar30[uVar16] + 0x9f0) < 1.0)) {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
        bVar11 = SurfaceInfos_c::IsShallowWater(&g_surfaceInfos,(uint)pauVar30[uVar16][0x963]);
        goto LAB_00510efc;
      }
    }
LAB_00510f08:
    bVar13 = false;
    goto LAB_00511ec8;
  case 0x2c0:
    CollectParameters(this,3);
    uVar9 = ScriptParams._0_8_;
    fVar35 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar35 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    uVar10 = ScriptParams._0_8_;
    SearchCoors.super_RwV3d.z = fVar35;
    ScriptParams[0] = (Int32)uVar9;
    ScriptParams[1] = SUB84(uVar9,4);
    SearchCoors.super_RwV3d.x = (RwReal)ScriptParams[0];
    SearchCoors.super_RwV3d.y = (RwReal)ScriptParams[1];
    ScriptParams._0_8_ = uVar10;
    CVar15 = CPathFind::FindNodeClosestToCoors
                       (&ThePaths,SearchCoors,'\x01',999999.9,true,false,false,false,false);
    if ((~(uint)CVar15 & 0xffff) == 0) {
      bVar13 = false;
      ScriptParams[0] = 0;
      ScriptParams[1] = 0;
      ScriptParams[2] = 0;
    }
    else {
                    /* Begin: lexical_block_4
                       Unresolved local var: CVector Te@[???]
                       Begin: inline CPathNode * FindNodePointer(CPathFind * this, CNodeAddress
                       Node) */
      pCVar29 = ThePaths.pNodes[CVar15.Region];
      uVar16 = (uint)CVar15 >> 0x10;
                    /* Begin: inline CVector GetCoors(CPathNode * this) */
      bVar13 = true;
      ScriptParams[2] = (Int32)((float)(int)pCVar29[uVar16].CoorsZ * 0.125);
      ScriptParams[1] = (Int32)((float)(int)pCVar29[uVar16].CoorsY * 0.125);
      ScriptParams[0] = (Int32)((float)(int)pCVar29[uVar16].CoorsX * 0.125);
    }
    goto LAB_00511e38;
  case 0x2c1:
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: bool bSuccess@[???]
                       Unresolved local var: CVector Temp@[???] */
    CollectParameters(this,3);
    uVar9 = ScriptParams._0_8_;
    fVar35 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar35 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    uVar10 = ScriptParams._0_8_;
    SearchCoors_00.super_RwV3d.z = fVar35;
    ScriptParams[0] = (Int32)uVar9;
    ScriptParams[1] = SUB84(uVar9,4);
    SearchCoors_00.super_RwV3d.x = (RwReal)ScriptParams[0];
    SearchCoors_00.super_RwV3d.y = (RwReal)ScriptParams[1];
    ScriptParams._0_8_ = uVar10;
    CVar15 = CPathFind::FindNodeClosestToCoors
                       (&ThePaths,SearchCoors_00,'\0',999999.9,false,true,false,false,false);
    CVar39 = CPathFind::FindNodeCoorsForScript(&ThePaths,CVar15,(bool *)&local_d0);
    ScriptParams[2] = (uint)local_d0.super_RwV3d.x & 0xff;
    if (local_d0.super_RwV3d.x._0_1_ == '\0') {
      ScriptParams[0] = 0;
      ScriptParams[1] = 0;
    }
    else {
      ScriptParams._0_8_ = CVar39.super_RwV3d._0_8_;
      ScriptParams[2] = (Int32)CVar39.super_RwV3d.z;
    }
    bVar13 = local_d0.super_RwV3d.x._0_1_ != '\0';
LAB_00511e38:
    StoreParameters(this,3);
    goto LAB_00511ec8;
  case 0x2c2:
    CollectParameters(this,4);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar22 = (CVehicle *)0x0;
    }
    else {
      pCVar22 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    RVar37 = (RwReal)ScriptParams[2];
    RVar38 = (RwReal)ScriptParams[1];
    local_d0.super_RwV3d.z = (RwReal)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      local_d0.super_RwV3d.z =
           CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
    fVar35 = CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)pCVar22);
    local_d0.super_RwV3d.z = local_d0.super_RwV3d.z + fVar35;
    local_d0.super_RwV3d.x = RVar38;
    local_d0.super_RwV3d.y = RVar37;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    UVar14 = CCarCtrl::JoinCarWithRoadSystemGotoCoors(pCVar22,&local_d0,false,false);
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    bVar13 = 1 < (byte)((pCVar22->AutoPilot).Mission - 0x39U);
    if (UVar14 == '\0') {
      if (bVar13) {
        IVar26 = '\f';
        goto LAB_00511e58;
      }
    }
    else {
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
      if (bVar13) {
        IVar26 = '\r';
LAB_00511e58:
        (pCVar22->AutoPilot).Mission = IVar26;
      }
    }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
    CVar33 = pCVar22->m_nVehicleFlags;
    bVar27 = (pCVar22->AutoPilot).CruiseSpeed;
    (pCVar22->super_CPhysical).super_CEntity.m_info =
         (CEntityInfo)((byte)(pCVar22->super_CPhysical).super_CEntity.m_info & 7 | 0x18);
    CVar3 = (CVehicleFlags)((ulong)CVar33 | 0x10);
    if (((ulong)CVar33 & 0x20000000000) != 0) {
      CVar3 = (CVehicleFlags)((ulong)CVar33 & 0xffffffffffffffef);
    }
    if (bVar27 < 2) {
      bVar27 = 1;
    }
    pCVar22->m_nVehicleFlags = CVar3;
    goto LAB_00511e94;
  default:
    IVar26 = -1;
    goto switchD_00510a98_caseD_2e5;
  case 0x2ca:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar32 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar32] == (ScriptParams[0] & 0xffU))) {
      pauVar30 = CPools::ms_pVehiclePool->m_aStorage;
      lVar31 = 0xc68;
      goto LAB_00510ddc;
    }
LAB_00510de4:
    this_00 = (CEntity *)0x0;
    goto LAB_00510de8;
  case 0x2cb:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       (uVar32 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pPedPool->m_aFlags[uVar32] != (ScriptParams[0] & 0xffU))) goto LAB_00510de4;
    pauVar30 = (StorageType *)CPools::ms_pPedPool->m_aStorage;
    lVar31 = 0x9c8;
    goto LAB_00510ddc;
  case 0x2cc:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       (uVar32 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pObjectPool->m_aFlags[uVar32] != (ScriptParams[0] & 0xffU)))
    goto LAB_00510de4;
    pauVar30 = (StorageType *)CPools::ms_pObjectPool->m_aStorage;
    lVar31 = 0x220;
LAB_00510ddc:
    this_00 = (CEntity *)(*pauVar30 + uVar32 * lVar31);
LAB_00510de8:
    CVar39 = CEntity::GetBoundCentre(this_00);
    local_d0.super_RwV3d.z = CVar39.super_RwV3d.z;
    local_d0.super_RwV3d.y = CVar39.super_RwV3d.y;
    local_d0.super_RwV3d.x = CVar39.super_RwV3d.x;
                    /* Begin: inline float GetBoundRadius(CEntity * this)
                       Begin: inline CBoundingBox * GetBoundingBox(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline float GetBoundRadius(CBoundingBox * this) */
    bVar13 = CCamera::IsSphereVisible
                       (&TheCamera,&local_d0,
                        (CModelInfo::ms_modelInfoPtrs[this_00->m_nModelIndex]->m_pColModel->
                        super_CBoundingBox).m_sphereBound.m_fRadius);
    goto LAB_00511ec8;
  case 0x2ce:
    CollectParameters(this,3);
    fVar35 = CWorld::FindGroundZFor3DCoord
                       ((float)ScriptParams[0],(float)ScriptParams[1],(float)ScriptParams[2],
                        abStack_fc,(CEntity **)0x0);
    goto LAB_005116d4;
  case 0x2cf:
    CollectParameters(this,5);
    local_d0.super_RwV3d.y = (RwReal)ScriptParams[1];
    local_d0.super_RwV3d.x = (RwReal)ScriptParams[0];
    local_d0.super_RwV3d.z = (RwReal)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_d0.super_RwV3d.z =
           CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    IVar28 = CFireManager::StartScriptFire
                       (&gFireManager,&local_d0,(CEntity *)0x0,0.8,'\x01',(Int8)ScriptParams[3],
                        ScriptParams[4]);
    ScriptParams[0] = IVar28;
    goto LAB_0051177c;
  case 0x2d0:
    CollectParameters(this,1);
    uVar16 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x05');
    if (0x3b < uVar16) goto LAB_00510f08;
    bVar11 = CFireManager::IsScriptFireExtinguished(&gFireManager,(Int16)uVar16);
LAB_00510efc:
    bVar13 = bVar11 != '\0';
    goto LAB_00511ec8;
  case 0x2d1:
    CollectParameters(this,1);
    uVar16 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x05');
    if (uVar16 < 0x3c) {
      CFireManager::RemoveScriptFire(&gFireManager,(Int16)uVar16);
    }
    break;
  case 0x2d3:
    CollectParameters(this,4);
    IVar28 = ScriptParams[2];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar22 = (CVehicle *)0x0;
    }
    else {
      pCVar22 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    IVar25 = ScriptParams[1];
    if ((float)ScriptParams[3] <= -100.0) {
      CWaterLevel::GetWaterLevel
                ((float)ScriptParams[1],(float)ScriptParams[2],(float)ScriptParams[3],&local_100,
                 true,(CVector *)0x0);
      RVar37 = local_100;
    }
    else {
      RVar37 = 0.0;
    }
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    if (1 < (byte)(pCVar22->AutoPilot).Mission - 0x39) {
      (pCVar22->AutoPilot).Mission = '\x0e';
    }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    CVar4 = (pCVar22->super_CPhysical).super_CEntity.m_info;
    (pCVar22->AutoPilot).TargetCoors.super_RwV3d.z = RVar37;
                    /* Begin: inline void SetEngineOn(CVehicle * this, bool bValue) */
    CVar33 = pCVar22->m_nVehicleFlags;
    bVar27 = (pCVar22->AutoPilot).CruiseSpeed;
    (pCVar22->super_CPhysical).super_CEntity.m_info = (CEntityInfo)((byte)CVar4 & 7 | 0x18);
    CVar3 = (CVehicleFlags)((ulong)CVar33 | 0x10);
    if (((ulong)CVar33 & 0x20000000000) != 0) {
      CVar3 = (CVehicleFlags)((ulong)CVar33 & 0xffffffffffffffef);
    }
    (pCVar22->AutoPilot).TargetCoors.super_RwV3d.x = (RwReal)IVar25;
    (pCVar22->AutoPilot).TargetCoors.super_RwV3d.y = (RwReal)IVar28;
    pCVar22->m_nVehicleFlags = CVar3;
    if (bVar27 < 2) {
      bVar27 = 1;
    }
LAB_00511e94:
    IVar26 = '\0';
    (pCVar22->AutoPilot).CruiseSpeed = bVar27;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (pCVar22->AutoPilot).LastTimeNotStuck = CTimer::m_snTimeInMilliseconds;
    goto switchD_00510a98_caseD_2e5;
  case 0x2d4:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar30 = (StorageType *)0x0;
    }
    else {
      pauVar30 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    if (1 < (*pauVar30)[0x4ea] - 0x39) {
      (*pauVar30)[0x4ea] = '\0';
    }
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    IVar26 = '\0';
    (*pauVar30)[0x5a] = (*pauVar30)[0x5a] & 7 | 0x18;
    *(ulong *)(*pauVar30 + 0x568) = *(ulong *)(*pauVar30 + 0x568) & 0xffffffffffffffef;
    (*pauVar30)[0x500] = '\0';
    goto switchD_00510a98_caseD_2e5;
  case 0x2d6:
    CollectParameters(this,6);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    uVar32 = (ulong)ScriptParams._0_8_ >> 8 & 0xffffff;
    if ((CPools::ms_pPedPool->m_aStorage[uVar32][0x586] & 1) == 0) {
      bVar13 = false;
    }
    else {
      BVar12 = CPlaceable::IsWithinArea
                         ((CPlaceable *)(CPools::ms_pPedPool->m_aStorage + uVar32),
                          (float)ScriptParams[1],(float)ScriptParams[2],(float)ScriptParams[3],
                          (float)ScriptParams[4]);
      bVar13 = BVar12 != '\0';
    }
    UpdateCompareFlag(this,bVar13);
    if (ScriptParams[5] != 0) {
      CTheScripts::HighlightImportantArea
                ((u_native)(this->PCPointer + ((ulong)this & 0xffffffff)),(float)ScriptParams[1],
                 (float)ScriptParams[2],(float)ScriptParams[3],(float)ScriptParams[4],-100.0);
    }
    break;
  case 0x2d8:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar34 = (StorageType *)0x0;
    }
    else {
      pauVar34 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    IVar28 = ScriptParams[1];
    if (ScriptParams[1] == 0x38) {
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
      bVar13 = CWeapon::IsTypeMelee
                         ((CWeapon *)(*pauVar34 + (long)(char)(*pauVar34)[0x8dc] * 0x20 + 0x730));
      if (bVar13) goto LAB_00511d30;
      IVar28 = ScriptParams[1];
    }
    iVar19 = *(int *)(*pauVar34 + (long)(char)(*pauVar34)[0x8dc] * 0x20 + 0x730);
    goto LAB_00511ebc;
  case 0x2db:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar26 = '\0';
    CPools::ms_pVehiclePool->m_aStorage[(ulong)ScriptParams._0_8_ >> 8 & 0xffffff][0x500] =
         (uint8)(int)(float)ScriptParams[1];
    goto switchD_00510a98_caseD_2e5;
  case 0x2dd:
    ReadTextLabelFromScript(this,aCStack_b0,'\b');
    local_e8 = 0;
    strcpy((char *)&local_e8,(char *)aCStack_b0);
    CollectParameters(this,3);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    uVar16 = 0xffffffff;
    iVar19 = CPools::ms_pPedPool->m_nSize;
    lVar31 = (long)iVar19;
    CVar39 = FindPlayerCoors(-1);
    if (iVar19 != 0) {
      iVar19 = -iVar19;
      lVar8 = lVar31 * 0x9c8;
      do {
                    /* Begin: inline CPedPool * GetPedPool(void) */
        iVar19 = iVar19 + 1;
        lVar31 = lVar31 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if ((char)CPools::ms_pPedPool->m_aFlags[lVar31] < '\0') {
LAB_00511340:
          uVar16 = 0xffffffff;
        }
        else {
          pauVar34 = CPools::ms_pPedPool->m_aStorage;
          pPed = (CPed *)(pauVar34[-1] + lVar8);
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
                    /* Begin: inline UInt8 GetCharCreatedBy(CPed * this) */
          if (((pPed == (CPed *)0x0) ||
              (iVar7 = (int)(lVar8 + -0x9c8 >> 3),
              ((uint)CPools::ms_pPedPool->m_aFlags[iVar7 * 0x39409d09] | iVar7 * 0x409d0900) ==
              CTheScripts::LastRandomPedId)) ||
             ((pauVar34[-1][lVar8 + 0x548] != '\x01' || ((pauVar34[-1][lVar8 + 0x29] >> 3 & 1) != 0)
              ))) goto LAB_00511340;
          if ((pauVar34[-1][lVar8 + 0x588] >> 3 & 1) == 0) {
            BVar12 = IsPedDead(this,pPed);
            if (BVar12 == '\0') {
              if ((*(long *)(pauVar34[-1] + lVar8 + 0x708) != 0) ||
                 ((pauVar34[-1][lVar8 + 0x585] & 1) != 0)) goto LAB_00511340;
                    /* Begin: inline int32 GetPedType(CPed * this) */
              bVar13 = ThisIsAValidRandomPed
                                 (this,*(uint32 *)(pauVar34[-1] + lVar8 + 0x720),ScriptParams[0],
                                  ScriptParams[1],ScriptParams[2]);
              if ((!bVar13) ||
                 (pCVar20 = CPedGroups::GetPedsGroup(pPed), pCVar20 != (CPedGroup *)0x0))
              goto LAB_005111c0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              puVar1 = pauVar34[-1] + lVar8 + 8;
              if (*(long *)(pauVar34[-1] + lVar8 + 0x18) != 0) {
                puVar1 = (uint8 *)(*(long *)(pauVar34[-1] + lVar8 + 0x18) + 0x30);
              }
              fVar35 = *(float *)(puVar1 + 8);
              local_f8._0_8_ = *(undefined8 *)puVar1;
              local_f8.z = fVar35;
              BVar12 = CTheZones::DoesPointLieWithinZoneWithGivenName
                                 ((CVector *)&local_f8,local_e8,ZONE_NAVIGATION);
              uVar16 = 0xffffffff;
              if ((fVar35 <= CVar39.super_RwV3d.z + 5.0) && (CVar39.super_RwV3d.z + -5.0 <= fVar35))
              {
                if (BVar12 == '\0') goto LAB_005111e4;
                    /* Begin: lexical_block_34
                       Unresolved local var: bool RoofFound@[???]
                       Unresolved local var: float RoofPosZ@[???] */
                local_d0.super_RwV3d.x = (RwReal)((uint)local_d0.super_RwV3d.x & 0xffffff00);
                CWorld::FindRoofZFor3DCoord(local_f8.x,local_f8.y,local_f8.z,(bool *)&local_d0);
                if (local_d0.super_RwV3d.x._0_1_ != '\0') goto LAB_005111c0;
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
                iVar7 = (int)((long)pPed - (long)CPools::ms_pPedPool->m_aStorage >> 3);
                uVar16 = (uint)CPools::ms_pPedPool->m_aFlags[iVar7 * 0x39409d09] |
                         iVar7 * 0x409d0900;
                CTheScripts::LastRandomPedId = uVar16;
                CPed::SetCharCreatedBy(pPed,'\x02');
                CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + 1;
                if (this->IsThisAMissionScript != '\0') {
                  CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,uVar16,'\x02');
                }
              }
            }
            else {
LAB_005111c0:
              uVar16 = 0xffffffff;
            }
            if (uVar16 != 0xffffffff) break;
          }
          else {
LAB_005111e4:
            uVar16 = 0xffffffff;
          }
        }
        lVar8 = lVar8 + -0x9c8;
      } while (iVar19 != 0);
    }
    ScriptParams[0] = uVar16;
    goto LAB_0051177c;
  case 0x2e0:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    bVar13 = (bool)(CPools::ms_pPedPool->m_aStorage[(ulong)ScriptParams._0_8_ >> 8 & 0xffffff]
                    [0x586] & 1);
    goto LAB_00511ec8;
  case 0x2e1:
    CollectParameters(this,5);
    uVar9 = ScriptParams._0_8_;
    IVar25 = ScriptParams[1];
    IVar28 = ScriptParams[0];
    fVar35 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar35 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
      fVar35 = fVar35 + 0.5;
    }
    IVar17 = CollectNextParameterWithoutIncreasingPC(this);
    CPickups::GetActualPickupIndex(IVar17);
    uVar10 = ScriptParams._0_8_;
    pIVar2 = aIStack_120;
    if (ScriptParams[4] != 0) {
      pIVar2 = local_110;
    }
    UVar14 = '\b';
    if (ScriptParams[4] != 0) {
      UVar14 = '\x13';
    }
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    *pIVar2 = IVar28;
    pIVar2[1] = IVar25;
    pIVar2[2] = (Int32)fVar35;
    Coors.super_RwV3d.z = fVar35;
    ScriptParams[0] = (Int32)uVar9;
    ScriptParams[1] = SUB84(uVar9,4);
    Coors.super_RwV3d.x = (RwReal)ScriptParams[0];
    Coors.super_RwV3d.y = (RwReal)ScriptParams[1];
    ScriptParams._0_8_ = uVar10;
    IVar28 = CPickups::GenerateNewOne
                       (Coors,(uint)MI_MONEY,UVar14,ScriptParams[3],0,false,(char *)0x0);
    ScriptParams[0] = IVar28;
    goto LAB_0051177c;
  case 0x2e2:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline void SetShootingAccuracy(CPed * this, uint8 nShotAcc) */
    IVar26 = '\0';
    CPools::ms_pPedPool->m_aStorage[(ulong)ScriptParams._0_8_ >> 8 & 0xffffff][0x8de] =
         SUB81(ScriptParams._0_8_,4);
    goto switchD_00510a98_caseD_2e5;
  case 0x2e3:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVector * GetMoveSpeed(CPhysical * this) */
    pauVar30 = CPools::ms_pVehiclePool->m_aStorage;
    uVar32 = (ulong)ScriptParams._0_8_ >> 8 & 0xffffff;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar35 = SQRT(*(float *)(pauVar30[uVar32] + 0x6c) * *(float *)(pauVar30[uVar32] + 0x6c) +
                  *(float *)(pauVar30[uVar32] + 0x68) * *(float *)(pauVar30[uVar32] + 0x68) +
                  *(float *)(pauVar30[uVar32] + 0x70) * *(float *)(pauVar30[uVar32] + 0x70)) * 50.0;
    goto LAB_00511778;
  case 0x2e4:
    ReadTextLabelFromScript(this,(Char *)&local_d0,'\b');
    CCutsceneMgr::LoadCutsceneData((char *)&local_d0);
    break;
  case 0x2e5:
  case 0x2e6:
  case 0x2f3:
  case 0x319:
    goto switchD_00510a98_caseD_2e5;
  case 0x2e7:
    CCutsceneMgr::StartCutscene((CCutsceneMgr *)0x0);
    break;
  case 0x2e8:
    uVar18 = CCutsceneMgr::GetCutsceneTimeInMilleseconds();
    ScriptParams[0] = uVar18;
    goto LAB_0051177c;
  case 0x2e9:
    bVar13 = CCutsceneMgr::HasCutsceneFinished();
    goto LAB_00511ec8;
  case 0x2ea:
    CCutsceneMgr::DeleteCutsceneData();
    break;
  case 0x2eb:
    CCamera::RestoreWithJumpCut(&TheCamera);
    break;
  case 0x2ec:
    CollectParameters(this,3);
    break;
  case 0x2ed:
    CollectParameters(this,1);
    IVar26 = '\0';
    CWorld::Players[CWorld::PlayerInFocus].TotalNumCollectables = ScriptParams[0];
    goto switchD_00510a98_caseD_2e5;
  case 0x2ee:
    CollectParameters(this,6);
    fVar35 = (float)ScriptParams[0];
    if ((float)ScriptParams[0] <= (float)ScriptParams[3]) {
      fVar35 = (float)ScriptParams[3];
    }
    MinX = (float)NEON_fminnm(ScriptParams[0],ScriptParams[3]);
    fVar36 = (float)ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[4]) {
      fVar36 = (float)ScriptParams[4];
    }
    MinY = (float)NEON_fminnm(ScriptParams[1],ScriptParams[4]);
    MaxZ = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= (float)ScriptParams[5]) {
      MaxZ = (float)ScriptParams[5];
    }
    MinZ = (float)NEON_fminnm(ScriptParams[2],ScriptParams[5]);
    bVar13 = CProjectileInfo::IsProjectileInRange(MinX,fVar35,MinY,fVar36,MinZ,MaxZ,false);
    UpdateCompareFlag(this,bVar13);
    break;
  case 0x2f2:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    IVar28 = (Int32)*(short *)(CPools::ms_pPedPool->m_aStorage
                               [(ulong)ScriptParams._0_8_ >> 8 & 0xffffff] + 0x32);
    iVar19 = ScriptParams[1];
LAB_00511ebc:
    bVar13 = iVar19 == IVar28;
    goto LAB_00511ec8;
  case 0x2f6:
    CollectParameters(this,1);
                    /* Begin: inline float Sin(float f) */
    fVar35 = sinf(((float)ScriptParams[0] * 3.1415927) / 180.0);
    goto LAB_005116d4;
  case 0x2f7:
    CollectParameters(this,1);
    fVar35 = cosf(((float)ScriptParams[0] * 3.1415927) / 180.0);
LAB_005116d4:
    ScriptParams[0] = (Int32)fVar35;
    goto LAB_0051177c;
  case 0x2f8:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    lVar31 = *(long *)(CPools::ms_pVehiclePool->m_aStorage
                       [(ulong)ScriptParams._0_8_ >> 8 & 0xffffff] + 0x18);
    fVar35 = *(float *)(lVar31 + 0x10);
    fVar36 = *(float *)(lVar31 + 0x14);
    fVar35 = fVar35 / SQRT(fVar36 * fVar36 + fVar35 * fVar35);
    goto LAB_00511778;
  case 0x2f9:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    lVar31 = *(long *)(CPools::ms_pVehiclePool->m_aStorage
                       [(ulong)ScriptParams._0_8_ >> 8 & 0xffffff] + 0x18);
    fVar36 = *(float *)(lVar31 + 0x10);
    fVar35 = *(float *)(lVar31 + 0x14);
    fVar35 = fVar35 / SQRT(fVar35 * fVar35 + fVar36 * fVar36);
LAB_00511778:
    ScriptParams[0] = (Int32)fVar35;
LAB_0051177c:
    StoreParameters(this,1);
    break;
  case 0x2fa:
    ReadTextLabelFromScript(this,aCStack_a4,'\b');
    NumGarage = CGarages::FindGarageIndex((char *)aCStack_a4);
    CollectParameters(this,1);
    if (-1 < NumGarage) {
      CGarages::ChangeGarageType(NumGarage,(UInt8)ScriptParams._0_8_,0);
    }
    break;
  case 0x2fd:
    ReadTextLabelFromScript(this,aCStack_bc,'\b');
    pGVar21 = CText::Get(&TheText,(char *)aCStack_bc);
    CollectParameters(this,4);
    IVar28 = -1;
    IVar25 = -1;
    UVar24 = (UInt16)ScriptParams[3];
    UVar23 = ScriptParams[2];
    goto LAB_00511948;
  case 0x2ff:
    ReadTextLabelFromScript(this,aCStack_bc,'\b');
    pGVar21 = CText::Get(&TheText,(char *)aCStack_bc);
    CollectParameters(this,5);
    IVar17 = -1;
    UVar24 = (UInt16)ScriptParams[4];
    UVar23 = ScriptParams[3];
    goto LAB_005118dc;
  case 0x302:
    ReadTextLabelFromScript(this,aCStack_bc,'\b');
    pGVar21 = CText::Get(&TheText,(char *)aCStack_bc);
    CollectParameters(this,6);
    UVar24 = (UInt16)ScriptParams[5];
    UVar23 = ScriptParams[4];
    IVar17 = ScriptParams[3];
LAB_005118dc:
    NumToInsert6 = -1;
    NumToInsert5 = -1;
    IVar28 = ScriptParams[0];
    IVar25 = ScriptParams[1];
LAB_005119d8:
    CMessages::AddMessageWithNumber
              ((char *)aCStack_bc,pGVar21,UVar23,UVar24,IVar28,IVar25,ScriptParams[2],IVar17,
               NumToInsert5,NumToInsert6,CTheScripts::bAddNextMessageToPreviousBriefs != '\0');
    goto LAB_005119e0;
  case 0x303:
    ReadTextLabelFromScript(this,aCStack_bc,'\b');
    pGVar21 = CText::Get(&TheText,(char *)aCStack_bc);
    CollectParameters(this,6);
    UVar24 = (UInt16)ScriptParams[5];
    UVar23 = ScriptParams[4];
    IVar28 = ScriptParams[2];
    IVar25 = ScriptParams[3];
LAB_00511948:
    CMessages::AddMessageJumpQWithNumber
              (pGVar21,UVar23,UVar24,ScriptParams[0],ScriptParams[1],IVar28,IVar25,-1,-1,
               CTheScripts::bAddNextMessageToPreviousBriefs != '\0');
LAB_005119e0:
    IVar26 = '\0';
    CTheScripts::bAddNextMessageToPreviousBriefs = '\x01';
    goto switchD_00510a98_caseD_2e5;
  case 0x308:
    ReadTextLabelFromScript(this,aCStack_bc,'\b');
    pGVar21 = CText::Get(&TheText,(char *)aCStack_bc);
    CollectParameters(this,8);
    UVar24 = (UInt16)ScriptParams[7];
    UVar23 = ScriptParams[6];
    IVar28 = ScriptParams[0];
    IVar25 = ScriptParams[1];
    IVar17 = ScriptParams[3];
    NumToInsert5 = ScriptParams[4];
    NumToInsert6 = ScriptParams[5];
    goto LAB_005119d8;
  case 0x30c:
    CollectParameters(this,1);
    UVar24 = 0;
    fVar35 = (float)ScriptParams[0];
    goto LAB_00511a44;
  case 0x30d:
    CollectParameters(this,1);
    CStats::SetStatValue(1,(float)ScriptParams[0]);
    break;
  case 0x317:
    fVar35 = 1.0;
    UVar24 = 0x92;
LAB_00511a44:
    CStats::IncrementStat(UVar24,fVar35);
    break;
  case 0x318:
    ReadTextLabelFromScript(this,aCStack_dc,'\b');
    CText::Get(&TheText,(char *)aCStack_dc);
    strncpy((char *)CStats::LastMissionPassedName,(char *)aCStack_dc,8);
    CStats::IncrementStat(0x93,1.0);
    fVar35 = CStats::GetStatValue(0xb0);
    CStats::IncrementStat(0xb1,fVar35);
    CStats::SetStatValue(0xb0,0.0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    CTheScripts::LastMissionPassedTime = CTimer::m_snTimeInMilliseconds;
    iVar19 = strcmp((char *)aCStack_dc,"SWEET_1");
    if (iVar19 == 0) {
      Menu_ShowNag();
    }
    iVar19 = strcmp((char *)aCStack_dc,"BCESAR4");
    if (iVar19 == 0) {
                    /* Begin: lexical_block_59
                       Unresolved local var: CVehicle * pVehicle@[???] */
      CStreaming::RequestModel(0x1dd,8);
      CStreaming::RequestVehicleUpgrade(0x401,8);
      CStreaming::LoadAllRequestedModels(false);
      CVar39.super_RwV3d.z = 78.2;
      CVar39.super_RwV3d.x = -538.0;
      CVar39.super_RwV3d.y = -178.0;
      pCVar22 = CCarCtrl::CreateCarForScript(0x1dd,CVar39,'\0');
      IVar26 = '\0';
      pCVar22->m_colour1 = '\0';
      pCVar22->m_colour2 = '\0';
      pCVar22->m_colour3 = '\0';
      pCVar22->m_colour4 = '\0';
      goto switchD_00510a98_caseD_2e5;
    }
    break;
  case 0x31a:
    CFireManager::RemoveAllScriptFires(&gFireManager);
    break;
  case 0x31d:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if (((ScriptParams[0] < 0) ||
        (uVar16 = (uint)ScriptParams[0] >> 8,
        (uint)CPools::ms_pPedPool->m_aFlags[uVar16] != (ScriptParams[0] & 0xffU))) ||
       (CPools::ms_pPedPool->m_aStorage + uVar16 == (StorageType *)0x0)) goto LAB_00511c24;
    uVar5 = CPools::ms_pPedPool->m_aStorage[uVar16][0x93c];
LAB_00511c0c:
    if ((ScriptParams[1] | 1U) == 0x39) {
      bVar13 = CDarkel::CheckDamagedWeaponType((int)(char)uVar5,ScriptParams[1]);
    }
    else {
      bVar13 = ScriptParams[1] == (char)uVar5;
    }
    goto LAB_00511ec8;
  case 0x31e:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if (((-1 < ScriptParams[0]) &&
        (uVar16 = (uint)ScriptParams[0] >> 8,
        (uint)CPools::ms_pVehiclePool->m_aFlags[uVar16] == (ScriptParams[0] & 0xffU))) &&
       (CPools::ms_pVehiclePool->m_aStorage + uVar16 != (StorageType *)0x0)) {
      uVar5 = CPools::ms_pVehiclePool->m_aStorage[uVar16][0x694];
      goto LAB_00511c0c;
    }
LAB_00511c24:
    bVar13 = false;
LAB_00511ec8:
    UpdateCompareFlag(this,bVar13);
  }
  IVar26 = '\0';
switchD_00510a98_caseD_2e5:
  if (*(long *)(lVar6 + 0x28) == local_98) {
    return IVar26;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x510a64` | **CALLOTHER** | `(unique, 0x10000492, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x510a68` | **INT_ADD** | `(unique, 0x10001520, 8)` | `(unique, 0x10000492, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x510a68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x510a68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001520, 8)` | Type cast without changing bit representation |
| 4 | `0x510a7c` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 5 | `0x510a90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 6 | `0x510a98` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 7 | `0x510aa4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 8 | `0x510aa4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x510aa4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x510aa4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x510aa4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x510aa4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x510aa4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x510aa4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x510aa4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x510aa4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x510aa4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x510aa4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x510aa4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x510aa4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x510aa4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x510aa4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x510aa4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x510aa4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x510aa4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x510aa4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x510aa4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x510aa4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x510aa4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x510aa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x510aa4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x510aa4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x510ab0` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 34 | `0x510ab4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 35 | `0x510ab4` | **CBRANCH** | `` | `(ram, 0x510f08, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x510ac4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100018b3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x510ac4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x510ac4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x510ac4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x510ac4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 41 | `0x510ac4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x510ac4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 43 | `0x510ac4` | **CAST** | `(unique, 0x100018b3, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 44 | `0x510ac8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x510ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x510acc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x510acc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 48 | `0x510ad0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 49 | `0x510ad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 50 | `0x510ad0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 51 | `0x510ad4` | **CBRANCH** | `` | `(ram, 0x510f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 52 | `0x510ad8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100009e6, 8)` | Load value from memory address |
| 53 | `0x510ad8` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x510ae0` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x510ae4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x510ae4` | **CBRANCH** | `` | `(ram, 0x510f08, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x510af0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 58 | `0x510af0` | **PTRADD** | `(unique, 0x10000d9b, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x510af0` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(unique, 0x10000d9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x510af0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000da3, 8), (const, 0x65, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x510af4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000793, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x510af4` | **CBRANCH** | `` | `(ram, 0x511d30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x510af4` | **INT_AND** | `(unique, 0x10000793, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 64 | `0x510b00` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x100018b7, 8)` | Load value from memory address |
| 65 | `0x510b00` | **PTRADD** | `(unique, 0x10000dbb, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x510b00` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(unique, 0x10000dbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x510b00` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10000dc3, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 68 | `0x510b00` | **CAST** | `(unique, 0x100018b7, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 69 | `0x510b04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x21b, 2)` | Integer equality comparison (==) |
| 70 | `0x510b08` | **CBRANCH** | `` | `(ram, 0x510f08, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x510b14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100018bf, 8)` | Load value from memory address |
| 72 | `0x510b14` | **PTRADD** | `(unique, 0x10000ddb, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 73 | `0x510b14` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(unique, 0x10000ddb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x510b14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000de3, 8), (const, 0x9f0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x510b14` | **CAST** | `(unique, 0x100018bf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 76 | `0x510b1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 77 | `0x510b20` | **CBRANCH** | `` | `(ram, 0x510f08, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 78 | `0x510b30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x510b30` | **PTRADD** | `(unique, 0x10000dfb, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 80 | `0x510b30` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(unique, 0x10000dfb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x510b30` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e03, 8), (const, 0x963, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x510b38` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3234b0, 8), (unique, 0x10000996, 8), (register, 0x4008, 4)` | Direct function call |
| 83 | `0x510b38` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 84 | `0x510b38` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x510b38` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x510b38` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x510b38` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x510b38` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x510b38` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x510b38` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x510b38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x510b38` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x510b38` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x510b38` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x510b38` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x510b38` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x510b38` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x510b38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x510b38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x510b38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x510b38` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x510b38` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x510b38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x510b38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x510b38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x510b38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x510b38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x510b38` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xfbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x510b38` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x510b3c` | **BRANCH** | `` | `(ram, 0x510efc, 1)` | Unconditional jump to target address |
| 111 | `0x510b48` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 112 | `0x510b48` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x510b48` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x510b48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x510b48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x510b48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x510b48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x510b48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x510b48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x510b48` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x510b48` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x510b48` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x510b48` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x510b48` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x510b48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x510b48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x510b48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x510b48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x510b48` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x510b48` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x510b48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x510b48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x510b48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x510b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x510b48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x510b48` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x510b48` | **COPY** | `(unique, 0x100013ec, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 138 | `0x510b5c` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x510b60` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x510b68` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10001887, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 141 | `0x510b68` | **CBRANCH** | `` | `(ram, 0x510b7c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 142 | `0x510b68` | **COPY** | `(unique, 0x100014e4, 4)` | `(unique, 0x1000188b, 4)` | Direct copy/assignment of a value |
| 143 | `0x510b68` | **CAST** | `(unique, 0x10001887, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 144 | `0x510b68` | **CAST** | `(unique, 0x1000188b, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 145 | `0x510b74` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x1000188f, 4), (unique, 0x10001893, 4)` | Direct function call |
| 146 | `0x510b74` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x510b74` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x510b74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x510b74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x510b74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x510b74` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x510b74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x510b74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x510b74` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x510b74` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x510b74` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x510b74` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x510b74` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x510b74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x510b74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x510b74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x510b74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x510b74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x510b74` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x510b74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x510b74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x510b74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x510b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x510b74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x510b74` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xeac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x510b74` | **CAST** | `(unique, 0x1000188f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 172 | `0x510b74` | **CAST** | `(unique, 0x10001893, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 173 | `0x510b7c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100014e4, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x510b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x510b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x510b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x510b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x510b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x510b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x510b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x510b7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x510b7c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x510b7c` | **COPY** | `(unique, 0x100013f4, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 200 | `0x510bb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed20, 8), (unique, 0x10000926, 8), (VARIABLE, 0x0, 12), (co...` | Direct function call |
| 201 | `0x510bb0` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 202 | `0x510bb0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x510bb0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x510bb0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x510bb0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x510bb0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x510bb0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x510bb0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x510bb0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x510bb0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x510bb0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x510bb0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x510bb0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x510bb0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(unique, 0x10001518, 8), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x510bb0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x510bb0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x510bb0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x510bb0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x510bb0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x510bb0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x510bb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x510bb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x510bb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x510bb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x510bb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x510bb0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xecc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x510bb0` | **PTRSUB** | `(unique, 0x10000926, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x510bb0` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 229 | `0x510bb0` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(unique, 0x100013ec, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 230 | `0x510bb0` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(unique, 0x100013ec, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 231 | `0x510bb0` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 232 | `0x510bb0` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10001897, 4)` | Direct copy/assignment of a value |
| 233 | `0x510bb0` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x1000189b, 4)` | Direct copy/assignment of a value |
| 234 | `0x510bb0` | **COPY** | `(unique, 0x10001518, 8)` | `(unique, 0x100013f4, 8)` | Direct copy/assignment of a value |
| 235 | `0x510bb0` | **CAST** | `(unique, 0x10001897, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 236 | `0x510bb0` | **CAST** | `(unique, 0x1000189b, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 237 | `0x510bb4` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x1000189f, 4)` | Bitwise NOT (one's complement) |
| 238 | `0x510bb4` | **CAST** | `(unique, 0x1000189f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 239 | `0x510bb8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 240 | `0x510bbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 241 | `0x510bbc` | **CBRANCH** | `` | `(ram, 0x511e1c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 242 | `0x510bc0` | **INT_ZEXT** | `(unique, 0xa900, 8)` | `(unique, 0xa700, 2)` | Zero-extend integer to a larger bit-width |
| 243 | `0x510bc0` | **SUBPIECE** | `(unique, 0xa700, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x510bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 245 | `0x510bc4` | **PTRSUB** | `(unique, 0x1000093e, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x510bc4` | **PTRSUB** | `(unique, 0x10000d5e, 8)` | `(unique, 0x1000093e, 8), (const, 0x1008, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x510bc4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d5e, 8), (unique, 0xa900, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 248 | `0x510bc8` | **INT_RIGHT** | `(unique, 0x1000053b, 4)` | `(unique, 0x100018a3, 4), (const, 0x10, 8)` | Unsigned (logical) right bit shift |
| 249 | `0x510bc8` | **INT_ZEXT** | `(unique, 0x10001318, 8)` | `(unique, 0x1000053b, 4)` | Zero-extend integer to a larger bit-width |
| 250 | `0x510bc8` | **INT_ZEXT** | `(unique, 0x10001320, 8)` | `(unique, 0x1000053b, 4)` | Zero-extend integer to a larger bit-width |
| 251 | `0x510bc8` | **INT_ZEXT** | `(unique, 0x10001328, 8)` | `(unique, 0x1000053b, 4)` | Zero-extend integer to a larger bit-width |
| 252 | `0x510bc8` | **CAST** | `(unique, 0x100018a3, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 253 | `0x510bd8` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 254 | `0x510bd8` | **PTRADD** | `(unique, 0x10001330, 8)` | `(register, 0x4040, 8), (unique, 0x10001318, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 255 | `0x510bd8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001330, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x510bdc` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 257 | `0x510bdc` | **PTRADD** | `(unique, 0x10001340, 8)` | `(register, 0x4040, 8), (unique, 0x10001320, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x510bdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001340, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x510be0` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 260 | `0x510be0` | **PTRADD** | `(unique, 0x10001350, 8)` | `(register, 0x4040, 8), (unique, 0x10001328, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 261 | `0x510be0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001350, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x510be4` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 263 | `0x510be8` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 264 | `0x510bec` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 265 | `0x510bf0` | **INT_SEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 266 | `0x510bf4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 267 | `0x510bf8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 268 | `0x510bfc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 269 | `0x510c00` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 270 | `0x510c04` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 271 | `0x510c08` | **FLOAT_MULT** | `(unique, 0x100018a7, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 272 | `0x510c08` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x100018a7, 4)` | Type cast without changing bit representation |
| 273 | `0x510c0c` | **PIECE** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001b0, 4), (ram, 0xb001ac, 4)` | Concatenate two values into a larger one |
| 274 | `0x510c0c` | **COPY** | `(ram, 0xb001b0, 4)` | `(unique, 0x100018ab, 4)` | Direct copy/assignment of a value |
| 275 | `0x510c0c` | **COPY** | `(ram, 0xb001ac, 4)` | `(unique, 0x100018af, 4)` | Direct copy/assignment of a value |
| 276 | `0x510c0c` | **CAST** | `(unique, 0x100018ab, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 277 | `0x510c0c` | **CAST** | `(unique, 0x100018af, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 278 | `0x510c14` | **BRANCH** | `` | `(ram, 0x511e38, 1)` | Unconditional jump to target address |
| 279 | `0x510c20` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 280 | `0x510c20` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x510c20` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x510c20` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x510c20` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x510c20` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x510c20` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x510c20` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x510c20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x510c20` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x510c20` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x510c20` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x510c20` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x510c20` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x510c20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x510c20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x510c20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x510c20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x510c20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x510c20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x510c20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x510c20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x510c20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x510c20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x510c20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x510c20` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdf5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x510c20` | **COPY** | `(unique, 0x100013fc, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 306 | `0x510c34` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x510c38` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x510c40` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000185f, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 309 | `0x510c40` | **CBRANCH** | `` | `(ram, 0x510c54, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 310 | `0x510c40` | **COPY** | `(unique, 0x100014e8, 4)` | `(unique, 0x10001863, 4)` | Direct copy/assignment of a value |
| 311 | `0x510c40` | **CAST** | `(unique, 0x1000185f, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 312 | `0x510c40` | **CAST** | `(unique, 0x10001863, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 313 | `0x510c4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10001867, 4), (unique, 0x1000186b, 4)` | Direct function call |
| 314 | `0x510c4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x510c4c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x510c4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x510c4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x510c4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x510c4c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x510c4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x510c4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x510c4c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x510c4c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x510c4c` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x510c4c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x510c4c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x510c4c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x510c4c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x510c4c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x510c4c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x510c4c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x510c4c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x510c4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x510c4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x510c4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x510c4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x510c4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x510c4c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x510c4c` | **CAST** | `(unique, 0x10001867, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 340 | `0x510c4c` | **CAST** | `(unique, 0x1000186b, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 341 | `0x510c54` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x100014e8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x510c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x510c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x510c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x510c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x510c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x510c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x510c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x510c54` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x510c54` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x510c54` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x510c54` | **COPY** | `(unique, 0x10001404, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 368 | `0x510c88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed20, 8), (unique, 0x1000092e, 8), (VARIABLE, 0x0, 12), (co...` | Direct function call |
| 369 | `0x510c88` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 370 | `0x510c88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x510c88` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x510c88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x510c88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x510c88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x510c88` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x510c88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x510c88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x510c88` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x510c88` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x510c88` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x510c88` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x510c88` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(unique, 0x10001510, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x510c88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x510c88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x510c88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x510c88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x510c88` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x510c88` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x510c88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x510c88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x510c88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x510c88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x510c88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x510c88` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x510c88` | **PTRSUB** | `(unique, 0x1000092e, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x510c88` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 397 | `0x510c88` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(unique, 0x100013fc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 398 | `0x510c88` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(unique, 0x100013fc, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 399 | `0x510c88` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 400 | `0x510c88` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x1000186f, 4)` | Direct copy/assignment of a value |
| 401 | `0x510c88` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10001873, 4)` | Direct copy/assignment of a value |
| 402 | `0x510c88` | **COPY** | `(unique, 0x10001510, 8)` | `(unique, 0x10001404, 8)` | Direct copy/assignment of a value |
| 403 | `0x510c88` | **CAST** | `(unique, 0x1000186f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 404 | `0x510c88` | **CAST** | `(unique, 0x10001873, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 405 | `0x510c90` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x510c98` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3269d0, 8), (unique, 0x10000936, 8), (register, 0x4000, 4), (...` | Direct function call |
| 407 | `0x510c98` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x510c98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x510c98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x510c98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x510c98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x510c98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x510c98` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x510c98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x510c98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x510c98` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x510c98` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x510c98` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x510c98` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x510c98` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x510c98` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x510c98` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x510c98` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x510c98` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x510c98` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x510c98` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x510c98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x510c98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x510c98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x510c98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x510c98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x510c98` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x510c98` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x510c98` | **CAST** | `(unique, 0x10001877, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 435 | `0x510c9c` | **INT_AND** | `(register, 0x4040, 4)` | `(unique, 0x1000187f, 4), (const, 0xff, 4)` | Bitwise AND |
| 436 | `0x510c9c` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 437 | `0x510c9c` | **CAST** | `(unique, 0x1000187f, 4)` | `(stack, 0xffffffffffffff30, 4)` | Type cast without changing bit representation |
| 438 | `0x510ca0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 439 | `0x510ca0` | **CBRANCH** | `` | `(ram, 0x511e2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 440 | `0x510ca8` | **SUBPIECE** | `(ram, 0xb001ac, 8)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 441 | `0x510cb0` | **BRANCH** | `` | `(ram, 0x511e34, 1)` | Unconditional jump to target address |
| 442 | `0x510cb0` | **COPY** | `(unique, 0x10001468, 4)` | `(unique, 0x10001883, 4)` | Direct copy/assignment of a value |
| 443 | `0x510cb0` | **CAST** | `(unique, 0x10001883, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 444 | `0x510cbc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 445 | `0x510cbc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x510cbc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x510cbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x510cbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x510cbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x510cbc` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x510cbc` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x510cbc` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x510cbc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x510cbc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x510cbc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x510cbc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x510cbc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x510cbc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x510cbc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x510cbc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x510cbc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x510cbc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x510cbc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x510cbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x510cbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x510cbc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x510cc8` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 468 | `0x510ccc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 469 | `0x510ccc` | **CBRANCH** | `` | `(ram, 0x511c30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 470 | `0x510cd8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001808, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 471 | `0x510cd8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 472 | `0x510cd8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 473 | `0x510cd8` | **CAST** | `(unique, 0x10001808, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 474 | `0x510ce0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 475 | `0x510ce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x510ce4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 477 | `0x510ce4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 478 | `0x510ce8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 479 | `0x510ce8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 480 | `0x510ce8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 481 | `0x510cec` | **CBRANCH** | `` | `(ram, 0x511c30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 482 | `0x510cf0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a06, 8)` | Load value from memory address |
| 483 | `0x510cf0` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x510cf8` | **PTRADD** | `(unique, 0x1000180c, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x510cf8` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000180c, 8)` | Type cast without changing bit representation |
| 486 | `0x510cfc` | **BRANCH** | `` | `(ram, 0x511c34, 1)` | Unconditional jump to target address |
| 487 | `0x510d00` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 488 | `0x510d04` | **BRANCH** | `` | `(ram, 0x511ed0, 1)` | Unconditional jump to target address |
| 489 | `0x510d10` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 490 | `0x510d10` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x510d10` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x510d10` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x510d10` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x510d10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x510d10` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x510d10` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x510d10` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x510d10` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x510d10` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x510d10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x510d10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x510d10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x510d10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x510d10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x510d10` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x510d10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x510d10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x510d10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x510d10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x510d10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x510d10` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xce5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x510d1c` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 513 | `0x510d20` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 514 | `0x510d20` | **CBRANCH** | `` | `(ram, 0x510de4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 515 | `0x510d2c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100017fc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 516 | `0x510d2c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 517 | `0x510d2c` | **CAST** | `(unique, 0x100017fc, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 518 | `0x510d34` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 519 | `0x510d34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x510d38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x510d38` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 522 | `0x510d3c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 523 | `0x510d3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 524 | `0x510d3c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 525 | `0x510d40` | **CBRANCH** | `` | `(ram, 0x510de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 526 | `0x510d44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a16, 8)` | Load value from memory address |
| 527 | `0x510d44` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x510d48` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc68, 8)` | Direct copy/assignment of a value |
| 529 | `0x510d4c` | **BRANCH** | `` | `(ram, 0x510ddc, 1)` | Unconditional jump to target address |
| 530 | `0x510d58` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 531 | `0x510d58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x510d58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x510d58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x510d58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x510d58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x510d58` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x510d58` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x510d58` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x510d58` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x510d58` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x510d58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x510d58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x510d58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x510d58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x510d58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x510d58` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x510d58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x510d58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x510d58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x510d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x510d58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x510d58` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x510d64` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 554 | `0x510d68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 555 | `0x510d68` | **CBRANCH** | `` | `(ram, 0x510de4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 556 | `0x510d74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100017f0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 557 | `0x510d74` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 558 | `0x510d74` | **CAST** | `(unique, 0x100017f0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 559 | `0x510d7c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x510d7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x510d80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x510d80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 563 | `0x510d84` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 564 | `0x510d84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 565 | `0x510d84` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 566 | `0x510d88` | **CBRANCH** | `` | `(ram, 0x510de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 567 | `0x510d8c` | **LOAD** | `(unique, 0x100017f4, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a26, 8)` | Load value from memory address |
| 568 | `0x510d8c` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x510d8c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100017f4, 8)` | Type cast without changing bit representation |
| 570 | `0x510d90` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x9c8, 8)` | Direct copy/assignment of a value |
| 571 | `0x510d94` | **BRANCH** | `` | `(ram, 0x510ddc, 1)` | Unconditional jump to target address |
| 572 | `0x510da0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 573 | `0x510da0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x510da0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x510da0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x510da0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x510da0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x510da0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x510da0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x510da0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x510da0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x510da0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x510da0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x510da0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x510da0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x510da0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x510da0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x510da0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x510da0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x510da0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x510da0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x510da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x510da0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x510da0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x510dac` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 596 | `0x510db0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 597 | `0x510db0` | **CBRANCH** | `` | `(ram, 0x510de4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 598 | `0x510dbc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100017e4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 599 | `0x510dbc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 600 | `0x510dbc` | **CAST** | `(unique, 0x100017e4, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 601 | `0x510dc4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 602 | `0x510dc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x510dc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 604 | `0x510dc8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 605 | `0x510dcc` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 606 | `0x510dcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 607 | `0x510dcc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 608 | `0x510dd0` | **CBRANCH** | `` | `(ram, 0x510de4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 609 | `0x510dd4` | **LOAD** | `(unique, 0x100017e8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a36, 8)` | Load value from memory address |
| 610 | `0x510dd4` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x510dd4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100017e8, 8)` | Type cast without changing bit representation |
| 612 | `0x510dd8` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x220, 8)` | Direct copy/assignment of a value |
| 613 | `0x510ddc` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 614 | `0x510ddc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x510ddc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x510ddc` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x510ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x510ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x510ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x510ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x510ddc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x510ddc` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x510ddc` | **PTRSUB** | `(unique, 0x10000e23, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x510ddc` | **PTRADD** | `(unique, 0x10001800, 8)` | `(unique, 0x10000e23, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x510ddc` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10001800, 8)` | Type cast without changing bit representation |
| 642 | `0x510de0` | **BRANCH** | `` | `(ram, 0x510de8, 1)` | Unconditional jump to target address |
| 643 | `0x510de4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 644 | `0x510de4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x510de4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 646 | `0x510de4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x510de4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 648 | `0x510de4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x510de4` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 650 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 651 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 652 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 653 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 662 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 663 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 664 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x510de4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x510de8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 667 | `0x510de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 668 | `0x510de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 669 | `0x510de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 670 | `0x510de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 671 | `0x510de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 672 | `0x510de8` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 673 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x510de8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x510dec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x32d9c0, 8), (register, 0x40a0, 8)` | Direct function call |
| 690 | `0x510dec` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 691 | `0x510dec` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 692 | `0x510dec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 693 | `0x510dec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x510dec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x510dec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x510dec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x510dec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x510dec` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x510dec` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x510dec` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x510dec` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x510dec` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x510dec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x510dec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x510dec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x510dec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x510dec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x510dec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x510dec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x510dec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x510dec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x510dec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x510dec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x510dec` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x510dfc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 716 | `0x510dfc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 717 | `0x510dfc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x510e08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x510e0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 720 | `0x510e0c` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x510e0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000956, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 722 | `0x510e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 723 | `0x510e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x510e14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 725 | `0x510e14` | **PTRSUB** | `(unique, 0x10000e3b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x510e14` | **PTRSUB** | `(unique, 0x10001360, 8)` | `(unique, 0x10000e3b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x510e14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001360, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x510e1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326280, 8), (unique, 0x1000095e, 8), (unique, 0x23700, 8), (r...` | Direct function call |
| 729 | `0x510e1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x510e1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x510e1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x510e1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x510e1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x510e1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5020, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x510e1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5040, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x510e1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x510e1c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x510e1c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x510e1c` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x510e1c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x510e1c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x510e1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x510e1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x510e1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x510e1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x510e1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x510e1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x510e1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x510e1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x510e1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x510e1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x510e1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x510e1c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xcac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x510e1c` | **PTRSUB** | `(unique, 0x1000095e, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x510e24` | **BRANCH** | `` | `(ram, 0x511ec4, 1)` | Unconditional jump to target address |
| 756 | `0x510e30` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 757 | `0x510e30` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x510e30` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x510e30` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x510e30` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x510e30` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x510e30` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x510e30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x510e30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x510e30` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x510e30` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x510e30` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x510e30` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x510e30` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x510e30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x510e30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x510e30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x510e30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x510e30` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x510e30` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x510e30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x510e30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x510e30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x510e30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x510e30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x510e30` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x510e3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff04, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x510e44` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 784 | `0x510e44` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 785 | `0x510e4c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31eda0, 8), (unique, 0x100017d4, 4), (unique, 0x100017d8, 4),...` | Direct function call |
| 786 | `0x510e4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x510e4c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x510e4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x510e4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x510e4c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x510e4c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x510e4c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x510e4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x510e4c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x510e4c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x510e4c` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x510e4c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x510e4c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x510e4c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x510e4c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x510e4c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x510e4c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x510e4c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x510e4c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x510e4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x510e4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x510e4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x510e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x510e4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x510e4c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x510e4c` | **CAST** | `(unique, 0x100017d4, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 812 | `0x510e4c` | **CAST** | `(unique, 0x100017d8, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 813 | `0x510e4c` | **CAST** | `(unique, 0x100017dc, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 814 | `0x510e50` | **BRANCH** | `` | `(ram, 0x5116d4, 1)` | Unconditional jump to target address |
| 815 | `0x510e5c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 816 | `0x510e5c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x510e5c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x510e5c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x510e5c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x510e5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x510e5c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x510e5c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x510e5c` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x510e5c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x510e5c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x510e5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x510e5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x510e5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x510e5c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x510e5c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x510e5c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x510e5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x510e5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x510e5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x510e5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x510e5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x510e5c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x510e70` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x100017bc, 4)` | Direct copy/assignment of a value |
| 839 | `0x510e70` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 840 | `0x510e70` | **CAST** | `(unique, 0x100017bc, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 841 | `0x510e74` | **COPY** | `(register, 0x5120, 4)` | `(unique, 0x100017c0, 4)` | Direct copy/assignment of a value |
| 842 | `0x510e74` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 843 | `0x510e74` | **CAST** | `(unique, 0x100017c0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 844 | `0x510e7c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x100017c4, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 845 | `0x510e7c` | **CBRANCH** | `` | `(ram, 0x510e8c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 846 | `0x510e7c` | **COPY** | `(unique, 0x100014ec, 4)` | `(unique, 0x100017c8, 4)` | Direct copy/assignment of a value |
| 847 | `0x510e7c` | **CAST** | `(unique, 0x100017c4, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 848 | `0x510e7c` | **CAST** | `(unique, 0x100017c8, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 849 | `0x510e88` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x100017cc, 4), (unique, 0x100017d0, 4)` | Direct function call |
| 850 | `0x510e88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x510e88` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x510e88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x510e88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x510e88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x510e88` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x510e88` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x510e88` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x510e88` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x510e88` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x510e88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x510e88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x510e88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x510e88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x510e88` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x510e88` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x510e88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x510e88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x510e88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x510e88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x510e88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x510e88` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x510e88` | **CAST** | `(unique, 0x100017cc, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 873 | `0x510e88` | **CAST** | `(unique, 0x100017d0, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 874 | `0x510e8c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100014ec, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x510e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x510e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x510e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x510e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x510e8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x510e8c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x510ea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x510eb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31d360, 8), (unique, 0x1000096e, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 899 | `0x510eb4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 900 | `0x510eb4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x510eb4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x510eb4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x510eb4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x510eb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5120, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x510eb4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5100, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x510eb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x510eb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x510eb4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x510eb4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x510eb4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x510eb4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x510eb4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x510eb4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x510eb4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x510eb4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x510eb4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x510eb4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x510eb4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x510eb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x510eb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x510eb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x510eb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x510eb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x510eb4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x510eb4` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x510eb8` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 927 | `0x510eb8` | **PIECE** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001b0, 4), (ram, 0xb001ac, 4)` | Concatenate two values into a larger one |
| 928 | `0x510eb8` | **COPY** | `(ram, 0xb001ac, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 929 | `0x510ebc` | **BRANCH** | `` | `(ram, 0x51177c, 1)` | Unconditional jump to target address |
| 930 | `0x510ec8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 931 | `0x510ec8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x510ec8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x510ec8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x510ec8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x510ec8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x510ec8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x510ec8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x510ec8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x510ec8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x510ec8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x510ec8` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x510ec8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x510ec8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x510ec8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x510ec8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x510ec8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x510ec8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x510ec8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x510ec8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x510ec8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x510ec8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x510ec8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x510ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x510ec8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x510ec8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xba3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x510ed8` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 957 | `0x510edc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x5, 1)` | Direct function call |
| 958 | `0x510edc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x510edc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x510edc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x510edc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x510edc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x510edc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x510edc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x510edc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x510edc` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x510edc` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x510edc` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x510edc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x510edc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x510edc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x510edc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x510edc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x510edc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x510edc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x510edc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x510edc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x510edc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x510edc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x510edc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x510edc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x510edc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xbac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x510ee8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3b, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 984 | `0x510ee8` | **CBRANCH** | `` | `(ram, 0x510f08, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 985 | `0x510ef8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319780, 8), (unique, 0x10000976, 8), (register, 0x4008, 2)` | Direct function call |
| 986 | `0x510ef8` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 987 | `0x510ef8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x510ef8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x510ef8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x510ef8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x510ef8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x510ef8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x510ef8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x510ef8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x510ef8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x510ef8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x510ef8` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x510ef8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x510ef8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x510ef8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x510ef8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x510ef8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x510ef8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x510ef8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x510ef8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x510ef8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x510ef8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x510ef8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x510ef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x510ef8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x510ef8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xbc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x510ef8` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x510efc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1014 | `0x510efc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x510efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x510efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x510efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x510efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x510efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x510efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x510efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x510efc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x510efc` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x510efc` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x510f04` | **BRANCH** | `` | `(ram, 0x511ec4, 1)` | Unconditional jump to target address |
| 1041 | `0x510f08` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1042 | `0x510f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x510f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x510f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x510f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x510f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x510f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x510f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x510f08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x510f08` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1063 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1064 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1065 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1066 | `0x510f08` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1067 | `0x510f0c` | **BRANCH** | `` | `(ram, 0x511ec4, 1)` | Unconditional jump to target address |
| 1068 | `0x510f18` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1069 | `0x510f18` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x510f18` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x510f18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x510f18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x510f18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x510f18` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x510f18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x510f18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x510f18` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x510f18` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x510f18` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x510f18` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x510f18` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x510f18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x510f18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x510f18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x510f18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x510f18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x510f18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x510f18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x510f18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x510f18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x510f18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x510f18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x510f18` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x510f28` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1095 | `0x510f2c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x5, 1)` | Direct function call |
| 1096 | `0x510f2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x510f2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x510f2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x510f2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x510f2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x510f2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x510f2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x510f2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x510f2c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x510f2c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x510f2c` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x510f2c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x510f2c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x510f2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x510f2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x510f2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x510f2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x510f2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x510f2c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x510f2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x510f2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x510f2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x510f2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x510f2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x510f2c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x510f38` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x3c, 4)` | Unsigned integer less-than (<) |
| 1122 | `0x510f38` | **CBRANCH** | `` | `(ram, 0x511ecc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1123 | `0x510f48` | **CALL** | `` | `(ram, 0x31c020, 8), (unique, 0x1000097e, 8), (register, 0x4008, 2)` | Direct function call |
| 1124 | `0x510f48` | **SUBPIECE** | `(register, 0x4008, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1125 | `0x510f48` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x510f48` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x510f48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x510f48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x510f48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x510f48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x510f48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x510f48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x510f48` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x510f48` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x510f48` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x510f48` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x510f48` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x510f48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x510f48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x510f48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x510f48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x510f48` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x510f48` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x510f48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x510f48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x510f48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x510f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x510f48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x510f48` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x510f48` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x510f4c` | **BRANCH** | `` | `(ram, 0x511ecc, 1)` | Unconditional jump to target address |
| 1152 | `0x510f58` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1153 | `0x510f58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x510f58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x510f58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x510f58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x510f58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x510f58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x510f58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x510f58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x510f58` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x510f58` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x510f58` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x510f58` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x510f58` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x510f58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x510f58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x510f58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x510f58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x510f58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x510f58` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x510f58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x510f58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x510f58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x510f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x510f58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x510f58` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xaac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x510f58` | **COPY** | `(unique, 0x10001424, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1179 | `0x510f64` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1180 | `0x510f68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1181 | `0x510f68` | **CBRANCH** | `` | `(ram, 0x511ca8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1182 | `0x510f74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000176d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1183 | `0x510f74` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1184 | `0x510f74` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1185 | `0x510f74` | **CAST** | `(unique, 0x1000176d, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1186 | `0x510f7c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1187 | `0x510f7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x510f80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1189 | `0x510f80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1190 | `0x510f84` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1191 | `0x510f84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1192 | `0x510f84` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1193 | `0x510f88` | **CBRANCH** | `` | `(ram, 0x511ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1194 | `0x510f8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a6e, 8)` | Load value from memory address |
| 1195 | `0x510f8c` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x510f94` | **PTRADD** | `(unique, 0x10001771, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1197 | `0x510f94` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10001771, 8)` | Type cast without changing bit representation |
| 1198 | `0x510f98` | **BRANCH** | `` | `(ram, 0x511cac, 1)` | Unconditional jump to target address |
| 1199 | `0x510fa4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1200 | `0x510fa4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x510fa4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x510fa4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x510fa4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x510fa4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x510fa4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x510fa4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x510fa4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x510fa4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x510fa4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x510fa4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x510fa4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x510fa4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x510fa4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x510fa4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x510fa4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x510fa4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x510fa4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x510fa4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x510fa4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x510fa4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x510fa4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x510fa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x510fa4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x510fa4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x510fb0` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1226 | `0x510fb4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1227 | `0x510fb4` | **CBRANCH** | `` | `(ram, 0x511ccc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1228 | `0x510fc0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001759, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1229 | `0x510fc0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1230 | `0x510fc0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1231 | `0x510fc0` | **CAST** | `(unique, 0x10001759, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1232 | `0x510fc8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1233 | `0x510fc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x510fcc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1235 | `0x510fcc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1236 | `0x510fd0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1237 | `0x510fd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1238 | `0x510fd0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1239 | `0x510fd4` | **CBRANCH** | `` | `(ram, 0x511ccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1240 | `0x510fd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a7e, 8)` | Load value from memory address |
| 1241 | `0x510fd8` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x510fe0` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x510fe4` | **BRANCH** | `` | `(ram, 0x511cd0, 1)` | Unconditional jump to target address |
| 1244 | `0x510ff0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 1245 | `0x510ff0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x510ff0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x510ff0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x510ff0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x510ff0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x510ff0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x510ff0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x510ff0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x510ff0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x510ff0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x510ff0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x510ff0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x510ff0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x510ff0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x510ff0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x510ff0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x510ff0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x510ff0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x510ff0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x510ff0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x510ff0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x510ff0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x510ff0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x510ff0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x510ff0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x51100c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a86, 8)` | Load value from memory address |
| 1271 | `0x51100c` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x511014` | **INT_RIGHT** | `(unique, 0x100008cb, 8)` | `(unique, 0x10001719, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1273 | `0x511014` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x100008cb, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1274 | `0x511014` | **CAST** | `(unique, 0x10001719, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 1275 | `0x51101c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1276 | `0x51101c` | **PTRADD** | `(unique, 0x10000e63, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1277 | `0x51101c` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(unique, 0x10000e63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x51101c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e6b, 8), (const, 0x586, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1279 | `0x511020` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100007c8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1280 | `0x511020` | **CBRANCH** | `` | `(ram, 0x511d38, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1281 | `0x511020` | **INT_AND** | `(unique, 0x100007c8, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1282 | `0x511024` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1283 | `0x511028` | **BRANCH** | `` | `(ram, 0x511d54, 1)` | Unconditional jump to target address |
| 1284 | `0x511034` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1285 | `0x511034` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x511034` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x511034` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x511034` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x511034` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x511034` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x511034` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x511034` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x511034` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x511034` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x511034` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x511034` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x511034` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x511034` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x511034` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x511034` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x511034` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x511034` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x511034` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x511034` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x511034` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x511034` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x511034` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x511034` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x511034` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x934, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x511040` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1311 | `0x511044` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1312 | `0x511044` | **CBRANCH** | `` | `(ram, 0x511d0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1313 | `0x511050` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001703, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1314 | `0x511050` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1315 | `0x511050` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1316 | `0x511050` | **CAST** | `(unique, 0x10001703, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1317 | `0x511058` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1318 | `0x511058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x51105c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1320 | `0x51105c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1321 | `0x511060` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1322 | `0x511060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1323 | `0x511060` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1324 | `0x511064` | **CBRANCH** | `` | `(ram, 0x511d0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1325 | `0x511068` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a96, 8)` | Load value from memory address |
| 1326 | `0x511068` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1327 | `0x511070` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1328 | `0x511074` | **BRANCH** | `` | `(ram, 0x511d10, 1)` | Unconditional jump to target address |
| 1329 | `0x511080` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1330 | `0x511080` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x511080` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x511080` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x511080` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x511080` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x511080` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x511080` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x511080` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x511080` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x511080` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x511080` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x511080` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x511080` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x511080` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x511080` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x511080` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x511080` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x511080` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x511080` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x511080` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x511080` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x511080` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x511080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x511080` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x511080` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x511094` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1356 | `0x5110a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a9e, 8)` | Load value from memory address |
| 1357 | `0x5110a0` | **PTRSUB** | `(unique, 0x10000a9e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x5110a8` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1359 | `0x5110ac` | **INT_RIGHT** | `(unique, 0x100008d3, 8)` | `(unique, 0x100016f7, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1360 | `0x5110ac` | **CAST** | `(unique, 0x100016f7, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 1361 | `0x5110b0` | **TRUNC** | `(register, 0x4050, 4)` | `(unique, 0x100016ff, 4)` | P-code operation |
| 1362 | `0x5110b0` | **CAST** | `(unique, 0x100016ff, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1363 | `0x5110b4` | **INT_AND** | `(unique, 0x83300, 8)` | `(unique, 0x100008d3, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1364 | `0x5110b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1365 | `0x5110b8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4050, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1366 | `0x5110b8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5110b8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5110b8` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5110b8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5110b8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5110b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5110b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5110b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5110b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5110b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5110b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x5110b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5110b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5110b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5110b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5110b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5110b8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x92f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5110b8` | **PTRADD** | `(unique, 0x10000e8b, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1384 | `0x5110b8` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(unique, 0x10000e8b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x5110b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e93, 8), (const, 0x500, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1386 | `0x5110bc` | **BRANCH** | `` | `(ram, 0x511ed0, 1)` | Unconditional jump to target address |
| 1387 | `0x5110c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1388 | `0x5110cc` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1389 | `0x5110cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5110cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5110cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5110cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5110cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5110cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5110cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5110cc` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5110cc` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5110cc` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5110cc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5110cc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5110cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5110cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5110cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5110cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5110cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5110cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5110cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5110cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5110cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5110cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5110cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5110cc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5110d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff18, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x5110d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x5110d8` | **COPY** | `(stack, 0xffffffffffffff18, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1416 | `0x5110dc` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10001686, 8), (unique, 0x1000168e, 8)` | Direct function call |
| 1417 | `0x5110dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5110dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5110dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5110dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5110dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5110dc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5110dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5110dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5110dc` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5110dc` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5110dc` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5110dc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5110dc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5110dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5110dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5110dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5110dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5110dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5110dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x5110dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5110dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5110dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5110dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5110dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5110dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5110dc` | **CAST** | `(unique, 0x10001686, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1443 | `0x5110dc` | **CAST** | `(unique, 0x1000168e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1444 | `0x5110e8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1445 | `0x5110e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5110e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5110e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5110e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5110e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5110e8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5110e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5110e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5110e8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5110e8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5110e8` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5110e8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5110e8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5110e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5110e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5110e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5110e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5110e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5110e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5110e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5110e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5110e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5110e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5110e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5110e8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x701, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5110f8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1471 | `0x511100` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1472 | `0x511100` | **INT_SEXT** | `(register, 0x40a0, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1473 | `0x511100` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1474 | `0x511104` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1475 | `0x511104` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1476 | `0x511104` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x511104` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x511104` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x511104` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x511104` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x511104` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x511104` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x511104` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x511104` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x511104` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x511104` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x511104` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x511104` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x511104` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x511104` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x511104` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x511104` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x511104` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x511104` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x511104` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x511104` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x511104` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x511104` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x511104` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x511104` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x511108` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1502 | `0x511108` | **CBRANCH** | `` | `(ram, 0x51135c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1503 | `0x511130` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x40a0, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 1504 | `0x511134` | **INT_ADD** | `(register, 0x40c8, 8)` | `(unique, 0x10000802, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 1505 | `0x51113c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0xc0a00000, 4)` | Floating-point addition |
| 1506 | `0x511140` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (const, 0x40a00000, 4)` | Floating-point addition |
| 1507 | `0x511144` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x1000080a, 4), (const, 0x1, 4)` | Integer addition |
| 1508 | `0x511144` | **INT_2COMP** | `(unique, 0x1000061f, 4)` | `(unique, 0x4cd00, 4)` | Two's complement negation (unary minus) |
| 1509 | `0x511148` | **INT_ADD** | `(register, 0x40a0, 8)` | `(unique, 0x100007fa, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 1510 | `0x511148` | **COPY** | `(unique, 0x100014d4, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1511 | `0x51114c` | **MULTIEQUAL** | `(unique, 0x100007fa, 8)` | `(unique, 0x100014d4, 8), (unique, 0x100014dc, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x51114c` | **MULTIEQUAL** | `(unique, 0x10000802, 8)` | `(register, 0x40a0, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x51114c` | **MULTIEQUAL** | `(unique, 0x1000080a, 4)` | `(unique, 0x1000061f, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x51114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x51114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x51114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x51114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x51114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x51114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1520 | `0x51114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x51114c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1522 | `0x51114c` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1523 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1524 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1525 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1526 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1527 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1528 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1529 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1530 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1531 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1532 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1533 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1534 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1535 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x51114c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x511154` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1540 | `0x511154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1541 | `0x511158` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1542 | `0x511158` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1543 | `0x51115c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001696, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 1544 | `0x51115c` | **CBRANCH** | `` | `(ram, 0x511340, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1545 | `0x51115c` | **CAST** | `(unique, 0x10001696, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 1546 | `0x511160` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ace, 8)` | Load value from memory address |
| 1547 | `0x511160` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x511164` | **PTRADD** | `(unique, 0x10000ea3, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1549 | `0x511164` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(unique, 0x10000ea3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x511164` | **PTRADD** | `(unique, 0x10001697, 8)` | `(unique, 0x10000eab, 8), (unique, 0x100007fa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1551 | `0x511164` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001697, 8)` | Type cast without changing bit representation |
| 1552 | `0x511168` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1553 | `0x511168` | **CBRANCH** | `` | `(ram, 0x511340, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1554 | `0x51116c` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 1555 | `0x511170` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x1000062b, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 1556 | `0x511174` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 1557 | `0x511174` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1558 | `0x511174` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1559 | `0x511174` | **SUBPIECE** | `(unique, 0x1000062b, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1560 | `0x51117c` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4048, 4), (unique, 0x1000063b, 4)` | Bitwise OR |
| 1561 | `0x51117c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1562 | `0x51117c` | **INT_MULT** | `(unique, 0x1000063b, 4)` | `(unique, 0x1000062b, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 1563 | `0x511180` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x28400, 4), (ram, 0xaf8400, 4)` | Integer equality comparison (==) |
| 1564 | `0x511184` | **CBRANCH** | `` | `(ram, 0x511340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1565 | `0x51118c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1566 | `0x51118c` | **INT_ADD** | `(unique, 0x10000ecb, 8)` | `(unique, 0x100007fa, 8), (const, 0x548, 8)` | Integer addition |
| 1567 | `0x51118c` | **PTRADD** | `(unique, 0x10000ed3, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1568 | `0x51118c` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(unique, 0x10000ed3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x51118c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000edb, 8), (unique, 0x10000ecb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1570 | `0x511190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 1571 | `0x511194` | **CBRANCH** | `` | `(ram, 0x511340, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1572 | `0x511198` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1573 | `0x511198` | **INT_ADD** | `(unique, 0x10000eeb, 8)` | `(unique, 0x100007fa, 8), (const, 0x29, 8)` | Integer addition |
| 1574 | `0x511198` | **PTRADD** | `(unique, 0x10000ef3, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1575 | `0x511198` | **PTRSUB** | `(unique, 0x10000efb, 8)` | `(unique, 0x10000ef3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x511198` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000efb, 8), (unique, 0x10000eeb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1577 | `0x51119c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100007d2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1578 | `0x51119c` | **CBRANCH** | `` | `(ram, 0x511340, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1579 | `0x51119c` | **INT_RIGHT** | `(unique, 0x100007d1, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1580 | `0x51119c` | **INT_AND** | `(unique, 0x100007d2, 1)` | `(unique, 0x100007d1, 1), (const, 0x1, 1)` | Bitwise AND |
| 1581 | `0x5111a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1582 | `0x5111a4` | **INT_ADD** | `(unique, 0x10000f1b, 8)` | `(unique, 0x100007fa, 8), (const, 0x588, 8)` | Integer addition |
| 1583 | `0x5111a4` | **PTRADD** | `(unique, 0x10000f23, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1584 | `0x5111a4` | **PTRSUB** | `(unique, 0x10000f2b, 8)` | `(unique, 0x10000f23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x5111a4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f2b, 8), (unique, 0x10000f1b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1586 | `0x5111a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100007d4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1587 | `0x5111a8` | **CBRANCH** | `` | `(ram, 0x5111e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1588 | `0x5111a8` | **INT_RIGHT** | `(unique, 0x100007d3, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1589 | `0x5111a8` | **INT_AND** | `(unique, 0x100007d4, 1)` | `(unique, 0x100007d3, 1), (const, 0x1, 1)` | Bitwise AND |
| 1590 | `0x5111b4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3210a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 1591 | `0x5111b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5111b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5111b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5111b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5111b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5111b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5111b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5111b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5111b4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x5111b4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5111b4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5111b4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5111b4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5111b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5111b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5111b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5111b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5111b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5111b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5111b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5111b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5111b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5111b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5111b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5111b4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5111bc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1617 | `0x5111bc` | **CBRANCH** | `` | `(ram, 0x5111f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1618 | `0x5111c0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1619 | `0x5111c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x5111c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x5111c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x5111c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x5111c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x5111c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x5111c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x5111c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1631 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1632 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1633 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1634 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1635 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1636 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x5111c0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x5111c4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1645 | `0x5111c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1646 | `0x5111c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1647 | `0x5111c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1648 | `0x5111c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1649 | `0x5111c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x5111c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1651 | `0x5111c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1652 | `0x5111c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1659 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1660 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x5111c4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x5111d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b0, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1671 | `0x5111d8` | **CBRANCH** | `` | `(ram, 0x51134c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1672 | `0x5111e4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1673 | `0x5111e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x5111e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x5111e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x5111e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x5111e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x5111e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x5111e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x5111e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x5111e4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1698 | `0x5111f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000169f, 8)` | Load value from memory address |
| 1699 | `0x5111f4` | **INT_ADD** | `(unique, 0x10000f43, 8)` | `(unique, 0x100007fa, 8), (const, 0x708, 8)` | Integer addition |
| 1700 | `0x5111f4` | **PTRADD** | `(unique, 0x10000f4b, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1701 | `0x5111f4` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(unique, 0x10000f4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x5111f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f53, 8), (unique, 0x10000f43, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1703 | `0x5111f4` | **CAST** | `(unique, 0x1000169f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1704 | `0x511208` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1705 | `0x511208` | **CBRANCH** | `` | `(ram, 0x511340, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1706 | `0x511210` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1707 | `0x511210` | **INT_ADD** | `(unique, 0x10000f63, 8)` | `(unique, 0x100007fa, 8), (const, 0x585, 8)` | Integer addition |
| 1708 | `0x511210` | **PTRADD** | `(unique, 0x10000f6b, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1709 | `0x511210` | **PTRSUB** | `(unique, 0x10000f73, 8)` | `(unique, 0x10000f6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x511210` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f73, 8), (unique, 0x10000f63, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1711 | `0x511214` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100007d5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1712 | `0x511214` | **CBRANCH** | `` | `(ram, 0x511340, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1713 | `0x511214` | **INT_AND** | `(unique, 0x100007d5, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1714 | `0x511224` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016a7, 8)` | Load value from memory address |
| 1715 | `0x511224` | **INT_ADD** | `(unique, 0x10000f8b, 8)` | `(unique, 0x100007fa, 8), (const, 0x720, 8)` | Integer addition |
| 1716 | `0x511224` | **PTRADD** | `(unique, 0x10000f93, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1717 | `0x511224` | **PTRSUB** | `(unique, 0x10000f9b, 8)` | `(unique, 0x10000f93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1718 | `0x511224` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000f9b, 8), (unique, 0x10000f8b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1719 | `0x511224` | **CAST** | `(unique, 0x100016a7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1720 | `0x51122c` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1721 | `0x51122c` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1722 | `0x511234` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec00, 8), (register, 0x4000, 8), (unique, 0x48f00, 4), (ram...` | Direct function call |
| 1723 | `0x511234` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x511234` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x511234` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x511234` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x511234` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x511234` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x511234` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x511234` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x511234` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x511234` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x511234` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x511234` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x511234` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x511234` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x511234` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x511234` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x511234` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x511234` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x511234` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x511234` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x511234` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x511234` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x511234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x511234` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x511234` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x80b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x511238` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1749 | `0x511238` | **CBRANCH** | `` | `(ram, 0x5111c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1750 | `0x511240` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 1751 | `0x511240` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x511240` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x511240` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x511240` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x511240` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x511240` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x511240` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x511240` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x511240` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x511240` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x511240` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x511240` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x511240` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x511240` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x511240` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x511240` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x511240` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x511240` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x511240` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x511240` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x511240` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x511240` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x511240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x511240` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x511240` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x511244` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1777 | `0x511244` | **CBRANCH** | `` | `(ram, 0x5111c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1778 | `0x51124c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100016af, 8)` | Load value from memory address |
| 1779 | `0x51124c` | **INT_ADD** | `(unique, 0x10000fbb, 8)` | `(unique, 0x100007fa, 8), (const, 0x18, 8)` | Integer addition |
| 1780 | `0x51124c` | **PTRADD** | `(unique, 0x10000fc3, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1781 | `0x51124c` | **PTRSUB** | `(unique, 0x10000fcb, 8)` | `(unique, 0x10000fc3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1782 | `0x51124c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000fcb, 8), (unique, 0x10000fbb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1783 | `0x51124c` | **CAST** | `(unique, 0x100016af, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1784 | `0x511250` | **INT_ADD** | `(unique, 0x10000fdb, 8)` | `(unique, 0x100007fa, 8), (const, 0x8, 8)` | Integer addition |
| 1785 | `0x511250` | **PTRADD** | `(unique, 0x10000fe3, 8)` | `(register, 0x40b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1786 | `0x511250` | **PTRSUB** | `(unique, 0x10000feb, 8)` | `(unique, 0x10000fe3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x511250` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000feb, 8), (unique, 0x10000fdb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1788 | `0x511258` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff08, 8)` | Pointer subtraction or struct field offset access |
| 1789 | `0x51125c` | **INT_ADD** | `(unique, 0x100016b7, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 1790 | `0x51125c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100016b7, 8)` | Type cast without changing bit representation |
| 1791 | `0x511260` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1792 | `0x511264` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1793 | `0x511264` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001428, 8), (unique, 0x10001430, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x511264` | **COPY** | `(unique, 0x10001428, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1795 | `0x511264` | **COPY** | `(unique, 0x10001430, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1796 | `0x511268` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100016bf, 8)` | Load value from memory address |
| 1797 | `0x511268` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1798 | `0x511268` | **CAST** | `(unique, 0x100016bf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1799 | `0x511274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100016c7, 8)` | Load value from memory address |
| 1800 | `0x511274` | **CAST** | `(unique, 0x100016c7, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 1801 | `0x511280` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ce30, 8), (unique, 0x100016cf, 8), (stack, 0xffffffffffffff...` | Direct function call |
| 1802 | `0x511280` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x511280` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(register, 0x4040, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x511280` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x100014f8, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x511280` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x511280` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x511280` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x511280` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x511280` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x511280` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x511280` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x511280` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x511280` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x511280` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x511280` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x511280` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x511280` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x511280` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x511280` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x511280` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x511280` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x511280` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x511280` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x511280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x511280` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x511280` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x856, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x511280` | **COPY** | `(unique, 0x100014f8, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1828 | `0x511280` | **CAST** | `(unique, 0x100016cf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1829 | `0x511288` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1830 | `0x51128c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x48f00, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 1831 | `0x51128c` | **CBRANCH** | `` | `(ram, 0x5111c4, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1832 | `0x511290` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (unique, 0x48f00, 4)` | Floating-point less-than-or-equal |
| 1833 | `0x511294` | **CBRANCH** | `` | `(ram, 0x5111c4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1834 | `0x5112ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1835 | `0x5112ac` | **CBRANCH** | `` | `(ram, 0x5111e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1836 | `0x5112b0` | **SUBPIECE** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1837 | `0x5112b0` | **SUBPIECE** | `(stack, 0xffffffffffffff0c, 4)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1838 | `0x5112c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 1839 | `0x5112cc` | **INT_AND** | `(unique, 0x100016db, 4)` | `(unique, 0x100016d7, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 1840 | `0x5112cc` | **CAST** | `(unique, 0x100016d7, 4)` | `(stack, 0xffffffffffffff30, 4)` | Type cast without changing bit representation |
| 1841 | `0x5112cc` | **CAST** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100016db, 4)` | Type cast without changing bit representation |
| 1842 | `0x5112d0` | **CALL** | `` | `(ram, 0x3193b0, 8), (stack, 0xffffffffffffff08, 4), (stack, 0xfffffff...` | Direct function call |
| 1843 | `0x5112d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x5112d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5112d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5112d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5112d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5112d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5112d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5112d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5112d0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5112d0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x5112d0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x5112d0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5112d0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5112d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5112d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5112d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5112d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5112d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5112d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5112d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5112d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5112d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5112d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5112d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5112d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5112d0` | **CAST** | `(unique, 0x100016df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1869 | `0x5112d4` | **SUBPIECE** | `(stack, 0xffffffffffffff30, 1)` | `(stack, 0xffffffffffffff30, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1870 | `0x5112d8` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff30, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1871 | `0x5112d8` | **CBRANCH** | `` | `(ram, 0x5111c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1872 | `0x5112e8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aee, 8)` | Load value from memory address |
| 1873 | `0x5112e8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1874 | `0x5112e8` | **PTRSUB** | `(unique, 0x10000aee, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1875 | `0x5112e8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1876 | `0x5112ec` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x100016e7, 8), (unique, 0x100016ef, 8)` | Integer subtraction |
| 1877 | `0x5112ec` | **CAST** | `(unique, 0x100016e7, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1878 | `0x5112ec` | **CAST** | `(unique, 0x100016ef, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1879 | `0x5112f0` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 1880 | `0x5112f4` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x1000066c, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 1881 | `0x5112f8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 1882 | `0x5112f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1883 | `0x5112f8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1884 | `0x5112f8` | **SUBPIECE** | `(unique, 0x1000066c, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1885 | `0x5112fc` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x40b0, 4), (unique, 0x1000067c, 4)` | Bitwise OR |
| 1886 | `0x5112fc` | **INT_ZEXT** | `(register, 0x40b0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1887 | `0x5112fc` | **INT_MULT** | `(unique, 0x1000067c, 4)` | `(unique, 0x1000066c, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 1888 | `0x511304` | **CALL** | `` | `(ram, 0x322d90, 8), (unique, 0x24100, 8), (const, 0x2, 1)` | Direct function call |
| 1889 | `0x511304` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x511304` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x511304` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x511304` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x511304` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x511304` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x511304` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x511304` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x511304` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x511304` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x511304` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(unique, 0x10001504, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x511304` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x511304` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x511304` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x511304` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x511304` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x511304` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x511304` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x511304` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x511304` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x511304` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x511304` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x511304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x511304` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x511304` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x511304` | **COPY** | `(unique, 0x10001504, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 1915 | `0x511318` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd90aac, 4), (const, 0x1, 4)` | Integer addition |
| 1916 | `0x511320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1917 | `0x511320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x511324` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1919 | `0x511324` | **CBRANCH** | `` | `(ram, 0x5111c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1920 | `0x511338` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x1000094e, 8), (unique, 0x28400, 4), (c...` | Direct function call |
| 1921 | `0x511338` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x511338` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x511338` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x511338` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x511338` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x511338` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x511338` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x511338` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x511338` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x511338` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x511338` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x511338` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x511338` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x511338` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x511338` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x511338` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x511338` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x511338` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x511338` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x511338` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x511338` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x511338` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x511338` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x511338` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x511338` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(unique, 0x22f00, 4), (const, 0x8ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x511338` | **PTRSUB** | `(unique, 0x1000094e, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x51133c` | **BRANCH** | `` | `(ram, 0x5111c4, 1)` | Unconditional jump to target address |
| 1948 | `0x511340` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1949 | `0x511340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x511340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x511340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x511340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x511340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x511340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x511340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x511340` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x511340` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x511340` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x511340` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x511340` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x511340` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x511340` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x511340` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x511340` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x511340` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x511340` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x511340` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x511340` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x511340` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x511340` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x511340` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x511340` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x511340` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x51134c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x51134c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x51134c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x51134c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x51134c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x51134c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x51134c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x51134c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x51134c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x51134c` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1985 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1986 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1987 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1988 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1989 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1990 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1991 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1992 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1993 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1994 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1995 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1996 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1997 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1998 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1999 | `0x51134c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2000 | `0x511358` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2001 | `0x511358` | **CBRANCH** | `` | `(ram, 0x51114c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2002 | `0x511358` | **COPY** | `(unique, 0x100014dc, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 2003 | `0x51135c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x51135c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x51135c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x51135c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x51135c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x51135c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x51135c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x51135c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x51135c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x51135c` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2019 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2021 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2023 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2025 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2027 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x51135c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2029 | `0x511364` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2030 | `0x511364` | **PIECE** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001b0, 4), (ram, 0xb001ac, 4)` | Concatenate two values into a larger one |
| 2031 | `0x511364` | **COPY** | `(ram, 0xb001ac, 4)` | `(register, 0x40b0, 4)` | Direct copy/assignment of a value |
| 2032 | `0x511368` | **BRANCH** | `` | `(ram, 0x51177c, 1)` | Unconditional jump to target address |
| 2033 | `0x511374` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2034 | `0x511374` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x511374` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x511374` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x511374` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x511374` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x511374` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x511374` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x511374` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x511374` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x511374` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x511374` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x511374` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x511374` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x511374` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x511374` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x511374` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x511374` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x511374` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x511374` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x511374` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x511374` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x511374` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x511374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x511374` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x511374` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x511390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b06, 8)` | Load value from memory address |
| 2060 | `0x511390` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x511398` | **INT_RIGHT** | `(unique, 0x100008db, 8)` | `(unique, 0x1000167d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2062 | `0x511398` | **CAST** | `(unique, 0x1000167d, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 2063 | `0x51139c` | **INT_AND** | `(unique, 0x83300, 8)` | `(unique, 0x100008db, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 2064 | `0x5113a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2065 | `0x5113a0` | **PTRADD** | `(unique, 0x10001003, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2066 | `0x5113a0` | **PTRSUB** | `(unique, 0x1000100b, 8)` | `(unique, 0x10001003, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2067 | `0x5113a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000100b, 8), (const, 0x586, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2068 | `0x5113a4` | **INT_AND** | `(unique, 0x10001685, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2069 | `0x5113a4` | **CAST** | `(unique, 0x24300, 1)` | `(unique, 0x10001685, 1)` | Type cast without changing bit representation |
| 2070 | `0x5113a8` | **BRANCH** | `` | `(ram, 0x511ec4, 1)` | Unconditional jump to target address |
| 2071 | `0x5113b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 2072 | `0x5113b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5113b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5113b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5113b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5113b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5113b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5113b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5113b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5113b4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5113b4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5113b4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5113b4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5113b4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5113b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5113b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x5113b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5113b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x5113b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5113b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5113b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5113b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5113b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5113b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5113b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5113b4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x633, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5113b4` | **COPY** | `(unique, 0x1000140c, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 2098 | `0x5113c8` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2099 | `0x5113c8` | **COPY** | `(unique, 0x1000141c, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2100 | `0x5113cc` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2101 | `0x5113cc` | **COPY** | `(unique, 0x100013e8, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2102 | `0x5113d4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10001661, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 2103 | `0x5113d4` | **CBRANCH** | `` | `(ram, 0x5113ec, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2104 | `0x5113d4` | **COPY** | `(unique, 0x1000146c, 4)` | `(unique, 0x10001665, 4)` | Direct copy/assignment of a value |
| 2105 | `0x5113d4` | **CAST** | `(unique, 0x10001661, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2106 | `0x5113d4` | **CAST** | `(unique, 0x10001665, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2107 | `0x5113e0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10001669, 4), (unique, 0x1000166d, 4)` | Direct function call |
| 2108 | `0x5113e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5113e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5113e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5113e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5113e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5113e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5113e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5113e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5113e0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5113e0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5113e0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5113e0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5113e0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x5113e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5113e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5113e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5113e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5113e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5113e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5113e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5113e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5113e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5113e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5113e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5113e0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5113e0` | **CAST** | `(unique, 0x10001669, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2134 | `0x5113e0` | **CAST** | `(unique, 0x1000166d, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2135 | `0x5113e8` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 2136 | `0x5113ec` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000146c, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x5113ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x5113ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x5113ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x5113ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x5113ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x5113ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x5113ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x5113ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2147 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2148 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2161 | `0x5113ec` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2162 | `0x5113f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 2163 | `0x5113f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5113f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5113f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5113f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5113f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5113f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5113f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5113f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5113f0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5113f0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5113f0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5113f0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5113f0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5113f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x5113f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x5113f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5113f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5113f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5113f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5113f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5113f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5113f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5113f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5113f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5113f0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x674, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5113f4` | **CALL** | `` | `(ram, 0x31b5c0, 8), (register, 0x4000, 4)` | Direct function call |
| 2189 | `0x5113f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5113f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5113f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5113f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5113f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5113f4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5113f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5113f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5113f4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5113f4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5113f4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5113f4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5113f4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5113f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5113f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5113f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5113f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5113f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5113f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5113f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5113f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5113f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5113f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5113f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5113f4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x676, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5113f4` | **COPY** | `(unique, 0x10001414, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 2215 | `0x511404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef0, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x511408` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 2217 | `0x511418` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2218 | `0x51141c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2219 | `0x51141c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001458, 8), (unique, 0x10001460, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2220 | `0x51141c` | **COPY** | `(unique, 0x10001458, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2221 | `0x51141c` | **COPY** | `(unique, 0x10001460, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2222 | `0x511420` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2223 | `0x511420` | **COPY** | `(register, 0x4060, 1)` | `(const, 0x8, 1)` | Direct copy/assignment of a value |
| 2224 | `0x511420` | **COPY** | `(register, 0x4058, 1)` | `(const, 0x13, 1)` | Direct copy/assignment of a value |
| 2225 | `0x511420` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4060, 1), (register, 0x4058, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x51143c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x3b500, 8), (unique, 0x100013e8, 4)` | Store value to memory address |
| 2227 | `0x51143c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x1000141c, 4)` | Store value to memory address |
| 2228 | `0x51143c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x51143c` | **PTRADD** | `(unique, 0x282500, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2230 | `0x511440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001671, 4)` | Store value to memory address |
| 2231 | `0x511440` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x511440` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2233 | `0x511440` | **CAST** | `(unique, 0x10001671, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 2234 | `0x511444` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e390, 8), (VARIABLE, 0x0, 12), (register, 0x4000, 4), (uniq...` | Direct function call |
| 2235 | `0x511444` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 2236 | `0x511444` | **INT_ZEXT** | `(register, 0x4000, 4)` | `(ram, 0x986214, 2)` | Zero-extend integer to a larger bit-width |
| 2237 | `0x511444` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x511444` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x511444` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x511444` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x511444` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x511444` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x511444` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x511444` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x511444` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x511444` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x511444` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x511444` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x511444` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(unique, 0x10001508, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x511444` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x511444` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x511444` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x511444` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x511444` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x511444` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x511444` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x511444` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x511444` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x511444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x511444` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x511444` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x511444` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2263 | `0x511444` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(unique, 0x1000140c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2264 | `0x511444` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(unique, 0x1000140c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2265 | `0x511444` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 2266 | `0x511444` | **COPY** | `(register, 0x5000, 4)` | `(unique, 0x10001675, 4)` | Direct copy/assignment of a value |
| 2267 | `0x511444` | **COPY** | `(register, 0x5020, 4)` | `(unique, 0x10001679, 4)` | Direct copy/assignment of a value |
| 2268 | `0x511444` | **COPY** | `(unique, 0x10001508, 8)` | `(unique, 0x10001414, 8)` | Direct copy/assignment of a value |
| 2269 | `0x511444` | **CAST** | `(unique, 0x10001675, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2270 | `0x511444` | **CAST** | `(unique, 0x10001679, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2271 | `0x511448` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2272 | `0x511448` | **PIECE** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001b0, 4), (ram, 0xb001ac, 4)` | Concatenate two values into a larger one |
| 2273 | `0x511448` | **COPY** | `(ram, 0xb001ac, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 2274 | `0x51144c` | **BRANCH** | `` | `(ram, 0x51177c, 1)` | Unconditional jump to target address |
| 2275 | `0x511458` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2276 | `0x511458` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x511458` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x511458` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x511458` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x511458` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x511458` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x511458` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x511458` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x511458` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x511458` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x511458` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x511458` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x511458` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x511458` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x511458` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x511458` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x511458` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x511458` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x511458` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x511458` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x511458` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x511458` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x511458` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x511458` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x511458` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x610, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x51146c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2302 | `0x511478` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b2e, 8)` | Load value from memory address |
| 2303 | `0x511478` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2304 | `0x511480` | **INT_RIGHT** | `(unique, 0x100008e3, 8)` | `(unique, 0x10001659, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2305 | `0x511480` | **CAST** | `(unique, 0x10001659, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 2306 | `0x511484` | **INT_AND** | `(unique, 0x83300, 8)` | `(unique, 0x100008e3, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 2307 | `0x511488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2308 | `0x511488` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001ac, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2309 | `0x511488` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x511488` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x511488` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x511488` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x511488` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x511488` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x511488` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x511488` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x511488` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x511488` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x511488` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x511488` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x511488` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x511488` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x511488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x511488` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x511488` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x62e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x511488` | **PTRADD** | `(unique, 0x10001023, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2327 | `0x511488` | **PTRSUB** | `(unique, 0x1000102b, 8)` | `(unique, 0x10001023, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2328 | `0x511488` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000102b, 8), (const, 0x8de, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2329 | `0x51148c` | **BRANCH** | `` | `(ram, 0x511ed0, 1)` | Unconditional jump to target address |
| 2330 | `0x511498` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2331 | `0x511498` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x511498` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x511498` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x511498` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x511498` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x511498` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x511498` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x511498` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x511498` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x511498` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x511498` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x511498` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x511498` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x511498` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x511498` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x511498` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x511498` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x511498` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x511498` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x511498` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x511498` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x511498` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x511498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x511498` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x511498` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x5114b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b36, 8)` | Load value from memory address |
| 2357 | `0x5114b4` | **PTRSUB** | `(unique, 0x10000b36, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2358 | `0x5114bc` | **INT_RIGHT** | `(unique, 0x100008eb, 8)` | `(unique, 0x10001635, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2359 | `0x5114bc` | **CAST** | `(unique, 0x10001635, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 2360 | `0x5114c0` | **INT_AND** | `(unique, 0x83300, 8)` | `(unique, 0x100008eb, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 2361 | `0x5114c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000163d, 8)` | Load value from memory address |
| 2362 | `0x5114c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001645, 8)` | Load value from memory address |
| 2363 | `0x5114c4` | **PTRADD** | `(unique, 0x1000106b, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2364 | `0x5114c4` | **PTRSUB** | `(unique, 0x10001073, 8)` | `(unique, 0x1000106b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2365 | `0x5114c4` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10001073, 8), (const, 0x68, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2366 | `0x5114c4` | **PTRADD** | `(unique, 0x10001083, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2367 | `0x5114c4` | **PTRSUB** | `(unique, 0x1000108b, 8)` | `(unique, 0x10001083, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2368 | `0x5114c4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000108b, 8), (const, 0x6c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2369 | `0x5114c4` | **CAST** | `(unique, 0x1000163d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 2370 | `0x5114c4` | **CAST** | `(unique, 0x10001645, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 2371 | `0x5114c8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000164d, 8)` | Load value from memory address |
| 2372 | `0x5114c8` | **PTRADD** | `(unique, 0x1000109b, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2373 | `0x5114c8` | **PTRSUB** | `(unique, 0x100010a3, 8)` | `(unique, 0x1000109b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2374 | `0x5114c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100010a3, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2375 | `0x5114c8` | **CAST** | `(unique, 0x1000164d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2376 | `0x5114d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2377 | `0x5114d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2378 | `0x5114d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2379 | `0x5114dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2380 | `0x5114dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2381 | `0x5114e0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 2382 | `0x5114e4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 2383 | `0x5114e8` | **BRANCH** | `` | `(ram, 0x511778, 1)` | Unconditional jump to target address |
| 2384 | `0x5114ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2385 | `0x5114f8` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001625, 8), (...` | Direct function call |
| 2386 | `0x5114f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x5114f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x5114f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x5114f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x5114f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x5114f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x5114f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x5114f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x5114f8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x5114f8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x5114f8` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5114f8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5114f8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5114f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5114f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5114f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x5114f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5114f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x5114f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5114f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x5114f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x5114f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x5114f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x5114f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x5114f8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x5114f8` | **CAST** | `(unique, 0x10001625, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2412 | `0x5114fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2413 | `0x511500` | **CALL** | `` | `(ram, 0x32d7a0, 8), (unique, 0x1000162d, 8)` | Direct function call |
| 2414 | `0x511500` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x511500` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x511500` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x511500` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x511500` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x511500` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x511500` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x511500` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x511500` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x511500` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x511500` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x511500` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x511500` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x511500` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x511500` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x511500` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x511500` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x511500` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x511500` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x511500` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x511500` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x511500` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x511500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x511500` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x511500` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x511500` | **CAST** | `(unique, 0x1000162d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2440 | `0x511504` | **BRANCH** | `` | `(ram, 0x511ecc, 1)` | Unconditional jump to target address |
| 2441 | `0x511508` | **CALL** | `` | `(ram, 0x329d10, 8), (const, 0x0, 8)` | Direct function call |
| 2442 | `0x511508` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x511508` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x511508` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x511508` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x511508` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x511508` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x511508` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x511508` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x511508` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x511508` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x511508` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x511508` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x511508` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x511508` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x511508` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x511508` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x511508` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x511508` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x511508` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x511508` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x511508` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x511508` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x511508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x511508` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x511508` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x51150c` | **BRANCH** | `` | `(ram, 0x511ecc, 1)` | Unconditional jump to target address |
| 2468 | `0x511510` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a690, 8)` | Direct function call |
| 2469 | `0x511510` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x511510` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x511510` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x511510` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x511510` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x511510` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x511510` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x511510` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x511510` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x511510` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x511510` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x511510` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x511510` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x511510` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x511510` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x511510` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x511510` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x511510` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x511510` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x511510` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x511510` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x511510` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x511510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x511510` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x511510` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x51151c` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2495 | `0x51151c` | **PIECE** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001b0, 4), (ram, 0xb001ac, 4)` | Concatenate two values into a larger one |
| 2496 | `0x51151c` | **COPY** | `(ram, 0xb001ac, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 2497 | `0x511520` | **BRANCH** | `` | `(ram, 0x51177c, 1)` | Unconditional jump to target address |
| 2498 | `0x511524` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x323000, 8)` | Direct function call |
| 2499 | `0x511524` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x511524` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x511524` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x511524` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x511524` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x511524` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x511524` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x511524` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x511524` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x511524` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x511524` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x511524` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x511524` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x511524` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x511524` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x511524` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x511524` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x511524` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x511524` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x511524` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x511524` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x511524` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x511524` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x511524` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x511524` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x51152c` | **BRANCH** | `` | `(ram, 0x511ec4, 1)` | Unconditional jump to target address |
| 2525 | `0x511530` | **CALL** | `` | `(ram, 0x327a50, 8)` | Direct function call |
| 2526 | `0x511530` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x511530` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x511530` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x511530` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x511530` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x511530` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x511530` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x511530` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x511530` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x511530` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x511530` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x511530` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x511530` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x511530` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x511530` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x511530` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x511530` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x511530` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x511530` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x511530` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x511530` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x511530` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x511530` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x511530` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x511530` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x511534` | **BRANCH** | `` | `(ram, 0x511ecc, 1)` | Unconditional jump to target address |
| 2552 | `0x511540` | **CALL** | `` | `(ram, 0x3263c0, 8), (unique, 0x10000966, 8)` | Direct function call |
| 2553 | `0x511540` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x511540` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x511540` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x511540` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x511540` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x511540` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x511540` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x511540` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x511540` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x511540` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x511540` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x511540` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x511540` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x511540` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x511540` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x511540` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x511540` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x511540` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x511540` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x511540` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x511540` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x511540` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x511540` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x511540` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x511540` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x511540` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2579 | `0x511544` | **BRANCH** | `` | `(ram, 0x511ecc, 1)` | Unconditional jump to target address |
| 2580 | `0x511550` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 2581 | `0x511550` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x511550` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x511550` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x511550` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x511550` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x511550` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x511550` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x511550` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x511550` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x511550` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x511550` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x511550` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x511550` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x511550` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x511550` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x511550` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x511550` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x511550` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x511550` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x511550` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x511550` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x511550` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x511550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x511550` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x511550` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x511554` | **BRANCH** | `` | `(ram, 0x511ecc, 1)` | Unconditional jump to target address |
| 2607 | `0x511560` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2608 | `0x511560` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x511560` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x511560` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x511560` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x511560` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x511560` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x511560` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x511560` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x511560` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x511560` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x511560` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x511560` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x511560` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x511560` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x511560` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x511560` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x511560` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x511560` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x511560` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x511560` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x511560` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x511560` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x511560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x511560` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x511560` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x51157c` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2634 | `0x511580` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 2635 | `0x511588` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2636 | `0x511590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xb001ac, 4)` | Store value to memory address |
| 2637 | `0x511590` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x511590` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x511590` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x511590` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x511590` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x511590` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x511590` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x511590` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x511590` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x511590` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x511590` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x511590` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x511590` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x511590` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x511590` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x511590` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x511590` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x511590` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2655 | `0x511590` | **PTRADD** | `(unique, 0x10000d6e, 8)` | `(unique, 0x1000099e, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2656 | `0x511590` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d6e, 8), (const, 0xfc, 8)` | Pointer subtraction or struct field offset access |
| 2657 | `0x511594` | **BRANCH** | `` | `(ram, 0x511ed0, 1)` | Unconditional jump to target address |
| 2658 | `0x5115a0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 2659 | `0x5115a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5115a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5115a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5115a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5115a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5115a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5115a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5115a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5115a0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5115a0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5115a0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5115a0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5115a0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5115a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5115a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5115a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x5115a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5115a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5115a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5115a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5115a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5115a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5115a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5115a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5115a0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5115b4` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2685 | `0x5115b4` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2686 | `0x5115bc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x100015e9, 4), (unique, 0x100015ed, 4)` | Floating-point less-than-or-equal |
| 2687 | `0x5115bc` | **CBRANCH** | `` | `(ram, 0x5115c0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2688 | `0x5115bc` | **COPY** | `(unique, 0x10001470, 4)` | `(unique, 0x100015f5, 4)` | Direct copy/assignment of a value |
| 2689 | `0x5115bc` | **COPY** | `(unique, 0x10001474, 4)` | `(unique, 0x100015f1, 4)` | Direct copy/assignment of a value |
| 2690 | `0x5115bc` | **CAST** | `(unique, 0x100015e9, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2691 | `0x5115bc` | **CAST** | `(unique, 0x100015ed, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2692 | `0x5115bc` | **CAST** | `(unique, 0x100015f1, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2693 | `0x5115bc` | **CAST** | `(unique, 0x100015f5, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2694 | `0x5115c0` | **CALLOTHER** | `(unique, 0x100015f9, 4)` | `(const, 0xa9, 4), (ram, 0xb001ac, 4), (ram, 0xb001b8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2695 | `0x5115c0` | **MULTIEQUAL** | `(unique, 0x100006a6, 4)` | `(unique, 0x10001474, 4), (unique, 0x10001470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2696 | `0x5115c0` | **CAST** | `(register, 0x5160, 4)` | `(unique, 0x100015f9, 4)` | Type cast without changing bit representation |
| 2697 | `0x5115c4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x100015fd, 4), (unique, 0x10001601, 4)` | Floating-point less-than-or-equal |
| 2698 | `0x5115c4` | **CBRANCH** | `` | `(ram, 0x5115c8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2699 | `0x5115c4` | **COPY** | `(unique, 0x10001478, 4)` | `(unique, 0x10001609, 4)` | Direct copy/assignment of a value |
| 2700 | `0x5115c4` | **COPY** | `(unique, 0x1000147c, 4)` | `(unique, 0x10001605, 4)` | Direct copy/assignment of a value |
| 2701 | `0x5115c4` | **CAST** | `(unique, 0x100015fd, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2702 | `0x5115c4` | **CAST** | `(unique, 0x10001601, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 2703 | `0x5115c4` | **CAST** | `(unique, 0x10001605, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2704 | `0x5115c4` | **CAST** | `(unique, 0x10001609, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 2705 | `0x5115c8` | **CALLOTHER** | `(unique, 0x1000160d, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (ram, 0xb001bc, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2706 | `0x5115c8` | **MULTIEQUAL** | `(unique, 0x100006aa, 4)` | `(unique, 0x1000147c, 4), (unique, 0x10001478, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2707 | `0x5115c8` | **CAST** | `(register, 0x5180, 4)` | `(unique, 0x1000160d, 4)` | Type cast without changing bit representation |
| 2708 | `0x5115cc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10001611, 4), (unique, 0x10001615, 4)` | Floating-point less-than-or-equal |
| 2709 | `0x5115cc` | **CBRANCH** | `` | `(ram, 0x5115d0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 2710 | `0x5115cc` | **COPY** | `(unique, 0x10001480, 4)` | `(unique, 0x1000161d, 4)` | Direct copy/assignment of a value |
| 2711 | `0x5115cc` | **COPY** | `(unique, 0x10001484, 4)` | `(unique, 0x10001619, 4)` | Direct copy/assignment of a value |
| 2712 | `0x5115cc` | **CAST** | `(unique, 0x10001611, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2713 | `0x5115cc` | **CAST** | `(unique, 0x10001615, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 2714 | `0x5115cc` | **CAST** | `(unique, 0x10001619, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2715 | `0x5115cc` | **CAST** | `(unique, 0x1000161d, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 2716 | `0x5115d0` | **CALLOTHER** | `(unique, 0x10001621, 4)` | `(const, 0xa9, 4), (ram, 0xb001b4, 4), (ram, 0xb001c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2717 | `0x5115d0` | **MULTIEQUAL** | `(unique, 0x100006ae, 4)` | `(unique, 0x10001484, 4), (unique, 0x10001480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2718 | `0x5115d0` | **CAST** | `(register, 0x51a0, 4)` | `(unique, 0x10001621, 4)` | Type cast without changing bit representation |
| 2719 | `0x5115ec` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31bbd0, 8), (register, 0x5160, 4), (unique, 0x100006a6, 4), (...` | Direct function call |
| 2720 | `0x5115ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x5115ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x5115ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x5115ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5115ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5115ec` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5115ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5115ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5115ec` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5115ec` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5115ec` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5115ec` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5115ec` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5115ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5115ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5115ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5115ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5115ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5115ec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x5115ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x5115ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x5115ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x5115ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x5115ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x5115ec` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x5115f8` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4000, 1)` | Direct function call |
| 2746 | `0x5115f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5115f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5115f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x5115f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x5115f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x5115f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x5115f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5115f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x5115f8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5115f8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5115f8` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5115f8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x5115f8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x5115f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x5115f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x5115f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x5115f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x5115f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x5115f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x5115f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x5115f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x5115f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x5115f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x5115f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x5115f8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x55a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x511634` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2772 | `0x511634` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x511634` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x511634` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x511634` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x511634` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x511634` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x511634` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x511634` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x511634` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x511634` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x511634` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x511634` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x511634` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x511634` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x511634` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x511634` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x511634` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x511634` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x511634` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x511634` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x511634` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x511634` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x511634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x511634` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x511634` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x511650` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b56, 8)` | Load value from memory address |
| 2798 | `0x511650` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2799 | `0x511654` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2800 | `0x511658` | **INT_RIGHT** | `(unique, 0x100008f3, 8)` | `(unique, 0x100015d9, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2801 | `0x511658` | **CAST** | `(unique, 0x100015d9, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 2802 | `0x51165c` | **INT_AND** | `(unique, 0x83300, 8)` | `(unique, 0x100008f3, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 2803 | `0x511660` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x100015e1, 8)` | Load value from memory address |
| 2804 | `0x511660` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2805 | `0x511660` | **PTRADD** | `(unique, 0x100010bb, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2806 | `0x511660` | **PTRSUB** | `(unique, 0x100010c3, 8)` | `(unique, 0x100010bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2807 | `0x511660` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100010c3, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2808 | `0x511660` | **CAST** | `(unique, 0x100015e1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2809 | `0x511664` | **BRANCH** | `` | `(ram, 0x511ebc, 1)` | Unconditional jump to target address |
| 2810 | `0x511664` | **COPY** | `(unique, 0x10001488, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2811 | `0x511670` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2812 | `0x511670` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x511670` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x511670` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x511670` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x511670` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x511670` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x511670` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x511670` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x511670` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x511670` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x511670` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x511670` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x511670` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x511670` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x511670` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x511670` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x511670` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x511670` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x511670` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x511670` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x511670` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x511670` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x511670` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x511670` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x511670` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x49c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x511688` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2838 | `0x511690` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100015d5, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2839 | `0x511690` | **CAST** | `(unique, 0x100015d5, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2840 | `0x511694` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 2841 | `0x511698` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 2842 | `0x511698` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x511698` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x511698` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x511698` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x511698` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x511698` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x511698` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x511698` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x511698` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x511698` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x511698` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x511698` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x511698` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x511698` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x511698` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x511698` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x511698` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x511698` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x511698` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x511698` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x511698` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x511698` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x511698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x511698` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x511698` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x51169c` | **BRANCH** | `` | `(ram, 0x5116d4, 1)` | Unconditional jump to target address |
| 2868 | `0x5116a8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2869 | `0x5116a8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x5116a8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x5116a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5116a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5116a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5116a8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5116a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5116a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5116a8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5116a8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5116a8` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5116a8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5116a8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5116a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5116a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5116a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5116a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5116a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5116a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5116a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5116a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5116a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5116a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5116a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x5116a8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x472, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5116c0` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2895 | `0x5116c8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x100015d1, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2896 | `0x5116c8` | **CAST** | `(unique, 0x100015d1, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2897 | `0x5116cc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 2898 | `0x5116d0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 2899 | `0x5116d0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5116d0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5116d0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5116d0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5116d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5116d0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5116d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5116d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5116d0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5116d0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5116d0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5116d0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5116d0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5116d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5116d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5116d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5116d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5116d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5116d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5116d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5116d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5116d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5116d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5116d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x5116d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5116d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x5116d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x5116d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x5116d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x5116d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x5116d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x5116d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x5116d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2932 | `0x5116d4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2934 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x5116d4` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2938 | `0x5116d4` | **PIECE** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001b0, 4), (ram, 0xb001ac, 4)` | Concatenate two values into a larger one |
| 2939 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x5116d4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x5116d4` | **COPY** | `(ram, 0xb001ac, 4)` | `(unique, 0x100017e0, 4)` | Direct copy/assignment of a value |
| 2953 | `0x5116d4` | **CAST** | `(unique, 0x100017e0, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 2954 | `0x5116d8` | **BRANCH** | `` | `(ram, 0x51177c, 1)` | Unconditional jump to target address |
| 2955 | `0x5116e4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2956 | `0x5116e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5116e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5116e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x5116e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x5116e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x5116e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5116e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5116e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5116e4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5116e4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5116e4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5116e4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5116e4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5116e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5116e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5116e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5116e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5116e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5116e4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5116e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x5116e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x5116e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5116e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5116e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5116e4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x43a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x511700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b5e, 8)` | Load value from memory address |
| 2982 | `0x511700` | **PTRSUB** | `(unique, 0x10000b5e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2983 | `0x511708` | **INT_RIGHT** | `(unique, 0x100008fb, 8)` | `(unique, 0x100015b1, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2984 | `0x511708` | **CAST** | `(unique, 0x100015b1, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 2985 | `0x51170c` | **INT_AND** | `(unique, 0x83300, 8)` | `(unique, 0x100008fb, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 2986 | `0x511710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100015b9, 8)` | Load value from memory address |
| 2987 | `0x511710` | **PTRADD** | `(unique, 0x100010db, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2988 | `0x511710` | **PTRSUB** | `(unique, 0x100010e3, 8)` | `(unique, 0x100010db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2989 | `0x511710` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100010e3, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2990 | `0x511710` | **CAST** | `(unique, 0x100015b9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2991 | `0x511714` | **INT_ADD** | `(unique, 0x100015c1, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 2992 | `0x511714` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 2993 | `0x511714` | **INT_ADD** | `(unique, 0x100015c9, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 2994 | `0x511714` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2995 | `0x511714` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100015c1, 8)` | Type cast without changing bit representation |
| 2996 | `0x511714` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100015c9, 8)` | Type cast without changing bit representation |
| 2997 | `0x511718` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2998 | `0x51171c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2999 | `0x51171c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3000 | `0x511720` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 3001 | `0x511724` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 3002 | `0x511728` | **BRANCH** | `` | `(ram, 0x511778, 1)` | Unconditional jump to target address |
| 3003 | `0x511734` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3004 | `0x511734` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x511734` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x511734` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x511734` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x511734` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x511734` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x511734` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x511734` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x511734` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x511734` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x511734` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x511734` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x511734` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x511734` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x511734` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x511734` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x511734` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x511734` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x511734` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x511734` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x511734` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x511734` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x511734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x511734` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x511734` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x511750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b66, 8)` | Load value from memory address |
| 3030 | `0x511750` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3031 | `0x511758` | **INT_RIGHT** | `(unique, 0x10000903, 8)` | `(unique, 0x10001591, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3032 | `0x511758` | **CAST** | `(unique, 0x10001591, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 3033 | `0x51175c` | **INT_AND** | `(unique, 0x83300, 8)` | `(unique, 0x10000903, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 3034 | `0x511760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001599, 8)` | Load value from memory address |
| 3035 | `0x511760` | **PTRADD** | `(unique, 0x100010fb, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3036 | `0x511760` | **PTRSUB** | `(unique, 0x10001103, 8)` | `(unique, 0x100010fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3037 | `0x511760` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001103, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3038 | `0x511760` | **CAST** | `(unique, 0x10001599, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3039 | `0x511764` | **INT_ADD** | `(unique, 0x100015a1, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Integer addition |
| 3040 | `0x511764` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3041 | `0x511764` | **INT_ADD** | `(unique, 0x100015a9, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Integer addition |
| 3042 | `0x511764` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 3043 | `0x511764` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100015a1, 8)` | Type cast without changing bit representation |
| 3044 | `0x511764` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x100015a9, 8)` | Type cast without changing bit representation |
| 3045 | `0x511768` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 3046 | `0x51176c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3047 | `0x51176c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 3048 | `0x511770` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 3049 | `0x511774` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 3050 | `0x511778` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3051 | `0x511778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3052 | `0x511778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3053 | `0x511778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3054 | `0x511778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3055 | `0x511778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3056 | `0x511778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3057 | `0x511778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3058 | `0x511778` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3059 | `0x511778` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3060 | `0x511778` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3061 | `0x511778` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3062 | `0x511778` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3063 | `0x511778` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3064 | `0x511778` | **PIECE** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001b0, 4), (ram, 0xb001ac, 4)` | Concatenate two values into a larger one |
| 3065 | `0x511778` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3066 | `0x511778` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3067 | `0x511778` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3068 | `0x511778` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3069 | `0x511778` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3070 | `0x511778` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3071 | `0x511778` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3072 | `0x511778` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3073 | `0x511778` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3074 | `0x511778` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3075 | `0x511778` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3076 | `0x511778` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3077 | `0x511778` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3078 | `0x511778` | **COPY** | `(ram, 0xb001ac, 4)` | `(unique, 0x10001655, 4)` | Direct copy/assignment of a value |
| 3079 | `0x511778` | **CAST** | `(unique, 0x10001655, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 3080 | `0x51177c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3081 | `0x51177c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3082 | `0x51177c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3083 | `0x51177c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3084 | `0x51177c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3085 | `0x51177c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3086 | `0x51177c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3087 | `0x51177c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3088 | `0x51177c` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3089 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3090 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3091 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3092 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3093 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3094 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3095 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3096 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3097 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3098 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3101 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3102 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3104 | `0x51177c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x511784` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3106 | `0x511784` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x511784` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x511784` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x511784` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x511784` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x511784` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x511784` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x511784` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x511784` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x511784` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x511784` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x511784` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x511784` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x511784` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x511784` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x511784` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x511784` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x511784` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x511784` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x511784` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x511784` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x511784` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x511784` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x511784` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x511784` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x511788` | **BRANCH** | `` | `(ram, 0x511ecc, 1)` | Unconditional jump to target address |
| 3132 | `0x51178c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 3133 | `0x511798` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 3134 | `0x511798` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x511798` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x511798` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x511798` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x511798` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x511798` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x511798` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x511798` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x511798` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x511798` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x511798` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x511798` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x511798` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x511798` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x511798` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x511798` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x511798` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x511798` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x511798` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x511798` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x511798` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x511798` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x511798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x511798` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x511798` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x51179c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 3160 | `0x5117a0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x330140, 8), (unique, 0x10001589, 8)` | Direct function call |
| 3161 | `0x5117a0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5117a0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5117a0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x5117a0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5117a0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x5117a0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x5117a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x5117a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x5117a0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x5117a0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x5117a0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x5117a0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x5117a0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x5117a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x5117a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x5117a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x5117a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x5117a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x5117a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x5117a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x5117a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x5117a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x5117a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x5117a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x5117a0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5117a0` | **CAST** | `(unique, 0x10001589, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3187 | `0x5117b0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3188 | `0x5117b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5117b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5117b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x5117b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x5117b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x5117b0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x5117b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x5117b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x5117b0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x5117b0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x5117b0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x5117b0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x5117b0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x5117b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x5117b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x5117b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x5117b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x5117b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x5117b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x5117b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5117b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5117b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5117b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5117b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5117b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5117b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffff, 2), (register, 0x4000, 2)` | Signed integer less-than (<) |
| 3214 | `0x5117b4` | **CBRANCH** | `` | `(ram, 0x511ecc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3215 | `0x5117cc` | **CALL** | `` | `(ram, 0x32dd60, 8), (register, 0x4000, 2), (register, 0x4008, 1), (co...` | Direct function call |
| 3216 | `0x5117cc` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3217 | `0x5117cc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x5117cc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x5117cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x5117cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x5117cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x5117cc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x5117cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x5117cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x5117cc` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x5117cc` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x5117cc` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x5117cc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x5117cc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5117cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5117cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5117cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5117cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5117cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5117cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5117cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5117cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5117cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5117cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5117cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5117cc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x5117d0` | **BRANCH** | `` | `(ram, 0x511ecc, 1)` | Unconditional jump to target address |
| 3243 | `0x5117d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 3244 | `0x5117e0` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3245 | `0x5117e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x5117e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x5117e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x5117e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x5117e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5117e0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5117e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x5117e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x5117e0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x5117e0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x5117e0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x5117e0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x5117e0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x5117e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x5117e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x5117e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5117e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x5117e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x5117e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5117e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5117e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5117e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5117e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5117e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5117e0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x5117ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x5117f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009ae, 8), (unique, 0x10001581, 8)` | Direct function call |
| 3272 | `0x5117f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x5117f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x5117f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x5117f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x5117f0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x5117f0` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x5117f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x5117f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x5117f0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x5117f0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x5117f0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x5117f0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x5117f0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x5117f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5117f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5117f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x5117f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x5117f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x5117f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x5117f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x5117f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x5117f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x5117f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x5117f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x5117f0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x5117f0` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3298 | `0x5117f0` | **CAST** | `(unique, 0x10001581, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3299 | `0x511800` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 3300 | `0x511800` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x511800` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x511800` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x511800` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x511800` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x511800` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x511800` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x511800` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x511800` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x511800` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x511800` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x511800` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x511800` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x511800` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x511800` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x511800` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x511800` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x511800` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x511800` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x511800` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x511800` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x511800` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x511800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x511800` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x511800` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x511814` | **COPY** | `(register, 0x4028, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3326 | `0x511818` | **COPY** | `(register, 0x4030, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3327 | `0x51181c` | **SUBPIECE** | `(unique, 0x48000, 2)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3328 | `0x511824` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3329 | `0x511824` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3330 | `0x511828` | **BRANCH** | `` | `(ram, 0x511948, 1)` | Unconditional jump to target address |
| 3331 | `0x511828` | **COPY** | `(unique, 0x1000148c, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3332 | `0x51182c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 3333 | `0x511838` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3334 | `0x511838` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x511838` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x511838` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x511838` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x511838` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x511838` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x511838` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x511838` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x511838` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x511838` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x511838` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x511838` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x511838` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x511838` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x511838` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x511838` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x511838` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x511838` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x511838` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x511838` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x511838` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x511838` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x511838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x511838` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x511838` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x511844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 3360 | `0x511848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009b6, 8), (unique, 0x10001571, 8)` | Direct function call |
| 3361 | `0x511848` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x511848` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x511848` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x511848` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x511848` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x511848` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x511848` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x511848` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x511848` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x511848` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x511848` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x511848` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x511848` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x511848` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x511848` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x511848` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x511848` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x511848` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x511848` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x511848` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x511848` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x511848` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x511848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x511848` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x511848` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x511848` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3387 | `0x511848` | **CAST** | `(unique, 0x10001571, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3388 | `0x511858` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 3389 | `0x511858` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x511858` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x511858` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x511858` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x511858` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x511858` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x511858` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x511858` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x511858` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x511858` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x511858` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x511858` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x511858` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x511858` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x511858` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x511858` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x511858` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x511858` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x511858` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x511858` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x511858` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x511858` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x511858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x511858` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x511858` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x511870` | **COPY** | `(register, 0x4038, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3415 | `0x51187c` | **SUBPIECE** | `(unique, 0x48f00, 2)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3416 | `0x511880` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3417 | `0x511880` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3418 | `0x511884` | **BRANCH** | `` | `(ram, 0x5118dc, 1)` | Unconditional jump to target address |
| 3419 | `0x511884` | **COPY** | `(unique, 0x10001494, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3420 | `0x511888` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 3421 | `0x511894` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3422 | `0x511894` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x511894` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x511894` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x511894` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x511894` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x511894` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x511894` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x511894` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x511894` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x511894` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x511894` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x511894` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x511894` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x511894` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x511894` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x511894` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x511894` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x511894` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x511894` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x511894` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x511894` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x511894` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x511894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x511894` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x511894` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x30f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x5118a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 3448 | `0x5118a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009be, 8), (unique, 0x10001569, 8)` | Direct function call |
| 3449 | `0x5118a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x5118a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x5118a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x5118a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x5118a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x5118a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x5118a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x5118a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x5118a4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x5118a4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x5118a4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x5118a4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x5118a4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x5118a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x5118a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x5118a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x5118a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x5118a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x5118a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x5118a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x5118a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x5118a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x5118a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x5118a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x5118a4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x5118a4` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3475 | `0x5118a4` | **CAST** | `(unique, 0x10001569, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3476 | `0x5118b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 3477 | `0x5118b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x5118b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x5118b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x5118b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x5118b4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x5118b4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x5118b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x5118b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x5118b4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x5118b4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x5118b4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x5118b4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x5118b4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x5118b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x5118b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x5118b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x5118b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x5118b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x5118b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x5118b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x5118b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x5118b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x5118b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x5118b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x5118b4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x322, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x5118cc` | **SUBPIECE** | `(unique, 0x48000, 2)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3503 | `0x5118d4` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3504 | `0x5118d4` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3505 | `0x5118d8` | **COPY** | `(unique, 0x10001498, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3506 | `0x5118d8` | **COPY** | `(unique, 0x100014b0, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3507 | `0x5118dc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3508 | `0x5118dc` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10001498, 4), (unique, 0x10001494, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3509 | `0x5118dc` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3510 | `0x5118dc` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3511 | `0x5118dc` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x100014b0, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3512 | `0x5118dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3513 | `0x5118dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3514 | `0x5118dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3515 | `0x5118dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3516 | `0x5118dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3517 | `0x5118dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3518 | `0x5118dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3519 | `0x5118dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3520 | `0x5118dc` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(unique, 0x48000, 2), (unique, 0x48f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3521 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3522 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3523 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3524 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3525 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3526 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3527 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3528 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3529 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3530 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3531 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3532 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3533 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3534 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3535 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3536 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3537 | `0x5118dc` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3538 | `0x5118ec` | **COPY** | `(stack, 0xfffffffffffffec8, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3539 | `0x5118f0` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3540 | `0x5118f4` | **BRANCH** | `` | `(ram, 0x5119d8, 1)` | Unconditional jump to target address |
| 3541 | `0x5118f4` | **COPY** | `(unique, 0x100014a4, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 3542 | `0x5118f4` | **COPY** | `(unique, 0x100014ac, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 3543 | `0x5118f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 3544 | `0x511904` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3545 | `0x511904` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x511904` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x511904` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x511904` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x511904` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x511904` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x511904` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x511904` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x511904` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x511904` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x511904` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x511904` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x511904` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x511904` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x511904` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x511904` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x511904` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x511904` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x511904` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x511904` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x511904` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x511904` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x511904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x511904` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x511904` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x511910` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 3571 | `0x511914` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009c6, 8), (unique, 0x10001561, 8)` | Direct function call |
| 3572 | `0x511914` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x511914` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x511914` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x511914` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x511914` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x511914` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x511914` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x511914` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x511914` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x511914` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x511914` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x511914` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x511914` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x511914` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x511914` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x511914` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x511914` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x511914` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x511914` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x511914` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x511914` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x511914` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x511914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x511914` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x511914` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x511914` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3598 | `0x511914` | **CAST** | `(unique, 0x10001561, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3599 | `0x511924` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 3600 | `0x511924` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x511924` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x511924` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x511924` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x511924` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x511924` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x511924` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x511924` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x511924` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x511924` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x511924` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x511924` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x511924` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x511924` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x511924` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x511924` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x511924` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x511924` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x511924` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x511924` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x511924` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x511924` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x511924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x511924` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x511924` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x511938` | **SUBPIECE** | `(unique, 0x48000, 2)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3626 | `0x511940` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3627 | `0x511940` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3628 | `0x511944` | **COPY** | `(unique, 0x10001490, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3629 | `0x511944` | **COPY** | `(unique, 0x100014b8, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3630 | `0x511944` | **COPY** | `(unique, 0x100014bc, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3631 | `0x511948` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3632 | `0x511948` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3633 | `0x511948` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x10001490, 4), (unique, 0x1000148c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3634 | `0x511948` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3635 | `0x511948` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3636 | `0x511948` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x100014b8, 4), (register, 0x4028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3637 | `0x511948` | **MULTIEQUAL** | `(register, 0x4030, 4)` | `(unique, 0x100014bc, 4), (register, 0x4030, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3638 | `0x511948` | **MULTIEQUAL** | `(register, 0x4010, 2)` | `(unique, 0x48000, 2), (unique, 0x48000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3639 | `0x511948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3640 | `0x511948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3641 | `0x511948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3642 | `0x511948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3643 | `0x511948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3644 | `0x511948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x511948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3646 | `0x511948` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3647 | `0x511948` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3648 | `0x511948` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3649 | `0x511948` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3650 | `0x511948` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3651 | `0x511948` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3652 | `0x511948` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3653 | `0x511948` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3654 | `0x511948` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3655 | `0x511948` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3656 | `0x511948` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3657 | `0x511948` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3658 | `0x511948` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3659 | `0x511948` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3660 | `0x511948` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3661 | `0x511948` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3662 | `0x511948` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3663 | `0x511948` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3664 | `0x511964` | **CALL** | `` | `(ram, 0x31b910, 8), (register, 0x40a0, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 3665 | `0x511964` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x511964` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x511964` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x511964` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x511964` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x511964` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x511964` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x511964` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x511964` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x511964` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x511964` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x511964` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x511964` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x511964` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x511964` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x511964` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x511964` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x511964` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x511964` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x511964` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x511964` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x511964` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x511964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x511964` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x511964` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x303, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x511968` | **BRANCH** | `` | `(ram, 0x5119e0, 1)` | Unconditional jump to target address |
| 3691 | `0x51196c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 3692 | `0x511978` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3693 | `0x511978` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x511978` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x511978` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x511978` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x511978` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x511978` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x511978` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x511978` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x511978` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x511978` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x511978` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x511978` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x511978` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x511978` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x511978` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x511978` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x511978` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x511978` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x511978` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x511978` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x511978` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x511978` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x511978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x511978` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x511978` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x511984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 3719 | `0x511988` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100009ce, 8), (unique, 0x10001559, 8)` | Direct function call |
| 3720 | `0x511988` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x511988` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x511988` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x511988` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x511988` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x511988` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x511988` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x511988` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x511988` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x511988` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x511988` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x511988` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x511988` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x511988` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x511988` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x511988` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x511988` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x511988` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x511988` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x511988` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x511988` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x511988` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x511988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x511988` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x511988` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x511988` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 3746 | `0x511988` | **CAST** | `(unique, 0x10001559, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3747 | `0x511998` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 3748 | `0x511998` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x511998` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x511998` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x511998` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x511998` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x511998` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x511998` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x511998` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x511998` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x511998` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x511998` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x511998` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x511998` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x511998` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x511998` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x511998` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x511998` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x511998` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x511998` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x511998` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x511998` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x511998` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x511998` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x511998` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x511998` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x5119b0` | **SUBPIECE** | `(unique, 0x48000, 2)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3774 | `0x5119b8` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3775 | `0x5119b8` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3776 | `0x5119c4` | **INT_NOTEQUAL** | `(stack, 0xfffffffffffffed0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3777 | `0x5119d4` | **COPY** | `(unique, 0x1000149c, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 3778 | `0x5119d4` | **COPY** | `(unique, 0x100014a0, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3779 | `0x5119d4` | **COPY** | `(unique, 0x100014a8, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3780 | `0x5119d4` | **COPY** | `(unique, 0x100014b4, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3781 | `0x5119d4` | **COPY** | `(unique, 0x100014f0, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3782 | `0x5119d4` | **COPY** | `(unique, 0x100014f4, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3783 | `0x5119d8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3784 | `0x5119d8` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x1000149c, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3785 | `0x5119d8` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x100014a0, 4), (unique, 0x100014a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3786 | `0x5119d8` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x100014a8, 4), (unique, 0x100014ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3787 | `0x5119d8` | **MULTIEQUAL** | `(register, 0x4038, 4)` | `(unique, 0x100014b4, 4), (register, 0x4038, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3788 | `0x5119d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(unique, 0x100014f0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3789 | `0x5119d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec8, 4)` | `(unique, 0x100014f4, 4), (stack, 0xfffffffffffffec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3790 | `0x5119d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3791 | `0x5119d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3792 | `0x5119d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3793 | `0x5119d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3794 | `0x5119d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3795 | `0x5119d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3796 | `0x5119d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3797 | `0x5119d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3798 | `0x5119d8` | **MULTIEQUAL** | `(register, 0x4018, 2)` | `(unique, 0x48000, 2), (register, 0x4018, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3799 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3800 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3801 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3802 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3803 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3804 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3805 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3806 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3807 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3808 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3809 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3810 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3811 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3812 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3813 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3814 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3815 | `0x5119d8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3816 | `0x5119d8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 3817 | `0x5119dc` | **CALL** | `` | `(ram, 0x32d0e0, 8), (unique, 0x10001579, 8), (register, 0x40a0, 8), (...` | Direct function call |
| 3818 | `0x5119dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x5119dc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x5119dc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x5119dc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x5119dc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x5119dc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x5119dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x5119dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x5119dc` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x5119dc` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x5119dc` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x5119dc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x5119dc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x5119dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x5119dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x5119dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x5119dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x5119dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x5119dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x5119dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x5119dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x5119dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x5119dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x5119dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x5119dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5119dc` | **CAST** | `(unique, 0x10001579, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3844 | `0x5119e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3845 | `0x5119e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3846 | `0x5119e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3847 | `0x5119e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3848 | `0x5119e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3849 | `0x5119e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3850 | `0x5119e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3851 | `0x5119e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3852 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3853 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3854 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3857 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3859 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3861 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3863 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3865 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3866 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3867 | `0x5119e0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3868 | `0x5119e4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3869 | `0x5119e8` | **COPY** | `(ram, 0xaff3c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3870 | `0x5119ec` | **BRANCH** | `` | `(ram, 0x511ed0, 1)` | Unconditional jump to target address |
| 3871 | `0x5119f8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3872 | `0x5119f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x5119f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x5119f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x5119f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x5119f8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x5119f8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x5119f8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x5119f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x5119f8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x5119f8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x5119f8` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x5119f8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x5119f8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x5119f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x5119f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x5119f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x5119f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x5119f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x5119f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x5119f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x5119f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x5119f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x5119f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x5119f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x5119f8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x511a04` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 3898 | `0x511a08` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3899 | `0x511a0c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001ac, 4)` | P-code operation |
| 3900 | `0x511a10` | **BRANCH** | `` | `(ram, 0x511a44, 1)` | Unconditional jump to target address |
| 3901 | `0x511a1c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3902 | `0x511a1c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x511a1c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x511a1c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x511a1c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x511a1c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x511a1c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x511a1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x511a1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x511a1c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x511a1c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x511a1c` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x511a1c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x511a1c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x511a1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x511a1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x511a1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x511a1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x511a1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x511a1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x511a1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x511a1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x511a1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x511a1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x511a1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x511a1c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x511a2c` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3928 | `0x511a30` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001ac, 4)` | P-code operation |
| 3929 | `0x511a34` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0x1, 2), (register, 0x5000, 4)` | Direct function call |
| 3930 | `0x511a34` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x511a34` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x511a34` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x511a34` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x511a34` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x511a34` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x511a34` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x511a34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x511a34` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x511a34` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x511a34` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x511a34` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x511a34` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x511a34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x511a34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x511a34` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x511a34` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x511a34` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x511a34` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x511a34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x511a34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x511a34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x511a34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x511a34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x511a34` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x511a38` | **BRANCH** | `` | `(ram, 0x511ecc, 1)` | Unconditional jump to target address |
| 3956 | `0x511a3c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3957 | `0x511a40` | **COPY** | `(register, 0x4000, 2)` | `(const, 0x92, 2)` | Direct copy/assignment of a value |
| 3958 | `0x511a44` | **CALL** | `` | `(ram, 0x324570, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 3959 | `0x511a44` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3960 | `0x511a44` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x511a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3962 | `0x511a44` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x511a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3964 | `0x511a44` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x511a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3966 | `0x511a44` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x511a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3968 | `0x511a44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x511a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3970 | `0x511a44` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x511a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3972 | `0x511a44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x511a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3974 | `0x511a44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x511a44` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x511a44` | **MULTIEQUAL** | `(register, 0x4000, 2)` | `(register, 0x4000, 2), (register, 0x4000, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x511a44` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x511a44` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x511a44` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x511a44` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3983 | `0x511a44` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3985 | `0x511a44` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x511a44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x511a44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x511a44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x511a44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x511a44` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x511a44` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x511a44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x511a44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x511a44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x511a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x511a44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x511a44` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x511a44` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x511a48` | **BRANCH** | `` | `(ram, 0x511ecc, 1)` | Unconditional jump to target address |
| 4012 | `0x511a4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 4013 | `0x511a58` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 4014 | `0x511a58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x511a58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x511a58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x511a58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x511a58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x511a58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x511a58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x511a58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x511a58` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x511a58` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x511a58` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x511a58` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x511a58` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x511a58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x511a58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x511a58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x511a58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x511a58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x511a58` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x511a58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x511a58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x511a58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x511a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x511a58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x511a58` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x511a64` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 4040 | `0x511a68` | **CALL** | `` | `(ram, 0x319730, 8), (unique, 0x100009d6, 8), (unique, 0x10001531, 8)` | Direct function call |
| 4041 | `0x511a68` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x511a68` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x511a68` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x511a68` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x511a68` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x511a68` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x511a68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x511a68` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x511a68` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x511a68` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x511a68` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x511a68` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x511a68` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x511a68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x511a68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x511a68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x511a68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x511a68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x511a68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x511a68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x511a68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x511a68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x511a68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x511a68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x511a68` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x511a68` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 4067 | `0x511a68` | **CAST** | `(unique, 0x10001531, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4068 | `0x511a74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 4069 | `0x511a7c` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10001539, 8), (unique, 0x10001541, 8),...` | Direct function call |
| 4070 | `0x511a7c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x511a7c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x511a7c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x511a7c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x511a7c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x511a7c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x511a7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x511a7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x511a7c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x511a7c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x511a7c` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x511a7c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x511a7c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x511a7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x511a7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x511a7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x511a7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x511a7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x511a7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x511a7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x511a7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x511a7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x511a7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x511a7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x511a7c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x19a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x511a7c` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(const, 0x0, 8), (const, 0xcd630f, 8)` | Pointer subtraction or struct field offset access |
| 4096 | `0x511a7c` | **CAST** | `(unique, 0x10001539, 8)` | `(unique, 0x1000098e, 8)` | Type cast without changing bit representation |
| 4097 | `0x511a7c` | **CAST** | `(unique, 0x10001541, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4098 | `0x511a88` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0x93, 2), (const, 0x3f800000, 4)` | Direct function call |
| 4099 | `0x511a88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x511a88` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x511a88` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x511a88` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x511a88` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x511a88` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x511a88` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x511a88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x511a88` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x511a88` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x511a88` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x511a88` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x511a88` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x511a88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x511a88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x511a88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x511a88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x511a88` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x511a88` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x511a88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x511a88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x511a88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x511a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x511a88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x511a88` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x511a90` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xb0, 2)` | Direct function call |
| 4125 | `0x511a90` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x511a90` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x511a90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x511a90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x511a90` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x511a90` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x511a90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x511a90` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x511a90` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x511a90` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x511a90` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x511a90` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x511a90` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x511a90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x511a90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x511a90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x511a90` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x511a90` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x511a90` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x511a90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x511a90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x511a90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x511a90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x511a90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x511a90` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x511a98` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xb1, 2), (register, 0x5000, 4)` | Direct function call |
| 4151 | `0x511a98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x511a98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x511a98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x511a98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x511a98` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x511a98` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x511a98` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x511a98` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x511a98` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x511a98` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x511a98` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x511a98` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x511a98` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x511a98` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x511a98` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x511a98` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x511a98` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x511a98` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x511a98` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x511a98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x511a98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x511a98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x511a98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x511a98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x511a98` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x511aa4` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0xb0, 2), (const, 0x0, 4)` | Direct function call |
| 4177 | `0x511aa4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x511aa4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x511aa4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x511aa4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x511aa4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x511aa4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x511aa4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x511aa4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x511aa4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x511aa4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x511aa4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x511aa4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x511aa4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x511aa4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x511aa4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x511aa4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x511aa4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x511aa4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x511aa4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x511aa4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x511aa4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x511aa4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x511aa4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x511aa4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x511aa4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x511ac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 4203 | `0x511ac8` | **COPY** | `(ram, 0xaf83fc, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 4204 | `0x511acc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10001549, 8), (unique, 0x10000916, 8)` | Direct function call |
| 4205 | `0x511acc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x511acc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x511acc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x511acc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x511acc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x511acc` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x511acc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x511acc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x511acc` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x511acc` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x511acc` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x511acc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x511acc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x511acc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x511acc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x511acc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x511acc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x511acc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x511acc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x511acc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x511acc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x511acc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x511acc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x511acc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x511acc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x511acc` | **COPY** | `(unique, 0x10000916, 8)` | `(const, 0x842b58, 8)` | Direct copy/assignment of a value |
| 4231 | `0x511acc` | **CAST** | `(unique, 0x10001549, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4232 | `0x511ad0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4233 | `0x511ad0` | **CBRANCH** | `` | `(ram, 0x511ad8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4234 | `0x511ad4` | **CALL** | `` | `(ram, 0x32aa00, 8)` | Direct function call |
| 4235 | `0x511ad4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x511ad4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x511ad4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x511ad4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x511ad4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x511ad4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x511ad4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x511ad4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x511ad4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x511ad4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x511ad4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x511ad4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x511ad4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x511ad4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x511ad4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x511ad4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x511ad4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x511ad4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x511ad4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x511ad4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x511ad4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x511ad4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x511ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x511ad4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x511ad4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x511ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4261 | `0x511ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4262 | `0x511ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4263 | `0x511ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x511ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x511ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x511ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x511ad8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4273 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4274 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4275 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4276 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4277 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4278 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4279 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4280 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4281 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4282 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4283 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4284 | `0x511ad8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4285 | `0x511ae0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 4286 | `0x511ae4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x10001551, 8), (unique, 0x1000091e, 8)` | Direct function call |
| 4287 | `0x511ae4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x511ae4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x511ae4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x511ae4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x511ae4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x511ae4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x511ae4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x511ae4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x511ae4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x511ae4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x511ae4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x511ae4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x511ae4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x511ae4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x511ae4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x511ae4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x511ae4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x511ae4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x511ae4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x511ae4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x511ae4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x511ae4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x511ae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x511ae4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x511ae4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x511ae4` | **COPY** | `(unique, 0x1000091e, 8)` | `(const, 0x842b60, 8)` | Direct copy/assignment of a value |
| 4313 | `0x511ae4` | **CAST** | `(unique, 0x10001551, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4314 | `0x511ae8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4315 | `0x511ae8` | **CBRANCH** | `` | `(ram, 0x511ecc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4316 | `0x511af4` | **CALL** | `` | `(ram, 0x322000, 8), (const, 0x1dd, 4), (const, 0x8, 4)` | Direct function call |
| 4317 | `0x511af4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x511af4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x511af4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x511af4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x511af4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x511af4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x511af4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x511af4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x511af4` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x511af4` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x511af4` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x511af4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x511af4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x511af4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x511af4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x511af4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x511af4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x511af4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x511af4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x511af4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x511af4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x511af4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x511af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x511af4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x511af4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x511b00` | **CALL** | `` | `(ram, 0x31e510, 8), (const, 0x401, 4), (const, 0x8, 4)` | Direct function call |
| 4343 | `0x511b00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x511b00` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x511b00` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x511b00` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x511b00` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x511b00` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x511b00` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x511b00` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x511b00` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x511b00` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x511b00` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x511b00` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x511b00` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x511b00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x511b00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x511b00` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x511b00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x511b00` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x511b00` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x511b00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x511b00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x511b00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x511b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x511b00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x511b00` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x511b08` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 4369 | `0x511b08` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x511b08` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x511b08` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x511b08` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x511b08` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x511b08` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x511b08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x511b08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x511b08` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x511b08` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x511b08` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x511b08` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x511b08` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x511b08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x511b08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x511b08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x511b08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x511b08` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x511b08` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x511b08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x511b08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x511b08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x511b08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x511b08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x511b08` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x511b2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31b870, 8), (const, 0x1dd, 4), (VARIABLE, 0x0, 12), (const, 0...` | Direct function call |
| 4395 | `0x511b2c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 4396 | `0x511b2c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x511b2c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x511b2c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x511b2c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x511b2c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x511b2c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x511b2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x511b2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x511b2c` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x511b2c` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x511b2c` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x511b2c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x511b2c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x511b2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x511b2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x511b2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x511b2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x511b2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x511b2c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x511b2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x511b2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x511b2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x511b2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x511b2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x511b2c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x511b2c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x429c6666, 4)` | Direct copy/assignment of a value |
| 4422 | `0x511b2c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 4423 | `0x511b2c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc4068000, 4)` | Direct copy/assignment of a value |
| 4424 | `0x511b2c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc3320000, 4)` | Direct copy/assignment of a value |
| 4425 | `0x511b34` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4426 | `0x511b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013c8, 8), (const, 0x0, 1)` | Store value to memory address |
| 4427 | `0x511b38` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x511b38` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x511b38` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x511b38` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x511b38` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x511b38` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x511b38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x511b38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x511b38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x511b38` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x511b38` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x511b38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x511b38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x511b38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x511b38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x511b38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x511b38` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x511b38` | **PTRSUB** | `(unique, 0x100013c8, 8)` | `(register, 0x4000, 8), (const, 0x574, 8)` | Pointer subtraction or struct field offset access |
| 4445 | `0x511b38` | **PTRSUB** | `(unique, 0x100013d0, 8)` | `(register, 0x4000, 8), (const, 0x575, 8)` | Pointer subtraction or struct field offset access |
| 4446 | `0x511b38` | **PTRSUB** | `(unique, 0x100013d8, 8)` | `(register, 0x4000, 8), (const, 0x576, 8)` | Pointer subtraction or struct field offset access |
| 4447 | `0x511b38` | **PTRSUB** | `(unique, 0x100013e0, 8)` | `(register, 0x4000, 8), (const, 0x577, 8)` | Pointer subtraction or struct field offset access |
| 4448 | `0x511b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 4449 | `0x511b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013d8, 8), (const, 0x0, 1)` | Store value to memory address |
| 4450 | `0x511b38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013e0, 8), (const, 0x0, 1)` | Store value to memory address |
| 4451 | `0x511b3c` | **BRANCH** | `` | `(ram, 0x511ed0, 1)` | Unconditional jump to target address |
| 4452 | `0x511b48` | **CALL** | `` | `(ram, 0x31f240, 8), (unique, 0x10000986, 8)` | Direct function call |
| 4453 | `0x511b48` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x511b48` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x511b48` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x511b48` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x511b48` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x511b48` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x511b48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x511b48` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x511b48` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x511b48` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x511b48` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x511b48` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x511b48` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x511b48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x511b48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x511b48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x511b48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x511b48` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x511b48` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x511b48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x511b48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x511b48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x511b48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x511b48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x511b48` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x511b48` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 4479 | `0x511b4c` | **BRANCH** | `` | `(ram, 0x511ecc, 1)` | Unconditional jump to target address |
| 4480 | `0x511b58` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4481 | `0x511b58` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x511b58` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x511b58` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x511b58` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x511b58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x511b58` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x511b58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x511b58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x511b58` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x511b58` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x511b58` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x511b58` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x511b58` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x511b58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x511b58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x511b58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x511b58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x511b58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x511b58` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x511b58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x511b58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x511b58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x511b58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x511b58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x511b58` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x136, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x511b64` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4507 | `0x511b68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4508 | `0x511b68` | **CBRANCH** | `` | `(ram, 0x511c24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4509 | `0x511b78` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000152c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4510 | `0x511b78` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4511 | `0x511b78` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4512 | `0x511b78` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4513 | `0x511b78` | **CAST** | `(unique, 0x1000152c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4514 | `0x511b7c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4515 | `0x511b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4516 | `0x511b80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4517 | `0x511b80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4518 | `0x511b84` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 4519 | `0x511b84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4520 | `0x511b84` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4521 | `0x511b88` | **CBRANCH** | `` | `(ram, 0x511c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4522 | `0x511b8c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c0e, 8)` | Load value from memory address |
| 4523 | `0x511b8c` | **PTRSUB** | `(unique, 0x10000c0e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4524 | `0x511b94` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4525 | `0x511b98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4526 | `0x511b98` | **CBRANCH** | `` | `(ram, 0x511c24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4527 | `0x511b9c` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4528 | `0x511ba8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4529 | `0x511ba8` | **PTRADD** | `(unique, 0x10001123, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4530 | `0x511ba8` | **PTRSUB** | `(unique, 0x1000112b, 8)` | `(unique, 0x10001123, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4531 | `0x511ba8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000112b, 8), (const, 0x93c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4532 | `0x511bac` | **BRANCH** | `` | `(ram, 0x511c0c, 1)` | Unconditional jump to target address |
| 4533 | `0x511bb8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4534 | `0x511bb8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x511bb8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x511bb8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x511bb8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x511bb8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x511bb8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x511bb8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x511bb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x511bb8` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x511bb8` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x511bb8` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x511bb8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x511bb8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x511bb8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x511bb8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x511bb8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x511bb8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x511bb8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x511bb8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x511bb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x511bb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x511bb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x511bb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x511bb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x511bb8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x511bc4` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4560 | `0x511bc8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 4561 | `0x511bc8` | **CBRANCH** | `` | `(ram, 0x511c24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4562 | `0x511bd8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001528, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4563 | `0x511bd8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4564 | `0x511bd8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4565 | `0x511bd8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4566 | `0x511bd8` | **CAST** | `(unique, 0x10001528, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4567 | `0x511bdc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4568 | `0x511bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4569 | `0x511be0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4570 | `0x511be0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4571 | `0x511be4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 4572 | `0x511be4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 4573 | `0x511be4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4574 | `0x511be8` | **CBRANCH** | `` | `(ram, 0x511c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4575 | `0x511bec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c1e, 8)` | Load value from memory address |
| 4576 | `0x511bec` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4577 | `0x511bf4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4578 | `0x511bf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4579 | `0x511bf8` | **CBRANCH** | `` | `(ram, 0x511c24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4580 | `0x511bfc` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4581 | `0x511c08` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4582 | `0x511c08` | **PTRADD** | `(unique, 0x1000114b, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4583 | `0x511c08` | **PTRSUB** | `(unique, 0x10001153, 8)` | `(unique, 0x1000114b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4584 | `0x511c08` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001153, 8), (const, 0x694, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4585 | `0x511c0c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise OR |
| 4586 | `0x511c0c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4587 | `0x511c0c` | **MULTIEQUAL** | `(unique, 0x4ab00, 1)` | `(unique, 0x4ab00, 1), (unique, 0x4ab00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4588 | `0x511c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4589 | `0x511c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4590 | `0x511c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4591 | `0x511c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4592 | `0x511c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4593 | `0x511c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4594 | `0x511c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4595 | `0x511c0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4596 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4597 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4598 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4599 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4600 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4601 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4602 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4603 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4604 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4605 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4606 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4607 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4608 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4609 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4610 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4611 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4612 | `0x511c0c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4613 | `0x511c10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x39, 4)` | Integer equality comparison (==) |
| 4614 | `0x511c14` | **CBRANCH** | `` | `(ram, 0x511f0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4615 | `0x511c14` | **INT_SEXT** | `(register, 0x4000, 4)` | `(unique, 0x10001530, 1)` | Sign-extend integer to a larger bit-width |
| 4616 | `0x511c14` | **CAST** | `(unique, 0x10001530, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 4617 | `0x511c18` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b910, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 4618 | `0x511c18` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x511c18` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x511c18` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x511c18` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4622 | `0x511c18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4623 | `0x511c18` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4624 | `0x511c18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4625 | `0x511c18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4626 | `0x511c18` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4627 | `0x511c18` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4628 | `0x511c18` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4629 | `0x511c18` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4630 | `0x511c18` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4631 | `0x511c18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4632 | `0x511c18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4633 | `0x511c18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4634 | `0x511c18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x511c18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x511c18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x511c18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x511c18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x511c18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x511c18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x511c18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x511c18` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x511c20` | **BRANCH** | `` | `(ram, 0x511ec4, 1)` | Unconditional jump to target address |
| 4644 | `0x511c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4645 | `0x511c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4646 | `0x511c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4647 | `0x511c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4648 | `0x511c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4649 | `0x511c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4650 | `0x511c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4651 | `0x511c24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4652 | `0x511c24` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x986214, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 4653 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4654 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xaf8400, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4655 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 4656 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4657 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4658 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4659 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4660 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4661 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4662 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 4663 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4664 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4665 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4666 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4667 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 4668 | `0x511c24` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 4669 | `0x511c28` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4670 | `0x511c2c` | **BRANCH** | `` | `(ram, 0x511ec4, 1)` | Unconditional jump to target address |
| 4671 | `0x511c30` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4672 | `0x511c34` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4673 | `0x511c38` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10001814, 4)` | Direct copy/assignment of a value |
| 4674 | `0x511c38` | **CAST** | `(unique, 0x10001814, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 4675 | `0x511c40` | **COPY** | `(register, 0x5120, 4)` | `(unique, 0x10001818, 4)` | Direct copy/assignment of a value |
| 4676 | `0x511c40` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4677 | `0x511c40` | **CAST** | `(unique, 0x10001818, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 4678 | `0x511c48` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000181c, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 4679 | `0x511c48` | **CBRANCH** | `` | `(ram, 0x511c5c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 4680 | `0x511c48` | **COPY** | `(unique, 0x100014c0, 4)` | `(unique, 0x10001820, 4)` | Direct copy/assignment of a value |
| 4681 | `0x511c48` | **CAST** | `(unique, 0x1000181c, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 4682 | `0x511c48` | **CAST** | `(unique, 0x10001820, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 4683 | `0x511c54` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10001824, 4), (unique, 0x10001828, 4)` | Direct function call |
| 4684 | `0x511c54` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4685 | `0x511c54` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4686 | `0x511c54` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4687 | `0x511c54` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4688 | `0x511c54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4689 | `0x511c54` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4690 | `0x511c54` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4691 | `0x511c54` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4692 | `0x511c54` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4693 | `0x511c54` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4694 | `0x511c54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4695 | `0x511c54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4696 | `0x511c54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4697 | `0x511c54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4698 | `0x511c54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4699 | `0x511c54` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4700 | `0x511c54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4701 | `0x511c54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4702 | `0x511c54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4703 | `0x511c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4704 | `0x511c54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4705 | `0x511c54` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4706 | `0x511c54` | **CAST** | `(unique, 0x10001824, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 4707 | `0x511c54` | **CAST** | `(unique, 0x10001828, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 4708 | `0x511c5c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100014c0, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4709 | `0x511c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4710 | `0x511c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (stack, 0xffffffffffffff08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4711 | `0x511c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4712 | `0x511c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (stack, 0xffffffffffffff18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4713 | `0x511c5c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4714 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4715 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4716 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4717 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4718 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4719 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4720 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4721 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4722 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4723 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4724 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4725 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4726 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4727 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4728 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4729 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4730 | `0x511c5c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4731 | `0x511c60` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325e20, 8), (unique, 0x1000182c, 8)` | Direct function call |
| 4732 | `0x511c60` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4733 | `0x511c60` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4734 | `0x511c60` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4735 | `0x511c60` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4736 | `0x511c60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4737 | `0x511c60` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4738 | `0x511c60` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4739 | `0x511c60` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4740 | `0x511c60` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4741 | `0x511c60` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4742 | `0x511c60` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4743 | `0x511c60` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4744 | `0x511c60` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4745 | `0x511c60` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4746 | `0x511c60` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4747 | `0x511c60` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4748 | `0x511c60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4749 | `0x511c60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4750 | `0x511c60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4751 | `0x511c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4752 | `0x511c60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4753 | `0x511c60` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4754 | `0x511c60` | **CAST** | `(unique, 0x1000182c, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 4755 | `0x511c64` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 4756 | `0x511c68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4757 | `0x511c80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31df60, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 4758 | `0x511c80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4759 | `0x511c80` | **INDIRECT** | `(stack, 0xffffffffffffff08, 8)` | `(stack, 0xffffffffffffff08, 8), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4760 | `0x511c80` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4761 | `0x511c80` | **INDIRECT** | `(stack, 0xffffffffffffff18, 8)` | `(stack, 0xffffffffffffff18, 8), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4762 | `0x511c80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100014fc, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4763 | `0x511c80` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10001500, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4764 | `0x511c80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4765 | `0x511c80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4766 | `0x511c80` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4767 | `0x511c80` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4768 | `0x511c80` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4769 | `0x511c80` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4770 | `0x511c80` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4771 | `0x511c80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4772 | `0x511c80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4773 | `0x511c80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4774 | `0x511c80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4775 | `0x511c80` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4776 | `0x511c80` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4777 | `0x511c80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4778 | `0x511c80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4779 | `0x511c80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4780 | `0x511c80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4781 | `0x511c80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4782 | `0x511c80` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4783 | `0x511c80` | **COPY** | `(unique, 0x100014fc, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 4784 | `0x511c80` | **COPY** | `(unique, 0x10001500, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 4785 | `0x511c84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4786 | `0x511c84` | **PTRSUB** | `(unique, 0x10000c2e, 8)` | `(register, 0x4098, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 4787 | `0x511c84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c2e, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 4788 | `0x511c90` | **INT_SUB** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x39, 1)` | Integer subtraction |
| 4789 | `0x511c94` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x10001834, 1)` | Unsigned integer less-than (<) |
| 4790 | `0x511c94` | **CAST** | `(unique, 0x10001834, 1)` | `(unique, 0x24300, 1)` | Type cast without changing bit representation |
| 4791 | `0x511c98` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4792 | `0x511c98` | **CBRANCH** | `` | `(ram, 0x511e50, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4793 | `0x511c9c` | **CBRANCH** | `` | `(ram, 0x511e5c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4794 | `0x511ca0` | **COPY** | `(register, 0x4040, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 4795 | `0x511ca4` | **BRANCH** | `` | `(ram, 0x511e58, 1)` | Unconditional jump to target address |
| 4796 | `0x511ca8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4797 | `0x511cac` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4798 | `0x511cb8` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4799 | `0x511cb8` | **COPY** | `(unique, 0x10001420, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 4800 | `0x511cc0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(unique, 0x10001779, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 4801 | `0x511cc0` | **CBRANCH** | `` | `(ram, 0x511da0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 4802 | `0x511cc0` | **CAST** | `(unique, 0x10001779, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 4803 | `0x511cc4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4804 | `0x511cc8` | **BRANCH** | `` | `(ram, 0x511dbc, 1)` | Unconditional jump to target address |
| 4805 | `0x511cc8` | **COPY** | `(unique, 0x100014c4, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 4806 | `0x511ccc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4807 | `0x511cd0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4808 | `0x511cd0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4809 | `0x511cd0` | **PTRSUB** | `(unique, 0x1000116b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4810 | `0x511cd0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000116b, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4811 | `0x511cd4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x39, 4)` | Integer subtraction |
| 4812 | `0x511cd4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 4813 | `0x511cd8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 4814 | `0x511cdc` | **CBRANCH** | `` | `(ram, 0x511ce4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 4815 | `0x511ce0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 4816 | `0x511ce0` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4817 | `0x511ce0` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4818 | `0x511ce0` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4819 | `0x511ce0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4820 | `0x511ce0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4821 | `0x511ce0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4822 | `0x511ce0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4823 | `0x511ce0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4824 | `0x511ce0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4825 | `0x511ce0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4826 | `0x511ce0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4827 | `0x511ce0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4828 | `0x511ce0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4829 | `0x511ce0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4830 | `0x511ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4831 | `0x511ce0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4832 | `0x511ce0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4833 | `0x511ce0` | **PTRSUB** | `(unique, 0x1000117b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4834 | `0x511ce0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000117b, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4835 | `0x511ce4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4836 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (ram, 0x986214, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4837 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (ram, 0xaf83fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4838 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (ram, 0xaf8400, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4839 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4840 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4841 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4842 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4843 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4844 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4845 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4846 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4847 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4848 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4849 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4850 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4851 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4852 | `0x511ce4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4853 | `0x511ce4` | **PTRSUB** | `(unique, 0x1000118b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4854 | `0x511ce4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000118b, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4855 | `0x511ce8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000175d, 8)` | Load value from memory address |
| 4856 | `0x511ce8` | **PTRSUB** | `(unique, 0x1000119b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4857 | `0x511ce8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000119b, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4858 | `0x511ce8` | **CAST** | `(unique, 0x1000175d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4859 | `0x511cf0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4860 | `0x511cf4` | **INT_AND** | `(unique, 0x10000827, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 4861 | `0x511cf4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000827, 1), (const, 0x18, 1)` | Bitwise OR |
| 4862 | `0x511cf8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffef, 8)` | Bitwise AND |
| 4863 | `0x511cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4864 | `0x511cfc` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4865 | `0x511cfc` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4866 | `0x511cfc` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4867 | `0x511cfc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4868 | `0x511cfc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4869 | `0x511cfc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4870 | `0x511cfc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4871 | `0x511cfc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4872 | `0x511cfc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4873 | `0x511cfc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4874 | `0x511cfc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4875 | `0x511cfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4876 | `0x511cfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4877 | `0x511cfc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4878 | `0x511cfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4879 | `0x511cfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4880 | `0x511cfc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4881 | `0x511cfc` | **PTRSUB** | `(unique, 0x100011ab, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4882 | `0x511cfc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100011ab, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4883 | `0x511d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001765, 8), (register, 0x4048, 8)` | Store value to memory address |
| 4884 | `0x511d00` | **INDIRECT** | `(ram, 0x986214, 2)` | `(ram, 0x986214, 2), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4885 | `0x511d00` | **INDIRECT** | `(ram, 0xaf83fc, 4)` | `(ram, 0xaf83fc, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4886 | `0x511d00` | **INDIRECT** | `(ram, 0xaf8400, 4)` | `(ram, 0xaf8400, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4887 | `0x511d00` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4888 | `0x511d00` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4889 | `0x511d00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4890 | `0x511d00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4891 | `0x511d00` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4892 | `0x511d00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4893 | `0x511d00` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4894 | `0x511d00` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4895 | `0x511d00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4896 | `0x511d00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4897 | `0x511d00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4898 | `0x511d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4899 | `0x511d00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4900 | `0x511d00` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xaa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4901 | `0x511d00` | **PTRSUB** | `(unique, 0x100011bb, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |

---

[Next part →](CRunningScript_ProcessCommands700To799_0x510a38_2.md)