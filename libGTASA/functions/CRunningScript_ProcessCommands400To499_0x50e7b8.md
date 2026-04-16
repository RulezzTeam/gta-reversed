_Part 1 of 2_ | [Next part](CRunningScript_ProcessCommands400To499_0x50e7b8_2.md)

---

# Function: `ProcessCommands400To499`

> **Qualified Name:** `CRunningScript::ProcessCommands400To499`

| Property | Value |
| -------- | ----- |
| **Address** | `0x50e7b8` |
| **Signature** | `Int8 ProcessCommands400To499(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 813 |
| **Body Range** | `0x50e7b8` .. `0x50f46b` |

## Function Metadata

**Comment:**

script2.cpp:2846
DWARF DIE: 691905
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands400To499(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x50e7b8
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands400To499(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CharInAreaCheckCommand @ 0x320840 | CRunningScript
 * CALLEE: LocateCarCommand @ 0x322dd0 | CRunningScript
 * CALLEE: CarInAreaCheckCommand @ 0x322480 | CRunningScript
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: AddCarToCheck @ 0x328640 | CUpsideDownCarCheck
 * CALLEE: RemoveCarFromCheck @ 0x31a430 | CUpsideDownCarCheck
 * CALLEE: MakePlayerSafe @ 0x320e80 | CPlayerInfo
 * CALLEE: ForceWeather @ 0x31d8f0 | CWeather
 * CALLEE: ForceWeatherNow @ 0x325380 | CWeather
 * CALLEE: ReleaseWeather @ 0x32c9b0 | CWeather
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ClearSpaceForMissionEntity @ 0x32ff00 | CTheScripts
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AddBigMessageWithNumber @ 0x31eb80 | CMessages
 * CALLEE: AddMessageWithNumber @ 0x32d0e0 | CMessages
 * CALLEE: AddMessageJumpQWithNumber @ 0x31b910 | CMessages
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: SwitchRoadsOffInArea @ 0x32fde0 | CPathFind
 * CALLEE: SetMaximumWantedLevel @ 0x31a8d0 | CWanted
 * CALLEE: GiveWeapon @ 0x324800 | CPed
 * CALLEE: SetCurrentWeapon @ 0x32ea80 | CPed
 * CALLEE: StoreParameters @ 0x32a650 | CRunningScript
 * CALLEE: IsVehicleStopped @ 0x32ec20 | CTheScripts
 * CALLEE: UpdateCompareFlag @ 0x330ac0 | CRunningScript
 * CALLEE: CleanUpThisPed @ 0x31aba0 | CTheScripts
 * CALLEE: RemoveEntityFromList @ 0x32e990 | CMissionCleanup
 * CALLEE: CleanUpThisVehicle @ 0x322640 | CTheScripts
 * CALLEE: CleanUpThisObject @ 0x323970 | CTheScripts
 * TYPE: ulong | ulong
 * TYPE: StorageType * | StorageType
 * TYPE: undefined8 | undefined8
 * TYPE: uint8 * | uint8
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: GxtChar * | GxtChar
 * TYPE: CPed * | CPed
 * TYPE: CObject * | CObject
 * TYPE: CCopPed * | CCopPed
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined4 | undefined4
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: CPedFlags * | CPedFlags
 * TYPE: typedef Int8 char | typedef Int8 char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script2.cpp:2846
   DWARF DIE: 691905
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands400To499(CRunningScript * this, Int32 CurrCommand)
    */

Int8 __thiscall CRunningScript::ProcessCommands400To499(CRunningScript *this,Int32 CurrCommand)

{
  CPedFlags *pCVar1;
  long lVar2;
  bool bVar3;
  Int8 IVar4;
  Bool8 BVar5;
  int32 weaponSlot;
  int iVar6;
  GxtChar *pGVar7;
  CPed *pCVar8;
  CObject *pObj;
  CCopPed *this_00;
  CWeaponInfo *pCVar9;
  Int16 Number;
  uint uVar10;
  ulong uVar11;
  StorageType *pauVar12;
  ulong uVar13;
  StorageType *pauVar14;
  undefined8 uVar15;
  uint8 *puVar16;
  ulong uVar17;
  long lVar18;
  CEntity *pEnt;
  bool bVar19;
  CVehicle *pCVar20;
  long lVar21;
  float MinX;
  float fVar22;
  undefined4 extraout_var;
  float MinY;
  float MinZ;
  float MaxZ;
  RwReal RVar23;
  RwReal RVar24;
  undefined1[8] local_98 [8];
  RwReal local_90;
  bool local_60;
  long local_58;
  
                    /* Unresolved local var: Char[10] TextLabel@[DW_OP_breg31(sp): +24]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: UInt32 CurrentTime@[???]
                       Unresolved local var: GxtChar * pString@[???]
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: UInt32 loop@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: Int32 WeaponSlot@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: Bool8 WeaponAlreadyAdded@[???] */
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  IVar4 = -1;
  switch(CurrCommand) {
  case 400:
    CollectParameters(this,1);
    CUpsideDownCarCheck::AddCarToCheck(&CTheScripts::UpsideDownCars,ScriptParams[0]);
    break;
  case 0x191:
    CollectParameters(this,1);
    CUpsideDownCarCheck::RemoveCarFromCheck(&CTheScripts::UpsideDownCars,ScriptParams[0]);
    break;
  default:
    goto switchD_0050e808_caseD_192;
  case 0x1a1:
  case 0x1a2:
  case 0x1a3:
  case 0x1a4:
  case 0x1a5:
  case 0x1a6:
  case 0x1a7:
  case 0x1a8:
  case 0x1a9:
  case 0x1aa:
    CharInAreaCheckCommand(this,CurrCommand);
    break;
  case 0x1ab:
  case 0x1ac:
    CarInAreaCheckCommand(this,CurrCommand);
    break;
  case 0x1ad:
  case 0x1ae:
  case 0x1af:
  case 0x1b0:
    LocateCarCommand(this,CurrCommand);
    break;
  case 0x1b2:
    CollectParameters(this,3);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar8 = (CPed *)0x0;
    }
    else {
      pCVar8 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    weaponSlot = CPed::GiveWeapon(pCVar8,ScriptParams[1],ScriptParams[2],true);
    bVar3 = CPed::IsPlayer(pCVar8);
    if (bVar3) {
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
      IVar4 = '\0';
      pCVar8->m_pPlayerData->m_nChosenWeapon = (int8)weaponSlot;
      goto switchD_0050e808_caseD_192;
    }
    CPed::SetCurrentWeapon(pCVar8,weaponSlot);
    if ((((pCVar8->m_nPedFlags).field_0x1 & 1) != 0) && (pCVar8->m_pMyVehicle != (CVehicle *)0x0)) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      pCVar9 = CWeaponInfo::GetWeaponInfo
                         (pCVar8->m_WeaponSlots[pCVar8->m_nCurrentWeapon].m_eWeaponType,'\x01');
      CPed::RemoveWeaponModel(pCVar8,pCVar9->m_modelId);
    }
    break;
  case 0x1b4:
    CollectParameters(this,2);
    if (ScriptParams[1] == 0) {
      CPlayerInfo::MakePlayerSafe(CWorld::Players + ScriptParams[0],true,10.0);
    }
    else {
      if (CCutsceneMgr::IntroTextIsActiveHack != false) {
        CCutsceneMgr::IntroTextIsActiveHack = false;
      }
      CPlayerInfo::MakePlayerSafe(CWorld::Players + ScriptParams[0],false,10.0);
    }
    break;
  case 0x1b5:
    CollectParameters(this,1);
    CWeather::ForceWeather((Int16)ScriptParams._0_8_);
    break;
  case 0x1b6:
    CollectParameters(this,1);
    CWeather::ForceWeatherNow((Int16)ScriptParams._0_8_);
    break;
  case 0x1b7:
    CWeather::ReleaseWeather();
    break;
  case 0x1b9:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar8 = (CPed *)0x0;
    }
    else {
      pCVar8 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    if (ScriptParams[1] == 0) {
      bVar3 = CPed::IsPlayer(pCVar8);
      if (bVar3) {
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
        IVar4 = '\0';
        pCVar8->m_pPlayerData->m_nChosenWeapon = '\0';
        goto switchD_0050e808_caseD_192;
      }
      CPed::SetCurrentWeapon(pCVar8,0);
    }
    else {
      lVar18 = 0;
      lVar21 = 0x730;
      while( true ) {
        if (*(int *)((long)&(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.
                            _vptr_CPlaceable + lVar21) == ScriptParams[1]) {
          bVar3 = CPed::IsPlayer(pCVar8);
          if (bVar3) {
            pCVar8->m_pPlayerData->m_nChosenWeapon = (int8)lVar18;
          }
          else {
            CPed::SetCurrentWeapon(pCVar8,(int)lVar18);
          }
        }
        if (lVar18 == 0xc) break;
        lVar18 = lVar18 + 1;
        lVar21 = lVar21 + 0x20;
      }
    }
    break;
  case 0x1bb:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar14 = (StorageType *)0x0;
    }
    else {
      pauVar14 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    Number = 3;
    puVar16 = *pauVar14 + 8;
    if (*(long *)(*pauVar14 + 0x18) != 0) {
      puVar16 = (uint8 *)(*(long *)(*pauVar14 + 0x18) + 0x30);
    }
    ScriptParams._0_8_ = *(undefined8 *)puVar16;
    ScriptParams[2] = *(Int32 *)(puVar16 + 8);
    goto LAB_0050f188;
  case 0x1bc:
    CollectParameters(this,4);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if (((-1 < ScriptParams[0]) &&
        ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] ==
         (ScriptParams[0] & 0xffU))) &&
       (pEnt = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8)),
       pEnt != (CEntity *)0x0)) {
      RVar23 = (RwReal)ScriptParams[2];
      uVar17 = (ulong)(uint)ScriptParams[2];
      uVar11 = (ulong)(uint)ScriptParams[3];
      RVar24 = (RwReal)ScriptParams[1];
      uVar13 = (ulong)(uint)ScriptParams[1];
      if ((float)ScriptParams[3] <= -100.0) {
        fVar22 = CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
        uVar11 = CONCAT44(extraout_var,fVar22);
      }
      (*(pEnt->super_CPlaceable)._vptr_CPlaceable[0xf])(uVar13,uVar17,uVar11,pEnt,0);
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_90 = (RwReal)uVar11;
      local_98._0_4_ = RVar24;
      local_98._4_4_ = RVar23;
      CTheScripts::ClearSpaceForMissionEntity((CVector *)local_98,pEnt);
    }
    break;
  case 0x1bd:
    uVar10 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    goto LAB_0050ef38;
  case 0x1c0:
    CollectParameters(this,1);
                    /* Begin: inline Int32 GetWantedLevel(CPlayerPed * this)
                       Begin: inline CWanted * GetPlayerWanted(CPed * this) */
    ScriptParams[0] =
         (((CWorld::Players[ScriptParams[0]].pPed)->super_CPed).m_pPlayerData)->m_Wanted->
         m_WantedLevel;
    goto LAB_0050ef3c;
  case 0x1c1:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar20 = (CVehicle *)0x0;
    }
    else {
      pCVar20 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    BVar5 = CTheScripts::IsVehicleStopped(pCVar20);
    bVar3 = BVar5 != '\0';
    goto LAB_0050f1a8;
  case 0x1c2:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar8 = (CPed *)0x0;
    }
    else {
      pCVar8 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CTheScripts::CleanUpThisPed(pCVar8);
    if (this->IsThisAMissionScript != '\0') {
      goto LAB_0050f1c4;
    }
    break;
  case 0x1c3:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar20 = (CVehicle *)0x0;
    }
    else {
      pCVar20 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CTheScripts::CleanUpThisVehicle(pCVar20);
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::RemoveEntityFromList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\x01');
    }
    break;
  case 0x1c4:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pObj = (CObject *)0x0;
    }
    else {
      pObj = (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CTheScripts::CleanUpThisObject(pObj);
    if (this->IsThisAMissionScript != '\0') {
      goto LAB_0050f214;
    }
    break;
  case 0x1c5:
    CollectParameters(this,1);
LAB_0050f1c4:
    CMissionCleanup::RemoveEntityFromList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\x02');
    break;
  case 0x1c7:
    CollectParameters(this,1);
LAB_0050f214:
    CMissionCleanup::RemoveEntityFromList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\x03');
    break;
  case 0x1c8:
    CollectParameters(this,4);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar20 = (CVehicle *)0x0;
    }
    else {
      pCVar20 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    GetCorrectPedModelIndexForEmergencyServiceType(this,ScriptParams[1],ScriptParams + 2);
    if (ScriptParams[1] == 6) {
      this_00 = CPed::operator_new(0x9c8);
      CCopPed::CCopPed(this_00,ScriptParams[2]);
    }
    else {
      uVar10 = ScriptParams[1] | 1;
      this_00 = CPed::operator_new(0x988);
      if (uVar10 == 0x13) {
        CEmergencyPed::CEmergencyPed((CEmergencyPed *)this_00,ScriptParams[1],ScriptParams[2]);
      }
      else {
        CCivilianPed::CCivilianPed((CCivilianPed *)this_00,ScriptParams[1],ScriptParams[2]);
      }
    }
    CPed::SetCharCreatedBy(&this_00->super_CPed,'\x02');
    pCVar1 = &(this_00->super_CPed).m_nPedFlags;
    uVar11 = *(ulong *)pCVar1;
    uVar15 = *(undefined8 *)&(this_00->super_CPed).m_nPedFlags.field_0x8;
    *(ulong *)pCVar1 = uVar11 & 0xffffffff7fffffff;
    if (((byte)(pCVar20->m_nVehicleFlags).field_0x1 >> 1 & 1) != 0) {
      *(ulong *)pCVar1 = uVar11 & 0xffffffff7fffdfff;
      *(undefined8 *)&(this_00->super_CPed).m_nPedFlags.field_0x8 = uVar15;
    }
                    /* Begin: lexical_block_37
                       Unresolved local var: int iTargetDoor@[???]
                       Unresolved local var: int iSeat@[???]
                       Unresolved local var: CTaskSimpleCarSetPedInAsPassenger task@[???] */
    if (ScriptParams[3] < 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = CCarEnterExit::ComputeTargetDoorToEnterAsPassenger(pCVar20,ScriptParams[3]);
    }
    CTaskSimpleCarSetPedInAsPassenger::CTaskSimpleCarSetPedInAsPassenger
              ((CTaskSimpleCarSetPedInAsPassenger *)local_98,pCVar20,iVar6,
               (CTaskUtilityLineUpPedWithCar *)0x0);
    local_60 = true;
    CTaskSimpleCarSetPedInAsPassenger::ProcessPed
              ((CTaskSimpleCarSetPedInAsPassenger *)local_98,&this_00->super_CPed);
    CTaskSimpleCarSetPedInAsPassenger::~CTaskSimpleCarSetPedInAsPassenger
              ((CTaskSimpleCarSetPedInAsPassenger *)local_98);
    CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + 1;
    CWorld::Add((CEntity *)this_00);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
    iVar6 = (int)((long)this_00 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
    ScriptParams[0] = (uint)CPools::ms_pPedPool->m_aFlags[iVar6 * 0x39409d09] | iVar6 * 0x409d0900;
    StoreParameters(this,1);
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\x02');
    }
    break;
  case 0x1e3:
    ReadTextLabelFromScript(this,local_98,'\b');
    pGVar7 = CText::Get(&TheText,local_98);
    CollectParameters(this,3);
    CMessages::AddBigMessageWithNumber
              (pGVar7,ScriptParams[1],(short)ScriptParams[2] - 1,ScriptParams[0],-1,-1,-1,-1,-1);
    break;
  case 0x1e4:
    ReadTextLabelFromScript(this,local_98,'\b');
    pGVar7 = CText::Get(&TheText,local_98);
    CollectParameters(this,3);
    CMessages::AddMessageWithNumber
              (local_98,pGVar7,ScriptParams[1],(UInt16)ScriptParams[2],ScriptParams[0],-1,-1,-1,-1,
               -1,CTheScripts::bAddNextMessageToPreviousBriefs != '\0');
    goto LAB_0050ee3c;
  case 0x1e5:
    ReadTextLabelFromScript(this,local_98,'\b');
    pGVar7 = CText::Get(&TheText,local_98);
    CollectParameters(this,3);
    CMessages::AddMessageJumpQWithNumber
              (pGVar7,ScriptParams[1],(UInt16)ScriptParams[2],ScriptParams[0],-1,-1,-1,-1,-1,
               CTheScripts::bAddNextMessageToPreviousBriefs != '\0');
LAB_0050ee3c:
    IVar4 = '\0';
    CTheScripts::bAddNextMessageToPreviousBriefs = '\x01';
    goto switchD_0050e808_caseD_192;
  case 0x1e7:
    CollectParameters(this,6);
    bVar3 = false;
    goto LAB_0050ee90;
  case 0x1e8:
    CollectParameters(this,6);
    bVar3 = true;
LAB_0050ee90:
    MinX = (float)NEON_fminnm(ScriptParams[0],ScriptParams[3]);
    MinY = (float)NEON_fminnm(ScriptParams[1],ScriptParams[4]);
    fVar22 = (float)ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[4]) {
      fVar22 = (float)ScriptParams[4];
    }
    MinZ = (float)NEON_fminnm(ScriptParams[2],ScriptParams[5]);
    MaxZ = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= (float)ScriptParams[5]) {
      MaxZ = (float)ScriptParams[5];
    }
    CPathFind::SwitchRoadsOffInArea
              (&ThePaths,MinX,(float)ScriptParams[0],MinY,fVar22,MinZ,MaxZ,bVar3,true,false);
    break;
  case 0x1e9:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    uVar10 = (uint)CPools::ms_pVehiclePool->m_aStorage[(ulong)ScriptParams._0_8_ >> 8 & 0xffffff]
                   [0x5e8];
    goto LAB_0050ef38;
  case 0x1ea:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    uVar10 = (uint)CPools::ms_pVehiclePool->m_aStorage[(ulong)ScriptParams._0_8_ >> 8 & 0xffffff]
                   [0x5ec];
LAB_0050ef38:
    ScriptParams[0] = uVar10;
LAB_0050ef3c:
    Number = 1;
LAB_0050f188:
    StoreParameters(this,Number);
    break;
  case 0x1eb:
    CollectParameters(this,1);
    IVar4 = '\0';
    CCarCtrl::CarDensityMultiplier = (float)ScriptParams[0];
    goto switchD_0050e808_caseD_192;
  case 0x1ec:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if (((-1 < ScriptParams[0]) &&
        (uVar10 = (uint)ScriptParams[0] >> 8,
        (uint)CPools::ms_pVehiclePool->m_aFlags[uVar10] == (ScriptParams[0] & 0xffU))) &&
       (pauVar12 = CPools::ms_pVehiclePool->m_aStorage, pauVar12 + uVar10 != (StorageType *)0x0)) {
      puVar16 = pauVar12[uVar10] + 100;
      if (ScriptParams[1] == 0) {
        *(uint *)puVar16 = *(uint *)puVar16 & 0xfffffffe;
        lVar18 = *(long *)(pauVar12[uVar10] + 0x4a8);
        *(undefined4 *)(pauVar12[uVar10] + 0xb0) = *(undefined4 *)(lVar18 + 4);
        *(undefined4 *)(pauVar12[uVar10] + 0xb4) = *(undefined4 *)(lVar18 + 0xc);
        fVar22 = *(float *)(lVar18 + 0x24);
      }
      else {
        *(uint *)puVar16 = *(uint *)puVar16 | 1;
        lVar18 = *(long *)(pauVar12[uVar10] + 0x4a8);
        *(float *)(pauVar12[uVar10] + 0xb0) = *(float *)(lVar18 + 4) * 3.0;
        *(float *)(pauVar12[uVar10] + 0xb4) = *(float *)(lVar18 + 0xc) * 5.0;
        fVar22 = *(float *)(lVar18 + 0x24) + *(float *)(lVar18 + 0x24);
      }
      IVar4 = '\0';
      *(float *)(pauVar12[uVar10] + 0xc4) = fVar22;
      goto switchD_0050e808_caseD_192;
    }
    break;
  case 0x1f0:
    CollectParameters(this,1);
    CWanted::SetMaximumWantedLevel(ScriptParams[0]);
    break;
  case 499:
    bVar3 = true;
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    uVar17 = (ulong)ScriptParams._0_8_ >> 8 & 0xffffff;
    uVar11 = (ulong)CPools::ms_pVehiclePool->m_aStorage[uVar17][0xe9];
    if (uVar11 != 0) {
      uVar13 = 0;
      bVar19 = true;
      do {
        lVar18 = *(long *)(CPools::ms_pVehiclePool->m_aStorage[uVar17] + uVar13 * 8 + 0xf0);
        bVar3 = bVar19;
                    /* Begin: inline bool GetIsTypeBuilding(CEntity * this) */
        if ((lVar18 != 0) && (bVar3 = false, 1 < (byte)((*(byte *)(lVar18 + 0x5a) & 7) - 1))) {
          bVar3 = bVar19;
        }
        uVar13 = uVar13 + 1;
        bVar19 = bVar3;
      } while (uVar13 < uVar11);
    }
LAB_0050f1a8:
    UpdateCompareFlag(this,bVar3);
  }
  IVar4 = '\0';
switchD_0050e808_caseD_192:
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar4;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x50e7d8` | **CALLOTHER** | `(unique, 0x10000324, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x50e7dc` | **INT_ADD** | `(unique, 0x10000a7c, 8)` | `(unique, 0x10000324, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x50e7dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x50e7dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000a7c, 8)` | Type cast without changing bit representation |
| 4 | `0x50e7ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 5 | `0x50e808` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x50e810` | **CALL** | `` | `(ram, 0x320840, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 7 | `0x50e810` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x50e810` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x50e810` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x50e810` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x50e810` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x50e810` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x50e810` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x50e810` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x50e810` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x50e810` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x50e810` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x50e810` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x50e810` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x50e810` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x50e810` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x50e810` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x50e810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x50e810` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x826, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x50e814` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 26 | `0x50e81c` | **CALL** | `` | `(ram, 0x322dd0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 27 | `0x50e81c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x50e81c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x50e81c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x50e81c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x50e81c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x50e81c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x50e81c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x50e81c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x50e81c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x50e81c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x50e81c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x50e81c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x50e81c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x50e81c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x50e81c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x50e81c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x50e81c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x50e81c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x81e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x50e820` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 46 | `0x50e828` | **CALL** | `` | `(ram, 0x322480, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 47 | `0x50e828` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x50e828` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x50e828` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x50e828` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x50e828` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x50e828` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x50e828` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x50e828` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x50e828` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x50e828` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x50e828` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x50e828` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x50e828` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x50e828` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x50e828` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x50e828` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x50e828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x50e828` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x50e82c` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 66 | `0x50e838` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 67 | `0x50e838` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x50e838` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x50e838` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x50e838` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x50e838` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x50e838` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x50e838` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x50e838` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x50e838` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x50e838` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x50e838` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x50e838` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x50e838` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x50e838` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x50e838` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x50e838` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x50e838` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x50e838` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x50e848` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 86 | `0x50e850` | **CALL** | `` | `(ram, 0x328640, 8), (unique, 0x1000047b, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 87 | `0x50e850` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x50e850` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x50e850` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x50e850` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x50e850` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x50e850` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x50e850` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x50e850` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x50e850` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x50e850` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x50e850` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x50e850` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x50e850` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x50e850` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x50e850` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x50e850` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x50e850` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x50e850` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x50e850` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(const, 0x0, 8), (const, 0xaf5ecc, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x50e854` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 107 | `0x50e860` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 108 | `0x50e860` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x50e860` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x50e860` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x50e860` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x50e860` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x50e860` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x50e860` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x50e860` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x50e860` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x50e860` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x50e860` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x50e860` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x50e860` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x50e860` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x50e860` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x50e860` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x50e860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x50e860` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x82b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x50e870` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x50e878` | **CALL** | `` | `(ram, 0x31a430, 8), (unique, 0x10000483, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 128 | `0x50e878` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x50e878` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x50e878` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x50e878` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x50e878` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x50e878` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x50e878` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x50e878` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x50e878` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x50e878` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x50e878` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x50e878` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x50e878` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x50e878` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x50e878` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x50e878` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x50e878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x50e878` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x50e878` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(const, 0x0, 8), (const, 0xaf5ecc, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x50e87c` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 148 | `0x50e888` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 149 | `0x50e888` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x50e888` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x50e888` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x50e888` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x50e888` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x50e888` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x50e888` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x50e888` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x50e888` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x50e888` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x50e888` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x50e888` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x50e888` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x50e888` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x50e888` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x50e888` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x50e888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x50e888` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x50e894` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x50e898` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 169 | `0x50e898` | **CBRANCH** | `` | `(ram, 0x50f0c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 170 | `0x50e8a4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c8e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 171 | `0x50e8a4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 172 | `0x50e8a4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 173 | `0x50e8a4` | **CAST** | `(unique, 0x10000c8e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 174 | `0x50e8ac` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x50e8ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x50e8b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x50e8b0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 178 | `0x50e8b4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 179 | `0x50e8b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 180 | `0x50e8b4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 181 | `0x50e8b8` | **CBRANCH** | `` | `(ram, 0x50f0c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 182 | `0x50e8bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100004cb, 8)` | Load value from memory address |
| 183 | `0x50e8bc` | **PTRSUB** | `(unique, 0x100004cb, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x50e8c4` | **PTRADD** | `(unique, 0x10000c92, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 185 | `0x50e8c4` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000c92, 8)` | Type cast without changing bit representation |
| 186 | `0x50e8c8` | **BRANCH** | `` | `(ram, 0x50f0c4, 1)` | Unconditional jump to target address |
| 187 | `0x50e8d4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 188 | `0x50e8d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x50e8d4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x50e8d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x50e8d4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x50e8d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x50e8d4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x50e8d4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x50e8d4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x50e8d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x50e8d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x50e8d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x50e8d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x50e8d4` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x50e8d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x50e8d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x50e8d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x50e8d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x50e8d4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x50e8e8` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 207 | `0x50e8e8` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 208 | `0x50e8f0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 209 | `0x50e8f4` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x50e8f4` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000049b, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x50e8f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 212 | `0x50e8f8` | **CBRANCH** | `` | `(ram, 0x50f2c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 213 | `0x50e908` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xca892a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 214 | `0x50e908` | **CBRANCH** | `` | `(ram, 0x50e910, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 215 | `0x50e90c` | **COPY** | `(ram, 0xca892a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 216 | `0x50e910` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x50e918` | **CALL** | `` | `(ram, 0x320e80, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 218 | `0x50e918` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x50e918` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x50e918` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x50e918` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x50e918` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x50e918` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x50e918` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x50e918` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x50e918` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x50e918` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x50e918` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x50e918` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x50e918` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x50e918` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x50e918` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x50e918` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x50e918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x50e918` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x796, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x50e91c` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 237 | `0x50e928` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 238 | `0x50e928` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x50e928` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x50e928` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x50e928` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x50e928` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x50e928` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x50e928` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x50e928` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x50e928` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x50e928` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x50e928` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x50e928` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x50e928` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x50e928` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x50e928` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x50e928` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x50e928` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x50e928` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x760, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x50e938` | **CALL** | `` | `(ram, 0x31d8f0, 8), (register, 0x4000, 2)` | Direct function call |
| 257 | `0x50e938` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 258 | `0x50e938` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x50e938` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x50e938` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x50e938` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x50e938` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x50e938` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x50e938` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x50e938` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x50e938` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x50e938` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x50e938` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x50e938` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x50e938` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x50e938` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x50e938` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x50e938` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x50e938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x50e938` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x50e93c` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 277 | `0x50e948` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 278 | `0x50e948` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x50e948` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x50e948` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x50e948` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x50e948` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x50e948` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x50e948` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x50e948` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x50e948` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x50e948` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x50e948` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x50e948` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x50e948` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x50e948` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x50e948` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x50e948` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x50e948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x50e948` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x50e958` | **CALL** | `` | `(ram, 0x325380, 8), (register, 0x4000, 2)` | Direct function call |
| 297 | `0x50e958` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 298 | `0x50e958` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x50e958` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x50e958` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x50e958` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x50e958` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x50e958` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x50e958` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x50e958` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x50e958` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x50e958` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x50e958` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x50e958` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x50e958` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x50e958` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x50e958` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x50e958` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x50e958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x50e958` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x75b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x50e95c` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 317 | `0x50e960` | **CALL** | `` | `(ram, 0x32c9b0, 8)` | Direct function call |
| 318 | `0x50e960` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x50e960` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x50e960` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x50e960` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x50e960` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x50e960` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x50e960` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x50e960` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x50e960` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x50e960` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x50e960` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x50e960` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x50e960` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x50e960` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x50e960` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x50e960` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x50e960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x50e960` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x74e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x50e964` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 337 | `0x50e970` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 338 | `0x50e970` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x50e970` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x50e970` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x50e970` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x50e970` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x50e970` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x50e970` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x50e970` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x50e970` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x50e970` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x50e970` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x50e970` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x50e970` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x50e970` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x50e970` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x50e970` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x50e970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x50e970` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x50e97c` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 357 | `0x50e980` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 358 | `0x50e980` | **CBRANCH** | `` | `(ram, 0x50f0f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 359 | `0x50e980` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 360 | `0x50e98c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c72, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 361 | `0x50e98c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 362 | `0x50e98c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 363 | `0x50e98c` | **CAST** | `(unique, 0x10000c72, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 364 | `0x50e994` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 365 | `0x50e994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x50e998` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 367 | `0x50e998` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 368 | `0x50e99c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 369 | `0x50e99c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 370 | `0x50e99c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 371 | `0x50e9a0` | **CBRANCH** | `` | `(ram, 0x50f0f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 372 | `0x50e9a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e3, 8)` | Load value from memory address |
| 373 | `0x50e9a4` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x50e9ac` | **PTRADD** | `(unique, 0x10000c76, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x50e9ac` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000c76, 8)` | Type cast without changing bit representation |
| 376 | `0x50e9bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x1000042c, 8)` | Direct function call |
| 377 | `0x50e9bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x50e9bc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x50e9bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x50e9bc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x50e9bc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x50e9bc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x50e9bc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x50e9bc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x50e9bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x50e9bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x50e9bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x50e9bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x50e9bc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x50e9bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x50e9bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x50e9bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x50e9bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x50e9bc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x50e9c0` | **CBRANCH** | `` | `(ram, 0x50f3e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 396 | `0x50e9c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x50e9c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x50e9c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 399 | `0x50e9cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 400 | `0x50e9cc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x50e9cc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x50e9cc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x50e9cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x50e9cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x50e9cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x50e9cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x50e9cc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x50e9cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x50e9cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x50e9cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x50e9cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x50e9cc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x50e9cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x50e9d0` | **BRANCH** | `` | `(ram, 0x50f3f8, 1)` | Unconditional jump to target address |
| 415 | `0x50e9dc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 416 | `0x50e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x50e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x50e9dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x50e9dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x50e9dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x50e9dc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x50e9dc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x50e9dc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x50e9dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x50e9dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x50e9dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x50e9dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x50e9dc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x50e9dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x50e9dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x50e9dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x50e9dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x50e9dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x64f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x50e9e8` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 435 | `0x50e9ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 436 | `0x50e9ec` | **CBRANCH** | `` | `(ram, 0x50f15c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 437 | `0x50e9f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c4e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 438 | `0x50e9f8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 439 | `0x50e9f8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 440 | `0x50e9f8` | **CAST** | `(unique, 0x10000c4e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 441 | `0x50ea00` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x50ea00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x50ea04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 444 | `0x50ea04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 445 | `0x50ea08` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 446 | `0x50ea08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 447 | `0x50ea08` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 448 | `0x50ea0c` | **CBRANCH** | `` | `(ram, 0x50f15c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 449 | `0x50ea10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000503, 8)` | Load value from memory address |
| 450 | `0x50ea10` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x50ea18` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 452 | `0x50ea1c` | **BRANCH** | `` | `(ram, 0x50f160, 1)` | Unconditional jump to target address |
| 453 | `0x50ea28` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 454 | `0x50ea28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x50ea28` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x50ea28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x50ea28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x50ea28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x50ea28` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x50ea28` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x50ea28` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x50ea28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x50ea28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x50ea28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x50ea28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x50ea28` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x50ea28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x50ea28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x50ea28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x50ea28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x50ea28` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x50ea34` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 473 | `0x50ea38` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 474 | `0x50ea38` | **CBRANCH** | `` | `(ram, 0x50f3f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 475 | `0x50ea44` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c1a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 476 | `0x50ea44` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 477 | `0x50ea44` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 478 | `0x50ea44` | **CAST** | `(unique, 0x10000c1a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 479 | `0x50ea4c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x50ea4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x50ea50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x50ea50` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 483 | `0x50ea54` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 484 | `0x50ea54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 485 | `0x50ea54` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 486 | `0x50ea58` | **CBRANCH** | `` | `(ram, 0x50f3f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 487 | `0x50ea5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000513, 8)` | Load value from memory address |
| 488 | `0x50ea5c` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x50ea64` | **PTRADD** | `(unique, 0x10000c1e, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x50ea64` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000c1e, 8)` | Type cast without changing bit representation |
| 491 | `0x50ea68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 492 | `0x50ea68` | **CBRANCH** | `` | `(ram, 0x50f3f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 493 | `0x50ea70` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10000c26, 4)` | Direct copy/assignment of a value |
| 494 | `0x50ea70` | **INT_ZEXT** | `(register, 0x5100, 8)` | `(unique, 0x10000c2a, 4)` | Zero-extend integer to a larger bit-width |
| 495 | `0x50ea70` | **INT_ZEXT** | `(register, 0x5140, 8)` | `(unique, 0x10000c2e, 4)` | Zero-extend integer to a larger bit-width |
| 496 | `0x50ea70` | **CAST** | `(unique, 0x10000c26, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 497 | `0x50ea70` | **CAST** | `(unique, 0x10000c2a, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 498 | `0x50ea70` | **CAST** | `(unique, 0x10000c2e, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 499 | `0x50ea78` | **COPY** | `(register, 0x5120, 4)` | `(unique, 0x10000c32, 4)` | Direct copy/assignment of a value |
| 500 | `0x50ea78` | **INT_ZEXT** | `(register, 0x5120, 8)` | `(unique, 0x10000c36, 4)` | Zero-extend integer to a larger bit-width |
| 501 | `0x50ea78` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 502 | `0x50ea78` | **CAST** | `(unique, 0x10000c32, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 503 | `0x50ea78` | **CAST** | `(unique, 0x10000c36, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 504 | `0x50ea80` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10000c3a, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 505 | `0x50ea80` | **CBRANCH** | `` | `(ram, 0x50ea94, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 506 | `0x50ea80` | **CAST** | `(unique, 0x10000c3a, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 507 | `0x50ea8c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10000c3e, 4), (unique, 0x10000c42, 4)` | Direct function call |
| 508 | `0x50ea8c` | **INDIRECT** | `(register, 0x5004, 4)` | `(const, 0x0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x50ea8c` | **PIECE** | `(register, 0x5000, 8)` | `(register, 0x5004, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 510 | `0x50ea8c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x50ea8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x50ea8c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x50ea8c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x50ea8c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x50ea8c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x50ea8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x50ea8c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x50ea8c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x50ea8c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x50ea8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x50ea8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x50ea8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x50ea8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x50ea8c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x50ea8c` | **CAST** | `(unique, 0x10000c3e, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 526 | `0x50ea8c` | **CAST** | `(unique, 0x10000c42, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 527 | `0x50ea94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000768, 8)` | Load value from memory address |
| 528 | `0x50ea94` | **MULTIEQUAL** | `(register, 0x5140, 8)` | `(register, 0x5140, 8), (register, 0x5000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x50ea94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x50ea94` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x50ea94` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x50ea94` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x50ea94` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x50ea94` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x50ea94` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 536 | `0x50ea94` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x50ea94` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x50ea94` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x50ea94` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x50ea94` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x50ea94` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x50ea94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x50ea94` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x50ea94` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x50ea94` | **PTRSUB** | `(unique, 0x10000768, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x50eaa4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 547 | `0x50eaa4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x50eab0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5120, 8), (register, 0x5100, 8), ...` | Indirect (virtual/computed) function call |
| 549 | `0x50eab0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x50eab0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x50eab0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x50eab0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x50eab0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x50eab0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x50eab0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x50eab0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x50eab0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x50eab0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x50eab0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x50eab0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x50eab0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x50eab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x50eab0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x63a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x50eab4` | **PTRSUB** | `(unique, 0x10000c46, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x50eab4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c46, 8)` | Type cast without changing bit representation |
| 566 | `0x50eac0` | **SUBPIECE** | `(register, 0x5140, 4)` | `(register, 0x5140, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 567 | `0x50eac4` | **CALL** | `` | `(ram, 0x32ff00, 8), (unique, 0x23700, 8), (register, 0x4098, 8)` | Direct function call |
| 568 | `0x50eac4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10000a6f, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x50eac4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10000a73, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x50eac4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5140, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x50eac4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x50eac4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x50eac4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x50eac4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x50eac4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x50eac4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x50eac4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x50eac4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x50eac4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x50eac4` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x50eac4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x50eac4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x50eac4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x50eac4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x50eac4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x64a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x50eac4` | **COPY** | `(unique, 0x10000a6f, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 587 | `0x50eac4` | **COPY** | `(unique, 0x10000a73, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 588 | `0x50eac8` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 589 | `0x50eae0` | **BRANCH** | `` | `(ram, 0x50ef38, 1)` | Unconditional jump to target address |
| 590 | `0x50eae0` | **COPY** | `(unique, 0x10000a6b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 591 | `0x50eaec` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 592 | `0x50eaec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x50eaec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x50eaec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x50eaec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x50eaec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x50eaec` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x50eaec` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x50eaec` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x50eaec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x50eaec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x50eaec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x50eaec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x50eaec` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x50eaec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x50eaec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x50eaec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x50eaec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x50eaec` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x59b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x50eafc` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 611 | `0x50eafc` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 612 | `0x50eb0c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000770, 8)` | Load value from memory address |
| 613 | `0x50eb0c` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x50eb0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004a3, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 615 | `0x50eb0c` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x50eb10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 617 | `0x50eb10` | **PTRSUB** | `(unique, 0x100009e1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x50eb10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e1, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x50eb14` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100009f1, 8)` | Load value from memory address |
| 620 | `0x50eb14` | **PTRSUB** | `(unique, 0x100009f1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x50eb18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 622 | `0x50eb18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x50eb1c` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 624 | `0x50eb1c` | **PIECE** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001b0, 4), (ram, 0xb001ac, 4)` | Concatenate two values into a larger one |
| 625 | `0x50eb1c` | **COPY** | `(ram, 0xb001ac, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 626 | `0x50eb20` | **BRANCH** | `` | `(ram, 0x50ef3c, 1)` | Unconditional jump to target address |
| 627 | `0x50eb2c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 628 | `0x50eb2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x50eb2c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x50eb2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x50eb2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x50eb2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x50eb2c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x50eb2c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x50eb2c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x50eb2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x50eb2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x50eb2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x50eb2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x50eb2c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x50eb2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x50eb2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x50eb2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x50eb2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x50eb2c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x50eb38` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 647 | `0x50eb3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 648 | `0x50eb3c` | **CBRANCH** | `` | `(ram, 0x50f194, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 649 | `0x50eb48` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c0e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 650 | `0x50eb48` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 651 | `0x50eb48` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 652 | `0x50eb48` | **CAST** | `(unique, 0x10000c0e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 653 | `0x50eb50` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 654 | `0x50eb50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x50eb54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 656 | `0x50eb54` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 657 | `0x50eb58` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 658 | `0x50eb58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 659 | `0x50eb58` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 660 | `0x50eb5c` | **CBRANCH** | `` | `(ram, 0x50f194, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 661 | `0x50eb60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000053b, 8)` | Load value from memory address |
| 662 | `0x50eb60` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x50eb68` | **PTRADD** | `(unique, 0x10000c12, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 664 | `0x50eb68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c12, 8)` | Type cast without changing bit representation |
| 665 | `0x50eb6c` | **BRANCH** | `` | `(ram, 0x50f198, 1)` | Unconditional jump to target address |
| 666 | `0x50eb78` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 667 | `0x50eb78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x50eb78` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x50eb78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x50eb78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x50eb78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x50eb78` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x50eb78` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x50eb78` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x50eb78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x50eb78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x50eb78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x50eb78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x50eb78` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x50eb78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x50eb78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x50eb78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x50eb78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x50eb78` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x51d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x50eb84` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 686 | `0x50eb88` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 687 | `0x50eb88` | **CBRANCH** | `` | `(ram, 0x50f1b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 688 | `0x50eb94` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c02, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 689 | `0x50eb94` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 690 | `0x50eb94` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 691 | `0x50eb94` | **CAST** | `(unique, 0x10000c02, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 692 | `0x50eb9c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 693 | `0x50eb9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 694 | `0x50eba0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 695 | `0x50eba0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 696 | `0x50eba4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 697 | `0x50eba4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 698 | `0x50eba4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 699 | `0x50eba8` | **CBRANCH** | `` | `(ram, 0x50f1b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 700 | `0x50ebac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000054b, 8)` | Load value from memory address |
| 701 | `0x50ebac` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x50ebb4` | **PTRADD** | `(unique, 0x10000c06, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x50ebb4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000c06, 8)` | Type cast without changing bit representation |
| 704 | `0x50ebb8` | **BRANCH** | `` | `(ram, 0x50f1b4, 1)` | Unconditional jump to target address |
| 705 | `0x50ebc4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 706 | `0x50ebc4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x50ebc4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x50ebc4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x50ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x50ebc4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x50ebc4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x50ebc4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x50ebc4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x50ebc4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x50ebc4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x50ebc4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x50ebc4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x50ebc4` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x50ebc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x50ebc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x50ebc4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x50ebc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x50ebc4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x50ebd0` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 725 | `0x50ebd4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 726 | `0x50ebd4` | **CBRANCH** | `` | `(ram, 0x50f1d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 727 | `0x50ebe0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000bf6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 728 | `0x50ebe0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 729 | `0x50ebe0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 730 | `0x50ebe0` | **CAST** | `(unique, 0x10000bf6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 731 | `0x50ebe8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 732 | `0x50ebe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x50ebec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x50ebec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 735 | `0x50ebf0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 736 | `0x50ebf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 737 | `0x50ebf0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 738 | `0x50ebf4` | **CBRANCH** | `` | `(ram, 0x50f1d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 739 | `0x50ebf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000055b, 8)` | Load value from memory address |
| 740 | `0x50ebf8` | **PTRSUB** | `(unique, 0x1000055b, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x50ec00` | **PTRADD** | `(unique, 0x10000bfa, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x50ec00` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bfa, 8)` | Type cast without changing bit representation |
| 743 | `0x50ec04` | **BRANCH** | `` | `(ram, 0x50f1dc, 1)` | Unconditional jump to target address |
| 744 | `0x50ec10` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 745 | `0x50ec10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x50ec10` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x50ec10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x50ec10` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x50ec10` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x50ec10` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x50ec10` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x50ec10` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x50ec10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x50ec10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x50ec10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x50ec10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x50ec10` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x50ec10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x50ec10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x50ec10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x50ec10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x50ec10` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x49a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x50ec1c` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 764 | `0x50ec20` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 765 | `0x50ec20` | **CBRANCH** | `` | `(ram, 0x50f200, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 766 | `0x50ec2c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000bea, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 767 | `0x50ec2c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 768 | `0x50ec2c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 769 | `0x50ec2c` | **CAST** | `(unique, 0x10000bea, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 770 | `0x50ec34` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 771 | `0x50ec34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x50ec38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 773 | `0x50ec38` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 774 | `0x50ec3c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 775 | `0x50ec3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 776 | `0x50ec3c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 777 | `0x50ec40` | **CBRANCH** | `` | `(ram, 0x50f200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 778 | `0x50ec44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000056b, 8)` | Load value from memory address |
| 779 | `0x50ec44` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x50ec4c` | **PTRADD** | `(unique, 0x10000bee, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 781 | `0x50ec4c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bee, 8)` | Type cast without changing bit representation |
| 782 | `0x50ec50` | **BRANCH** | `` | `(ram, 0x50f204, 1)` | Unconditional jump to target address |
| 783 | `0x50ec5c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 784 | `0x50ec5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x50ec5c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x50ec5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x50ec5c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x50ec5c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x50ec5c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x50ec5c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x50ec5c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x50ec5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x50ec5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x50ec5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x50ec5c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x50ec5c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x50ec5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x50ec5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x50ec5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x50ec5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x50ec5c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x488, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x50ec68` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 803 | `0x50ec6c` | **BRANCH** | `` | `(ram, 0x50f1c4, 1)` | Unconditional jump to target address |
| 804 | `0x50ec78` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 805 | `0x50ec78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x50ec78` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x50ec78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x50ec78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x50ec78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x50ec78` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x50ec78` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x50ec78` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x50ec78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x50ec78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x50ec78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x50ec78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x50ec78` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x50ec78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x50ec78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x50ec78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x50ec78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x50ec78` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x50ec84` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 824 | `0x50ec88` | **BRANCH** | `` | `(ram, 0x50f214, 1)` | Unconditional jump to target address |
| 825 | `0x50ec94` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 826 | `0x50ec94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x50ec94` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x50ec94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x50ec94` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x50ec94` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x50ec94` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x50ec94` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x50ec94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x50ec94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x50ec94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x50ec94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x50ec94` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x50ec94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x50ec94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x50ec94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x50ec94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x50ec94` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x342, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x50eca0` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 844 | `0x50eca4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 845 | `0x50eca4` | **CBRANCH** | `` | `(ram, 0x50f228, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 846 | `0x50ecb0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000b65, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 847 | `0x50ecb0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 848 | `0x50ecb0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 849 | `0x50ecb0` | **CAST** | `(unique, 0x10000b65, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 850 | `0x50ecb8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 851 | `0x50ecb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x50ecbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x50ecbc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 854 | `0x50ecc0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 855 | `0x50ecc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 856 | `0x50ecc0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 857 | `0x50ecc4` | **CBRANCH** | `` | `(ram, 0x50f228, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 858 | `0x50ecc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057b, 8)` | Load value from memory address |
| 859 | `0x50ecc8` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x50ecd0` | **PTRADD** | `(unique, 0x10000b69, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 861 | `0x50ecd0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000b69, 8)` | Type cast without changing bit representation |
| 862 | `0x50ecd4` | **BRANCH** | `` | `(ram, 0x50f22c, 1)` | Unconditional jump to target address |
| 863 | `0x50ecd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x50ece4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 865 | `0x50ece4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x50ece4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x50ece4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x50ece4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x50ece4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x50ece4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x50ece4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x50ece4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x50ece4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x50ece4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x50ece4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x50ece4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x50ece4` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x50ece4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x50ece4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x50ece4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x50ece4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x50ece4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x50ecf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x50ecf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100004ab, 8), (unique, 0x23700, 8)` | Direct function call |
| 885 | `0x50ecf4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x50ecf4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x50ecf4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x50ecf4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x50ecf4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x50ecf4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x50ecf4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x50ecf4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x50ecf4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x50ecf4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x50ecf4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x50ecf4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x50ecf4` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x50ecf4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x50ecf4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x50ecf4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x50ecf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x50ecf4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x314, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x50ecf4` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x50ed04` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 905 | `0x50ed04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x50ed04` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x50ed04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x50ed04` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x50ed04` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x50ed04` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x50ed04` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x50ed04` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x50ed04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x50ed04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x50ed04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x50ed04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x50ed04` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x50ed04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x50ed04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x50ed04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x50ed04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x50ed04` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x50ed1c` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 924 | `0x50ed20` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 925 | `0x50ed2c` | **INT_SUB** | `(register, 0x4010, 2)` | `(unique, 0x100003f6, 2), (const, 0x1, 2)` | Integer subtraction |
| 926 | `0x50ed3c` | **CALL** | `` | `(ram, 0x31eb80, 8), (register, 0x4000, 8), (ram, 0xb001b0, 4), (regis...` | Direct function call |
| 927 | `0x50ed3c` | **SUBPIECE** | `(unique, 0x100003f6, 2)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 928 | `0x50ed3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x50ed3c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x50ed3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x50ed3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x50ed3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x50ed3c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x50ed3c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x50ed3c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x50ed3c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x50ed3c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x50ed3c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x50ed3c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x50ed3c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x50ed3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x50ed3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x50ed3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x50ed3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x50ed3c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x50ed40` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 947 | `0x50ed44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x50ed50` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 949 | `0x50ed50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x50ed50` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x50ed50` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x50ed50` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x50ed50` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x50ed50` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x50ed50` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x50ed50` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x50ed50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x50ed50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x50ed50` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x50ed50` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x50ed50` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x50ed50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x50ed50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x50ed50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x50ed50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x50ed50` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x50ed5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x50ed60` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100004b3, 8), (unique, 0x23700, 8)` | Direct function call |
| 969 | `0x50ed60` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x50ed60` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x50ed60` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x50ed60` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x50ed60` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x50ed60` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x50ed60` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x50ed60` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x50ed60` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x50ed60` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x50ed60` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x50ed60` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x50ed60` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x50ed60` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x50ed60` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x50ed60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x50ed60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x50ed60` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x50ed60` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x50ed70` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 989 | `0x50ed70` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x50ed70` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x50ed70` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x50ed70` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x50ed70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x50ed70` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x50ed70` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x50ed70` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x50ed70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x50ed70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x50ed70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x50ed70` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x50ed70` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x50ed70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x50ed70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x50ed70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x50ed70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x50ed70` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x50ed84` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x50ed8c` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1009 | `0x50ed8c` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1010 | `0x50eda0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1011 | `0x50edbc` | **CALL** | `` | `(ram, 0x32d0e0, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (ram...` | Direct function call |
| 1012 | `0x50edbc` | **SUBPIECE** | `(register, 0x4018, 2)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1013 | `0x50edbc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x50edbc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x50edbc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x50edbc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x50edbc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x50edbc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x50edbc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x50edbc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x50edbc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x50edbc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x50edbc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x50edbc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x50edbc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x50edbc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x50edbc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x50edbc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x50edbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x50edbc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x50edc0` | **BRANCH** | `` | `(ram, 0x50ee3c, 1)` | Unconditional jump to target address |
| 1032 | `0x50edc4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x50edd0` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 1034 | `0x50edd0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x50edd0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x50edd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x50edd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x50edd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x50edd0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x50edd0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x50edd0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x50edd0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x50edd0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x50edd0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x50edd0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x50edd0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x50edd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x50edd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x50edd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x50edd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x50edd0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x262, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x50eddc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x50ede0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100004bb, 8), (unique, 0x23700, 8)` | Direct function call |
| 1054 | `0x50ede0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x50ede0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x50ede0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x50ede0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x50ede0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x50ede0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x50ede0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x50ede0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x50ede0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x50ede0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x50ede0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x50ede0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x50ede0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x50ede0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x50ede0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x50ede0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x50ede0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x50ede0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x26e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x50ede0` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x50edf0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1074 | `0x50edf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x50edf0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x50edf0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x50edf0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x50edf0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x50edf0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x50edf0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x50edf0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x50edf0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x50edf0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x50edf0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x50edf0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x50edf0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x50edf0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x50edf0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x50edf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x50edf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x50edf0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x50ee0c` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1093 | `0x50ee0c` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1094 | `0x50ee20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xaff3c0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1095 | `0x50ee38` | **CALL** | `` | `(ram, 0x31b910, 8), (register, 0x4000, 8), (ram, 0xb001b0, 4), (regis...` | Direct function call |
| 1096 | `0x50ee38` | **SUBPIECE** | `(register, 0x4010, 2)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1097 | `0x50ee38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x50ee38` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x50ee38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x50ee38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x50ee38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x50ee38` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x50ee38` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x50ee38` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x50ee38` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x50ee38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x50ee38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x50ee38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x50ee38` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x50ee38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x50ee38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x50ee38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x50ee38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x50ee38` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x50ee3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x50ee3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x50ee3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x50ee3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x50ee3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x50ee3c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x50ee3c` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x50ee3c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x50ee3c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x50ee3c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x50ee3c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x50ee3c` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x50ee3c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x50ee3c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x50ee3c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x50ee3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x50ee3c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x50ee40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1133 | `0x50ee44` | **COPY** | `(ram, 0xaff3c0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1134 | `0x50ee48` | **BRANCH** | `` | `(ram, 0x50f3f8, 1)` | Unconditional jump to target address |
| 1135 | `0x50ee54` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 1136 | `0x50ee54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x50ee54` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x50ee54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x50ee54` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x50ee54` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x50ee54` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x50ee54` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x50ee54` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x50ee54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x50ee54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x50ee54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x50ee54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x50ee54` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x50ee54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x50ee54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x50ee54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x50ee54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x50ee54` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x50ee68` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1155 | `0x50ee6c` | **BRANCH** | `` | `(ram, 0x50ee90, 1)` | Unconditional jump to target address |
| 1156 | `0x50ee78` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 1157 | `0x50ee78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x50ee78` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x50ee78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x50ee78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x50ee78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x50ee78` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x50ee78` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x50ee78` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x50ee78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x50ee78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x50ee78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x50ee78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x50ee78` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x50ee78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x50ee78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x50ee78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x50ee78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x50ee78` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x50ee88` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1176 | `0x50ee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x50ee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x50ee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x50ee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x50ee90` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x50ee90` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x50ee90` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x50ee90` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x50ee90` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x50ee90` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x50ee90` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x50ee90` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x50ee90` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1189 | `0x50ee90` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1190 | `0x50ee90` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1191 | `0x50ee90` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x50ee90` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1193 | `0x50ee90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1194 | `0x50ee90` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x50ee94` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1196 | `0x50ee94` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1197 | `0x50eea0` | **CALLOTHER** | `(unique, 0x10000b35, 4)` | `(const, 0xa9, 4), (ram, 0xb001ac, 4), (ram, 0xb001b8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1198 | `0x50eea0` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000b35, 4)` | Type cast without changing bit representation |
| 1199 | `0x50eea8` | **CALLOTHER** | `(unique, 0x10000b39, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (ram, 0xb001bc, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1200 | `0x50eea8` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000b39, 4)` | Type cast without changing bit representation |
| 1201 | `0x50eeac` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000b3d, 4), (unique, 0x10000b41, 4)` | Floating-point less-than-or-equal |
| 1202 | `0x50eeac` | **CBRANCH** | `` | `(ram, 0x50eeb0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1203 | `0x50eeac` | **COPY** | `(unique, 0x10000a53, 4)` | `(unique, 0x10000b49, 4)` | Direct copy/assignment of a value |
| 1204 | `0x50eeac` | **COPY** | `(unique, 0x10000a57, 4)` | `(unique, 0x10000b45, 4)` | Direct copy/assignment of a value |
| 1205 | `0x50eeac` | **CAST** | `(unique, 0x10000b3d, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1206 | `0x50eeac` | **CAST** | `(unique, 0x10000b41, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1207 | `0x50eeac` | **CAST** | `(unique, 0x10000b45, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1208 | `0x50eeac` | **CAST** | `(unique, 0x10000b49, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1209 | `0x50eeb0` | **CALLOTHER** | `(unique, 0x10000b4d, 4)` | `(const, 0xa9, 4), (ram, 0xb001b4, 4), (ram, 0xb001c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1210 | `0x50eeb0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000a57, 4), (unique, 0x10000a53, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x50eeb0` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000b4d, 4)` | Type cast without changing bit representation |
| 1212 | `0x50eeb4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10000b51, 4), (unique, 0x10000b55, 4)` | Floating-point less-than-or-equal |
| 1213 | `0x50eeb4` | **CBRANCH** | `` | `(ram, 0x50eeb8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1214 | `0x50eeb4` | **COPY** | `(unique, 0x10000a5b, 4)` | `(unique, 0x10000b5d, 4)` | Direct copy/assignment of a value |
| 1215 | `0x50eeb4` | **COPY** | `(unique, 0x10000a5f, 4)` | `(unique, 0x10000b59, 4)` | Direct copy/assignment of a value |
| 1216 | `0x50eeb4` | **CAST** | `(unique, 0x10000b51, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1217 | `0x50eeb4` | **CAST** | `(unique, 0x10000b55, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1218 | `0x50eeb4` | **CAST** | `(unique, 0x10000b59, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1219 | `0x50eeb4` | **CAST** | `(unique, 0x10000b5d, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1220 | `0x50eeb8` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10000a5f, 4), (unique, 0x10000a5b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x50eebc` | **CALL** | `` | `(ram, 0x32fde0, 8), (unique, 0x10000453, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1222 | `0x50eebc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x50eebc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x50eebc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x50eebc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x50eebc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x50eebc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x50eebc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x50eebc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x50eebc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x50eebc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x50eebc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x50eebc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x50eebc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x50eebc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x50eebc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x50eebc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x50eebc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x50eebc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x248, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x50eebc` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x50eebc` | **CAST** | `(unique, 0x10000b61, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1242 | `0x50eec0` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 1243 | `0x50eecc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1244 | `0x50eecc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x50eecc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x50eecc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x50eecc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x50eecc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x50eecc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x50eecc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x50eecc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x50eecc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x50eecc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x50eecc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x50eecc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x50eecc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x50eecc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x50eecc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x50eecc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x50eecc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x50eecc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x50eee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005bb, 8)` | Load value from memory address |
| 1263 | `0x50eee8` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x50eef0` | **INT_RIGHT** | `(unique, 0x1000043a, 8)` | `(unique, 0x10000b2d, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1265 | `0x50eef0` | **CAST** | `(unique, 0x10000b2d, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 1266 | `0x50eef4` | **INT_AND** | `(unique, 0x83300, 8)` | `(unique, 0x1000043a, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1267 | `0x50eef8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1268 | `0x50eef8` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1269 | `0x50eef8` | **PTRADD** | `(unique, 0x100007a8, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1270 | `0x50eef8` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x100007a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1271 | `0x50eef8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007b0, 8), (const, 0x5e8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1272 | `0x50eefc` | **BRANCH** | `` | `(ram, 0x50ef38, 1)` | Unconditional jump to target address |
| 1273 | `0x50eefc` | **COPY** | `(unique, 0x10000a67, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1274 | `0x50ef08` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1275 | `0x50ef08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x50ef08` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x50ef08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x50ef08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x50ef08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x50ef08` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x50ef08` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x50ef08` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x50ef08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x50ef08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x50ef08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x50ef08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x50ef08` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x50ef08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x50ef08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x50ef08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x50ef08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x50ef08` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x50ef24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8)` | Load value from memory address |
| 1294 | `0x50ef24` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x50ef2c` | **INT_RIGHT** | `(unique, 0x10000442, 8)` | `(unique, 0x10000b25, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1296 | `0x50ef2c` | **CAST** | `(unique, 0x10000b25, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 1297 | `0x50ef30` | **INT_AND** | `(unique, 0x83300, 8)` | `(unique, 0x10000442, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1298 | `0x50ef34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1299 | `0x50ef34` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1300 | `0x50ef34` | **PTRADD** | `(unique, 0x100007c8, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1301 | `0x50ef34` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(unique, 0x100007c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1302 | `0x50ef34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100007d0, 8), (const, 0x5ec, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1303 | `0x50ef34` | **COPY** | `(unique, 0x10000a63, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1304 | `0x50ef38` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x10000a63, 4), (unique, 0x10000a67, 4), (unique, 0x10000a6b...` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x50ef38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x50ef38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x50ef38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x50ef38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x50ef38` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x50ef38` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x50ef38` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x50ef38` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1313 | `0x50ef38` | **PIECE** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001b0, 4), (ram, 0xb001ac, 4)` | Concatenate two values into a larger one |
| 1314 | `0x50ef38` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x50ef38` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x50ef38` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x50ef38` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x50ef38` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x50ef38` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x50ef38` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x50ef38` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x50ef38` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x50ef38` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x50ef38` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x50ef38` | **COPY** | `(ram, 0xb001ac, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 1326 | `0x50ef3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x50ef3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x50ef3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x50ef3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x50ef3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x50ef3c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 1332 | `0x50ef3c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x50ef3c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x50ef3c` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x50ef3c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x50ef3c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x50ef3c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x50ef3c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x50ef3c` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x50ef3c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x50ef3c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x50ef3c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x50ef3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x50ef3c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1345 | `0x50ef40` | **BRANCH** | `` | `(ram, 0x50f188, 1)` | Unconditional jump to target address |
| 1346 | `0x50ef4c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1347 | `0x50ef4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x50ef4c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x50ef4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x50ef4c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x50ef4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x50ef4c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x50ef4c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x50ef4c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x50ef4c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x50ef4c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x50ef4c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x50ef4c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x50ef4c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x50ef4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x50ef4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x50ef4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x50ef4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x50ef4c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x50ef5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1366 | `0x50ef60` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1367 | `0x50ef68` | **COPY** | `(ram, 0x95ebf4, 4)` | `(unique, 0x10000b21, 4)` | Direct copy/assignment of a value |
| 1368 | `0x50ef68` | **CAST** | `(unique, 0x10000b21, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1369 | `0x50ef6c` | **BRANCH** | `` | `(ram, 0x50f3f8, 1)` | Unconditional jump to target address |
| 1370 | `0x50ef78` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1371 | `0x50ef78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x50ef78` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x50ef78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x50ef78` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x50ef78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x50ef78` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x50ef78` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x50ef78` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x50ef78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x50ef78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x50ef78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x50ef78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x50ef78` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x50ef78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x50ef78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x50ef78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x50ef78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x50ef78` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x50ef84` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1390 | `0x50ef88` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 1391 | `0x50ef88` | **CBRANCH** | `` | `(ram, 0x50f3f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1392 | `0x50ef98` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000a9d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1393 | `0x50ef98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1394 | `0x50ef98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1395 | `0x50ef98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1396 | `0x50ef98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1397 | `0x50ef98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1398 | `0x50ef98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1399 | `0x50ef98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1400 | `0x50ef98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1401 | `0x50ef98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1402 | `0x50ef98` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1403 | `0x50ef98` | **CAST** | `(unique, 0x10000a9d, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1404 | `0x50ef9c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1405 | `0x50ef9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x50efa0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1407 | `0x50efa0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1408 | `0x50efa4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1409 | `0x50efa4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 1410 | `0x50efa4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1411 | `0x50efa8` | **CBRANCH** | `` | `(ram, 0x50f3f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1412 | `0x50efac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100005d3, 8)` | Load value from memory address |
| 1413 | `0x50efac` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x50efb4` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x50efb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1416 | `0x50efb8` | **CBRANCH** | `` | `(ram, 0x50f3f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1417 | `0x50efbc` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1418 | `0x50efc8` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aa1, 8)` | Load value from memory address |
| 1419 | `0x50efc8` | **PTRADD** | `(unique, 0x100007f0, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1420 | `0x50efc8` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(unique, 0x100007f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x50efc8` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100007f8, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1422 | `0x50efc8` | **CAST** | `(unique, 0x10000aa1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1423 | `0x50efcc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1424 | `0x50efcc` | **CBRANCH** | `` | `(ram, 0x50f428, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1425 | `0x50efd0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x49300, 4), (const, 0x1, 4)` | Bitwise OR |
| 1426 | `0x50efd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ae1, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 1427 | `0x50efd8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x50efd8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x50efd8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x50efd8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x50efd8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x50efd8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x50efd8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x50efd8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x50efd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x50efd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x50efd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x50efd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x50efd8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x50efd8` | **CAST** | `(unique, 0x10000ae1, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1441 | `0x50efe4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ae9, 8)` | Load value from memory address |
| 1442 | `0x50efe4` | **PTRADD** | `(unique, 0x10000838, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1443 | `0x50efe4` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(unique, 0x10000838, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1444 | `0x50efe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000840, 8), (const, 0x4a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1445 | `0x50efe4` | **CAST** | `(unique, 0x10000ae9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1446 | `0x50efec` | **INT_ADD** | `(unique, 0x10000af1, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer addition |
| 1447 | `0x50efec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1448 | `0x50efec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000af1, 8)` | Type cast without changing bit representation |
| 1449 | `0x50eff0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 1450 | `0x50eff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af9, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1451 | `0x50eff4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x50eff4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x50eff4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x50eff4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x50eff4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x50eff4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x50eff4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x50eff4` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x50eff4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x50eff4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x50eff4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x50eff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x50eff4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x50eff4` | **PTRADD** | `(unique, 0x10000850, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1465 | `0x50eff4` | **PTRSUB** | `(unique, 0x10000858, 8)` | `(unique, 0x10000850, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x50eff4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000858, 8), (const, 0xb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1467 | `0x50eff4` | **CAST** | `(unique, 0x10000af9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1468 | `0x50eff8` | **INT_ADD** | `(unique, 0x10000b01, 8)` | `(register, 0x4058, 8), (const, 0xc, 8)` | Integer addition |
| 1469 | `0x50eff8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1470 | `0x50eff8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b01, 8)` | Type cast without changing bit representation |
| 1471 | `0x50f000` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40a00000, 4)` | Floating-point multiplication |
| 1472 | `0x50f004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b09, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1473 | `0x50f004` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x50f004` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x50f004` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x50f004` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x50f004` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x50f004` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x50f004` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x50f004` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x50f004` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x50f004` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x50f004` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x50f004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x50f004` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x50f004` | **PTRADD** | `(unique, 0x10000868, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1487 | `0x50f004` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(unique, 0x10000868, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1488 | `0x50f004` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000870, 8), (const, 0xb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1489 | `0x50f004` | **CAST** | `(unique, 0x10000b09, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1490 | `0x50f008` | **INT_ADD** | `(unique, 0x10000b11, 8)` | `(register, 0x4058, 8), (const, 0x24, 8)` | Integer addition |
| 1491 | `0x50f008` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1492 | `0x50f008` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000b11, 8)` | Type cast without changing bit representation |
| 1493 | `0x50f00c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1494 | `0x50f010` | **BRANCH** | `` | `(ram, 0x50f454, 1)` | Unconditional jump to target address |
| 1495 | `0x50f01c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1496 | `0x50f01c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x50f01c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x50f01c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x50f01c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x50f01c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x50f01c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x50f01c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x50f01c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x50f01c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x50f01c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x50f01c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x50f01c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x50f01c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x50f01c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x50f01c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x50f01c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x50f01c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x50f01c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x50f028` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1515 | `0x50f02c` | **CALL** | `` | `(ram, 0x31a8d0, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 1516 | `0x50f02c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x50f02c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x50f02c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x50f02c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x50f02c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x50f02c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x50f02c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x50f02c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x50f02c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x50f02c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x50f02c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x50f02c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x50f02c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x50f02c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x50f02c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x50f02c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x50f02c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x50f02c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x50f030` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 1535 | `0x50f03c` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1536 | `0x50f040` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1537 | `0x50f040` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x50f040` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x50f040` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x50f040` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x50f040` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x50f040` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x50f040` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x50f040` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x50f040` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x50f040` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x50f040` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x50f040` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x50f040` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x50f040` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x50f040` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x50f040` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x50f040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x50f040` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x50f058` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100005db, 8)` | Load value from memory address |
| 1556 | `0x50f058` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x50f064` | **INT_RIGHT** | `(unique, 0x1000044a, 8)` | `(unique, 0x10000a84, 8), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1558 | `0x50f064` | **INT_AND** | `(register, 0x4058, 8)` | `(unique, 0x1000044a, 8), (const, 0xffffff, 8)` | Bitwise AND |
| 1559 | `0x50f064` | **CAST** | `(unique, 0x10000a84, 8)` | `(ram, 0xb001ac, 8)` | Type cast without changing bit representation |
| 1560 | `0x50f06c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1561 | `0x50f06c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1562 | `0x50f06c` | **PTRADD** | `(unique, 0x10000888, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1563 | `0x50f06c` | **PTRSUB** | `(unique, 0x10000890, 8)` | `(unique, 0x10000888, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x50f06c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000890, 8), (const, 0xe9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1565 | `0x50f070` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1566 | `0x50f070` | **CBRANCH** | `` | `(ram, 0x50f0b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1567 | `0x50f07c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1568 | `0x50f084` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1569 | `0x50f084` | **COPY** | `(unique, 0x10000a7a, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 1570 | `0x50f088` | **INT_MULT** | `(unique, 0xda00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Integer multiplication |
| 1571 | `0x50f088` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a8c, 8)` | Load value from memory address |
| 1572 | `0x50f088` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x50f088` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x10000a7a, 1), (unique, 0x10000a7b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x50f088` | **INT_ADD** | `(unique, 0x100008b0, 8)` | `(unique, 0xda00, 8), (const, 0xf0, 8)` | Integer addition |
| 1575 | `0x50f088` | **PTRADD** | `(unique, 0x100008b8, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1576 | `0x50f088` | **PTRSUB** | `(unique, 0x100008c0, 8)` | `(unique, 0x100008b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x50f088` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100008c0, 8), (unique, 0x100008b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1578 | `0x50f088` | **CAST** | `(unique, 0x10000a8c, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 1579 | `0x50f08c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1580 | `0x50f08c` | **CBRANCH** | `` | `(ram, 0x50f0a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1581 | `0x50f08c` | **COPY** | `(unique, 0x10000a77, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 1582 | `0x50f090` | **INT_ADD** | `(unique, 0x10000a94, 8)` | `(register, 0x4058, 8), (const, 0x5a, 8)` | Integer addition |
| 1583 | `0x50f090` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1584 | `0x50f090` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a94, 8)` | Type cast without changing bit representation |
| 1585 | `0x50f094` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 1586 | `0x50f098` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Integer subtraction |
| 1587 | `0x50f0a0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 1), (unique, 0x10000a9c, 1)` | Unsigned integer less-than (<) |
| 1588 | `0x50f0a0` | **CAST** | `(unique, 0x10000a9c, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 1589 | `0x50f0a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1590 | `0x50f0a4` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1591 | `0x50f0a4` | **COPY** | `(unique, 0x10000a78, 1)` | `(unique, 0x3b200, 1)` | Direct copy/assignment of a value |
| 1592 | `0x50f0a4` | **COPY** | `(unique, 0x10000a79, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 1593 | `0x50f0a8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 1594 | `0x50f0a8` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(unique, 0x10000a77, 1), (unique, 0x10000a78, 1), (unique, 0x10000a79...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x50f0ac` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 1596 | `0x50f0b0` | **CBRANCH** | `` | `(ram, 0x50f088, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1597 | `0x50f0b0` | **COPY** | `(unique, 0x10000a7b, 1)` | `(register, 0x40a0, 1)` | Direct copy/assignment of a value |
| 1598 | `0x50f0c0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1599 | `0x50f0c4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1600 | `0x50f0c4` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1601 | `0x50f0d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x324800, 8), (register, 0x4098, 8), (ram, 0xb001b0, 4), (ram, ...` | Direct function call |
| 1602 | `0x50f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x50f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x50f0d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x50f0d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x50f0d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x50f0d0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x50f0d0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x50f0d0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x50f0d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x50f0d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x50f0d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x50f0d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x50f0d0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x50f0d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x50f0d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x50f0d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x50f0d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x50f0d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x50f0dc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4098, 8)` | Direct function call |
| 1621 | `0x50f0dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x50f0dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x50f0dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x50f0dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x50f0dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x50f0dc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x50f0dc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x50f0dc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x50f0dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x50f0dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x50f0dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x50f0dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x50f0dc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x50f0dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x50f0dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x50f0dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x50f0dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x50f0dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x50f0e0` | **CBRANCH** | `` | `(ram, 0x50f260, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1640 | `0x50f0e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1641 | `0x50f0e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x50f0e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1643 | `0x50f0ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1644 | `0x50f0ec` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1645 | `0x50f0ec` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x50f0ec` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x50f0ec` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x50f0ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x50f0ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x50f0ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x50f0ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x50f0ec` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x50f0ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x50f0ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x50f0ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x50f0ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x50f0ec` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x50f0ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x50f0f0` | **BRANCH** | `` | `(ram, 0x50f3f8, 1)` | Unconditional jump to target address |
| 1660 | `0x50f0f4` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1661 | `0x50f0fc` | **INT_EQUAL** | `(unique, 0x10000438, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1662 | `0x50f0fc` | **CBRANCH** | `` | `(ram, 0x50e9b8, 1), (unique, 0x10000438, 1)` | Conditional branch based on boolean condition |
| 1663 | `0x50f0fc` | **MULTIEQUAL** | `(unique, 0x1000042c, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x50f100` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1665 | `0x50f104` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x730, 8)` | Direct copy/assignment of a value |
| 1666 | `0x50f108` | **BRANCH** | `` | `(ram, 0x50f118, 1)` | Unconditional jump to target address |
| 1667 | `0x50f10c` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(unique, 0x1000070e, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1668 | `0x50f110` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1669 | `0x50f114` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x20, 8)` | Integer addition |
| 1670 | `0x50f118` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1671 | `0x50f118` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x50f118` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x50f118` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x50f118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (unique, 0x100006f4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x50f118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (unique, 0x100006f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x50f118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x100006fc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x50f118` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (unique, 0x10000700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x50f118` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (unique, 0x10000701, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x50f118` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (unique, 0x10000709, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x50f118` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (unique, 0x1000070d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1681 | `0x50f118` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (unique, 0x1000070e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x50f118` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (unique, 0x10000716, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1683 | `0x50f118` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (unique, 0x1000071a, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x50f118` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (unique, 0x1000071e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1685 | `0x50f118` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (unique, 0x10000722, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x50f118` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (unique, 0x10000726, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1687 | `0x50f118` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (unique, 0x10000727, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x50f118` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (unique, 0x1000072f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1689 | `0x50f118` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (unique, 0x10000737, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x50f118` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x1000073f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1691 | `0x50f118` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (unique, 0x10000743, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x50f118` | **PTRSUB** | `(unique, 0x100005f3, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1693 | `0x50f118` | **PTRSUB** | `(unique, 0x100008d0, 8)` | `(unique, 0x100005f3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1694 | `0x50f118` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(unique, 0x100008d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1695 | `0x50f118` | **PTRSUB** | `(unique, 0x10000a31, 8)` | `(unique, 0x100009f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x50f118` | **INT_ADD** | `(unique, 0x10000c86, 8)` | `(unique, 0x10000c7e, 8), (register, 0x40b8, 8)` | Integer addition |
| 1697 | `0x50f118` | **CAST** | `(unique, 0x10000c7e, 8)` | `(unique, 0x10000a31, 8)` | Type cast without changing bit representation |
| 1698 | `0x50f118` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000c86, 8)` | Type cast without changing bit representation |
| 1699 | `0x50f11c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x49a00, 4), (register, 0x4040, 4)` | Integer equality comparison (==) |
| 1700 | `0x50f120` | **CBRANCH** | `` | `(ram, 0x50f138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1701 | `0x50f128` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x1000042c, 8)` | Direct function call |
| 1702 | `0x50f128` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x50f128` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x50f128` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x50f128` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x50f128` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x50f128` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x50f128` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x50f128` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x50f128` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x50f128` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x50f128` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x50f128` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x50f128` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x50f128` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x50f128` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x50f128` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x50f128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x50f128` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x50f12c` | **CBRANCH** | `` | `(ram, 0x50f144, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1721 | `0x50f130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1722 | `0x50f130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042c, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x50f134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1724 | `0x50f134` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1725 | `0x50f134` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x50f134` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x50f134` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x50f134` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x50f134` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x50f134` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x50f134` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x50f134` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x50f134` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x50f134` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x50f134` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x50f134` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x50f134` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x717, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x50f134` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1739 | `0x50f138` | **INT_EQUAL** | `(unique, 0x100006f3, 1)` | `(register, 0x40a0, 8), (const, 0xc, 8)` | Integer equality comparison (==) |
| 1740 | `0x50f13c` | **CBRANCH** | `` | `(ram, 0x50f10c, 1), (unique, 0x100006f3, 1)` | Conditional branch based on boolean condition |
| 1741 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x100006f4, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x100006f8, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x100006fc, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x10000700, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x10000701, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x10000709, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x1000070d, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x1000070e, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x10000716, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1750 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x1000071a, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x1000071e, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1752 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x10000722, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x10000726, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1754 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x10000727, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x1000072f, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1756 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x10000737, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x1000073f, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1758 | `0x50f13c` | **MULTIEQUAL** | `(unique, 0x10000743, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1759 | `0x50f14c` | **CALL** | `` | `(ram, 0x32ea80, 8), (unique, 0x1000042c, 8), (unique, 0x10000382, 4)` | Direct function call |
| 1760 | `0x50f14c` | **SUBPIECE** | `(unique, 0x10000382, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1761 | `0x50f14c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x50f14c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x50f14c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x50f14c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x50f14c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x50f14c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x50f14c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x50f14c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x50f14c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x50f14c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x50f14c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x50f14c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x50f14c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x50f14c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x50f14c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x50f14c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x50f14c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x50f14c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x739, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x50f15c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1780 | `0x50f160` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c52, 8)` | Load value from memory address |
| 1781 | `0x50f160` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1782 | `0x50f160` | **PTRSUB** | `(unique, 0x100008e0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x50f160` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100008e0, 8), (const, 0x18, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1784 | `0x50f160` | **CAST** | `(unique, 0x10000c52, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1785 | `0x50f164` | **PTRSUB** | `(unique, 0x100008f0, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1786 | `0x50f164` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008f0, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1787 | `0x50f168` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 1788 | `0x50f16c` | **INT_ADD** | `(unique, 0x10000c5a, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Integer addition |
| 1789 | `0x50f16c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c5a, 8)` | Type cast without changing bit representation |
| 1790 | `0x50f170` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1791 | `0x50f174` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1792 | `0x50f174` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a43, 8), (unique, 0x10000a4b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x50f174` | **COPY** | `(unique, 0x10000a43, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1794 | `0x50f174` | **COPY** | `(unique, 0x10000a4b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1795 | `0x50f178` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c62, 8)` | Load value from memory address |
| 1796 | `0x50f178` | **CAST** | `(unique, 0x10000c62, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 1797 | `0x50f17c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c6a, 8)` | Load value from memory address |
| 1798 | `0x50f17c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1799 | `0x50f17c` | **CAST** | `(unique, 0x10000c6a, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1800 | `0x50f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x50f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x50f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x50f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1804 | `0x50f188` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x50f188` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1806 | `0x50f188` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x50f188` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x50f188` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x50f188` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1810 | `0x50f188` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x50f188` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1812 | `0x50f188` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x50f188` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x50f188` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x50f188` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x50f188` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x50f188` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x50f188` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x50f18c` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 1820 | `0x50f18c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x50f18c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x50f18c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x50f18c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x50f18c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x50f18c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x50f18c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x50f18c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x50f18c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x50f18c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x50f18c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x50f18c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x50f18c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x50f18c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x50f18c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x50f18c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x50f18c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x50f18c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x50f190` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 1839 | `0x50f194` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1840 | `0x50f198` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ec20, 8), (register, 0x4000, 8)` | Direct function call |
| 1841 | `0x50f198` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x50f198` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x50f198` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x50f198` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x50f198` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x50f198` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x50f198` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x50f198` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x50f198` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x50f198` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x50f198` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x50f198` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x50f198` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x50f198` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x50f198` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x50f198` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x50f198` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x50f198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x50f198` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x58c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x50f19c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1861 | `0x50f1a8` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1862 | `0x50f1a8` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x108, 1), (register, 0x40a0, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x50f1a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x50f1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1865 | `0x50f1a8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x50f1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1867 | `0x50f1a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x50f1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x50f1a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x50f1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x50f1a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x50f1a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x50f1a8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x50f1a8` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x50f1a8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x50f1a8` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x50f1a8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x50f1a8` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x50f1a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x50f1a8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x50f1a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x50f1a8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x50f1a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x50f1a8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x50f1a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x50f1a8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x50f1a8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x50f1a8` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x50f1a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x50f1a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x50f1a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x50f1a8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x50f1a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x50f1a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x50f1a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x50f1a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x50f1a8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x50f1a8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x50f1ac` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 1900 | `0x50f1b0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1901 | `0x50f1b4` | **CALL** | `` | `(ram, 0x31aba0, 8), (register, 0x4000, 8)` | Direct function call |
| 1902 | `0x50f1b4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x50f1b4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x50f1b4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x50f1b4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x50f1b4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x50f1b4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x50f1b4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x50f1b4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x50f1b4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x50f1b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x50f1b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x50f1b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x50f1b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x50f1b4` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x50f1b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x50f1b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x50f1b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x50f1b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x50f1b4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x54e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x50f1b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1922 | `0x50f1b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x50f1bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1924 | `0x50f1bc` | **CBRANCH** | `` | `(ram, 0x50f3f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1925 | `0x50f1c0` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1926 | `0x50f1c4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x50f1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x50f1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x50f1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x50f1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x50f1c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x50f1c4` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x50f1c4` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x50f1c4` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x50f1c4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x50f1c4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x50f1c4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x50f1c4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x50f1c4` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x50f1c4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x50f1c4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x50f1c4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x50f1c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x50f1c4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x50f1d0` | **CALL** | `` | `(ram, 0x32e990, 8), (unique, 0x1000045b, 8), (register, 0x4008, 4), (...` | Direct function call |
| 1946 | `0x50f1d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x50f1d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x50f1d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x50f1d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x50f1d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x50f1d0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x50f1d0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x50f1d0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x50f1d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x50f1d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x50f1d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x50f1d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x50f1d0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x50f1d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x50f1d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x50f1d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x50f1d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x50f1d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x495, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x50f1d0` | **PTRSUB** | `(unique, 0x1000045b, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 1965 | `0x50f1d4` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 1966 | `0x50f1d8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1967 | `0x50f1dc` | **CALL** | `` | `(ram, 0x322640, 8), (register, 0x4000, 8)` | Direct function call |
| 1968 | `0x50f1dc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x50f1dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x50f1dc` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x50f1dc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x50f1dc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x50f1dc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x50f1dc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x50f1dc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x50f1dc` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x50f1dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x50f1dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x50f1dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x50f1dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x50f1dc` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x50f1dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x50f1dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x50f1dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x50f1dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x50f1dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x50f1e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1988 | `0x50f1e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x50f1e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1990 | `0x50f1e4` | **CBRANCH** | `` | `(ram, 0x50f3f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1991 | `0x50f1ec` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1992 | `0x50f1f8` | **CALL** | `` | `(ram, 0x32e990, 8), (unique, 0x10000463, 8), (ram, 0xb001ac, 4), (con...` | Direct function call |
| 1993 | `0x50f1f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x50f1f8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x50f1f8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x50f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x50f1f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x50f1f8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x50f1f8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x50f1f8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x50f1f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x50f1f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x50f1f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x50f1f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x50f1f8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x50f1f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x50f1f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x50f1f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x50f1f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x50f1f8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x517, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x50f1f8` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 2012 | `0x50f1fc` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 2013 | `0x50f200` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2014 | `0x50f204` | **CALL** | `` | `(ram, 0x323970, 8), (register, 0x4000, 8)` | Direct function call |
| 2015 | `0x50f204` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x50f204` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x50f204` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x50f204` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x50f204` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x50f204` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x50f204` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x50f204` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x50f204` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x50f204` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x50f204` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x50f204` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x50f204` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x50f204` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x50f204` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x50f204` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x50f204` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x50f204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x50f204` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x50f208` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2035 | `0x50f208` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 2036 | `0x50f20c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2037 | `0x50f20c` | **CBRANCH** | `` | `(ram, 0x50f3f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2038 | `0x50f210` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2039 | `0x50f214` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x50f214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2041 | `0x50f214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x50f214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2043 | `0x50f214` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x50f214` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2045 | `0x50f214` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x50f214` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2047 | `0x50f214` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2048 | `0x50f214` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x50f214` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2050 | `0x50f214` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x50f214` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2052 | `0x50f214` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x50f214` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2054 | `0x50f214` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x50f214` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2056 | `0x50f214` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x50f214` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2058 | `0x50f220` | **CALL** | `` | `(ram, 0x32e990, 8), (unique, 0x1000046b, 8), (register, 0x4008, 4), (...` | Direct function call |
| 2059 | `0x50f220` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x50f220` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x50f220` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x50f220` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x50f220` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x50f220` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x50f220` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x50f220` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x50f220` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x50f220` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x50f220` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x50f220` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x50f220` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x50f220` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x50f220` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x50f220` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x50f220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x50f220` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x50f220` | **PTRSUB** | `(unique, 0x1000046b, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 2078 | `0x50f224` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 2079 | `0x50f228` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2080 | `0x50f22c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x50f22c` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2082 | `0x50f238` | **CALL** | `` | `(ram, 0x32c8f0, 8), (register, 0x4000, 8), (ram, 0xb001b0, 4), (uniqu...` | Direct function call |
| 2083 | `0x50f238` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x50f238` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x50f238` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x50f238` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x50f238` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x50f238` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x50f238` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x50f238` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x50f238` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x50f238` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x50f238` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x50f238` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x50f238` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x50f238` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x50f238` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x50f238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x50f238` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x50f238` | **PTRSUB** | `(unique, 0x1000048b, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 2101 | `0x50f238` | **PTRADD** | `(unique, 0x10000493, 8)` | `(unique, 0x1000048b, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2102 | `0x50f23c` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2103 | `0x50f240` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2104 | `0x50f244` | **CBRANCH** | `` | `(ram, 0x50f2a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2105 | `0x50f24c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x9c8, 8)` | Direct function call |
| 2106 | `0x50f24c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x50f24c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x50f24c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x50f24c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x50f24c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x50f24c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x50f24c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x50f24c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x50f24c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x50f24c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x50f24c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x50f24c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x50f24c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x50f24c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x50f24c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x50f24c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x50f24c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x390, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x50f258` | **CALL** | `` | `(ram, 0x327000, 8), (register, 0x4000, 8), (ram, 0xb001b4, 4)` | Direct function call |
| 2124 | `0x50f258` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x50f258` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x50f258` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x50f258` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x50f258` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x50f258` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x50f258` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x50f258` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x50f258` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x50f258` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x50f258` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x50f258` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x50f258` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x50f258` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x50f258` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x50f258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x50f258` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x50f25c` | **BRANCH** | `` | `(ram, 0x50f2e4, 1)` | Unconditional jump to target address |
| 2142 | `0x50f268` | **CALL** | `` | `(ram, 0x32ea80, 8), (register, 0x4098, 8), (register, 0x4000, 4)` | Direct function call |
| 2143 | `0x50f268` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x50f268` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x50f268` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x50f268` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x50f268` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x50f268` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x50f268` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x50f268` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x50f268` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x50f268` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x50f268` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x50f268` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x50f268` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x50f268` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x50f268` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x50f268` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x50f268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x50f268` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x50f26c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2162 | `0x50f26c` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(register, 0x4098, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2163 | `0x50f26c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000063b, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2164 | `0x50f270` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003fe, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2165 | `0x50f270` | **CBRANCH** | `` | `(ram, 0x50f3f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2166 | `0x50f270` | **INT_AND** | `(unique, 0x100003fe, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2167 | `0x50f274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2168 | `0x50f274` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 2169 | `0x50f278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2170 | `0x50f278` | **CBRANCH** | `` | `(ram, 0x50f3f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2171 | `0x50f27c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2172 | `0x50f27c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 2173 | `0x50f27c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 2174 | `0x50f288` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a09, 8)` | Load value from memory address |
| 2175 | `0x50f288` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x4098, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 2176 | `0x50f288` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000066b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2177 | `0x50f288` | **PTRSUB** | `(unique, 0x10000a09, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2178 | `0x50f28c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 2179 | `0x50f28c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x50f28c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x50f28c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x50f28c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x50f28c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x50f28c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x50f28c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x50f28c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x50f28c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x50f28c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x50f28c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x50f28c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x50f28c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x50f28c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x50f28c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x50f28c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x50f28c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x50f28c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x813, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x50f290` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2198 | `0x50f290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2199 | `0x50f298` | **CALL** | `` | `(ram, 0x32caa0, 8), (register, 0x4098, 8), (unique, 0x48f00, 4)` | Direct function call |
| 2200 | `0x50f298` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x50f298` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x50f298` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x50f298` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x50f298` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x50f298` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x50f298` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x50f298` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x50f298` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x50f298` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x50f298` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x50f298` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x50f298` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x50f298` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x50f298` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x50f298` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x50f298` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x50f298` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x50f29c` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 2219 | `0x50f2a4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0xb001b0, 4), (const, 0x1, 4)` | Bitwise OR |
| 2220 | `0x50f2a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x988, 8)` | Direct function call |
| 2221 | `0x50f2a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x50f2a8` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x50f2a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x50f2a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x50f2a8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x50f2a8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x50f2a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x50f2a8` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x50f2a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x50f2a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x50f2a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x50f2a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x50f2a8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x44b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x50f2ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 2239 | `0x50f2b4` | **CBRANCH** | `` | `(ram, 0x50f2d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2240 | `0x50f2b4` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2241 | `0x50f2c0` | **CALL** | `` | `(ram, 0x321cf0, 8), (unique, 0x10000b79, 8), (ram, 0xb001b0, 4), (ram...` | Direct function call |
| 2242 | `0x50f2c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x50f2c0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x50f2c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x50f2c0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x50f2c0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x50f2c0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x50f2c0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x50f2c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x50f2c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x50f2c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x50f2c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x50f2c0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x50f2c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x50f2c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x50f2c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x50f2c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x50f2c0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x50f2c0` | **CAST** | `(unique, 0x10000b79, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2260 | `0x50f2c4` | **BRANCH** | `` | `(ram, 0x50f2e4, 1)` | Unconditional jump to target address |
| 2261 | `0x50f2d0` | **CALL** | `` | `(ram, 0x320e80, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 2262 | `0x50f2d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x50f2d0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x50f2d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x50f2d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x50f2d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x50f2d0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x50f2d0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x50f2d0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x50f2d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x50f2d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x50f2d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x50f2d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x50f2d0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x50f2d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x50f2d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x50f2d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x50f2d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x50f2d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x79f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x50f2d4` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 2281 | `0x50f2e0` | **CALL** | `` | `(ram, 0x32b250, 8), (unique, 0x10000b71, 8), (ram, 0xb001b0, 4), (ram...` | Direct function call |
| 2282 | `0x50f2e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x50f2e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x50f2e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x50f2e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x50f2e0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x50f2e0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x50f2e0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x50f2e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x50f2e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x50f2e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x50f2e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x50f2e0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x50f2e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x50f2e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x50f2e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x50f2e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x50f2e0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x46f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x50f2e0` | **CAST** | `(unique, 0x10000b71, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2300 | `0x50f2e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2301 | `0x50f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x50f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x50f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x50f2e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x50f2e4` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x50f2e4` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x50f2e4` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x50f2e4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x50f2e4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x50f2e4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x50f2e4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x50f2e4` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x50f2e4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x50f2e4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x50f2e4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x50f2e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x50f2e4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x50f2ec` | **CALL** | `` | `(ram, 0x322d90, 8), (unique, 0x10000b81, 8), (const, 0x2, 1)` | Direct function call |
| 2319 | `0x50f2ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x50f2ec` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x50f2ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x50f2ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x50f2ec` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x50f2ec` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x50f2ec` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x50f2ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x50f2ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x50f2ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x50f2ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x50f2ec` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x50f2ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x50f2ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x50f2ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x50f2ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x50f2ec` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x50f2ec` | **PTRSUB** | `(unique, 0x10000b81, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2337 | `0x50f2f0` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2338 | `0x50f2f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000683, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2339 | `0x50f2f4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b89, 8)` | Load value from memory address |
| 2340 | `0x50f2f4` | **CAST** | `(unique, 0x10000b89, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2341 | `0x50f2f8` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2342 | `0x50f2f8` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(unique, 0x10000693, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2343 | `0x50f2f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000918, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2344 | `0x50f2fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b91, 8)` | Load value from memory address |
| 2345 | `0x50f2fc` | **CAST** | `(unique, 0x10000b91, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2346 | `0x50f300` | **INT_AND** | `(register, 0x4058, 8)` | `(register, 0x4050, 8), (const, 0xffffffff7fffffff, 8)` | Bitwise AND |
| 2347 | `0x50f304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b99, 8), (register, 0x4058, 8)` | Store value to memory address |
| 2348 | `0x50f304` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x50f304` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x50f304` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x50f304` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x50f304` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x50f304` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x50f304` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x50f304` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x50f304` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x50f304` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x50f304` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x50f304` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x50f304` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x50f304` | **CAST** | `(unique, 0x10000b99, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2362 | `0x50f308` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2363 | `0x50f308` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(register, 0x40a0, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 2364 | `0x50f308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006a3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 2365 | `0x50f30c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000400, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2366 | `0x50f30c` | **CBRANCH** | `` | `(ram, 0x50f320, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2367 | `0x50f30c` | **INT_RIGHT** | `(unique, 0x100003ff, 1)` | `(unique, 0x10000ba1, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 2368 | `0x50f30c` | **INT_AND** | `(unique, 0x10000400, 1)` | `(unique, 0x100003ff, 1), (const, 0x1, 1)` | Bitwise AND |
| 2369 | `0x50f30c` | **CAST** | `(unique, 0x10000ba1, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 2370 | `0x50f318` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xffffffff7fffdfff, 8)` | Bitwise AND |
| 2371 | `0x50f31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ba2, 8), (register, 0x4050, 8)` | Store value to memory address |
| 2372 | `0x50f31c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000baa, 8), (register, 0x4048, 8)` | Store value to memory address |
| 2373 | `0x50f31c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x50f31c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x50f31c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x50f31c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x50f31c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x50f31c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x50f31c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x50f31c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x50f31c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x50f31c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x50f31c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x50f31c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x50f31c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x50f31c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x50f31c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x50f31c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x50f31c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x50f31c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x50f31c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x50f31c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x50f31c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x50f31c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x50f31c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x50f31c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x50f31c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x50f31c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x50f31c` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2400 | `0x50f31c` | **PTRSUB** | `(unique, 0x10000930, 8)` | `(unique, 0x100006b3, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2401 | `0x50f31c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000930, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2402 | `0x50f31c` | **CAST** | `(unique, 0x10000ba2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2403 | `0x50f31c` | **CAST** | `(unique, 0x10000baa, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 2404 | `0x50f320` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x50f320` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x50f320` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x50f320` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x50f320` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x50f320` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x50f320` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x50f320` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x50f320` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x50f320` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x50f320` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x50f320` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x50f320` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x50f324` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2418 | `0x50f324` | **CBRANCH** | `` | `(ram, 0x50f338, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2419 | `0x50f32c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fc30, 8), (register, 0x40a0, 8), (ram, 0xb001b8, 4)` | Direct function call |
| 2420 | `0x50f32c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x50f32c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x50f32c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x50f32c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x50f32c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x50f32c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x50f32c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x50f32c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x50f32c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x50f32c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x50f32c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x50f32c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x50f32c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x50f32c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x50f32c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x50f32c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x50f32c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x50f334` | **BRANCH** | `` | `(ram, 0x50f33c, 1)` | Unconditional jump to target address |
| 2438 | `0x50f338` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2439 | `0x50f33c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4000, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2440 | `0x50f33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2441 | `0x50f33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x50f33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x50f33c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x50f33c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x50f33c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x50f33c` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x50f33c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x50f33c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x50f33c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x50f33c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x50f33c` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x50f33c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x50f33c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x50f33c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x50f33c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x50f33c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2457 | `0x50f33c` | **PTRSUB** | `(unique, 0x10000bb2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x50f33c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000bb2, 8)` | Type cast without changing bit representation |
| 2459 | `0x50f348` | **CALL** | `` | `(ram, 0x32fa10, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (reg...` | Direct function call |
| 2460 | `0x50f348` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x50f348` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x50f348` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x50f348` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x50f348` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x50f348` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x50f348` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x50f348` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x50f348` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x50f348` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x50f348` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x50f348` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x50f348` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x50f348` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x50f348` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x50f348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x50f348` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x50f350` | **PTRSUB** | `(unique, 0x10000bba, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 2478 | `0x50f350` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000bba, 8)` | Type cast without changing bit representation |
| 2479 | `0x50f358` | **COPY** | `(stack, 0xffffffffffffffa0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2480 | `0x50f35c` | **CALL** | `` | `(ram, 0x327860, 8), (unique, 0x23700, 8), (unique, 0x10000bc2, 8)` | Direct function call |
| 2481 | `0x50f35c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x50f35c` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x50f35c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x50f35c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x50f35c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x50f35c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x50f35c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x50f35c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x50f35c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x50f35c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x50f35c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x50f35c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x50f35c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x50f35c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x50f35c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x50f35c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x50f35c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x50f35c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x50f35c` | **PTRSUB** | `(unique, 0x10000bc2, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2500 | `0x50f360` | **PTRSUB** | `(unique, 0x10000bca, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 2501 | `0x50f360` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000bca, 8)` | Type cast without changing bit representation |
| 2502 | `0x50f364` | **CALL** | `` | `(ram, 0x319950, 8), (unique, 0x23700, 8)` | Direct function call |
| 2503 | `0x50f364` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x50f364` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x50f364` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x50f364` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x50f364` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x50f364` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x50f364` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x50f364` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x50f364` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x50f364` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x50f364` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x50f364` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x50f364` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x50f364` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x50f364` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x50f364` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x50f364` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x50f364` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x50f378` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd90aac, 4), (const, 0x1, 4)` | Integer addition |
| 2522 | `0x50f380` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10000bd2, 8)` | Direct function call |
| 2523 | `0x50f380` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x50f380` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x50f380` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x50f380` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x50f380` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x50f380` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x50f380` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x50f380` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x50f380` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x50f380` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x50f380` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x50f380` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x50f380` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x50f380` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x50f380` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x50f380` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x50f380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x50f380` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(unique, 0x22f00, 4), (const, 0x403, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x50f380` | **CAST** | `(unique, 0x10000bd2, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 2542 | `0x50f3a8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100006db, 8)` | Load value from memory address |
| 2543 | `0x50f3a8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2544 | `0x50f3a8` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2545 | `0x50f3a8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x50f3ac` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000bda, 8), (unique, 0x10000be2, 8)` | Integer subtraction |
| 2547 | `0x50f3ac` | **CAST** | `(unique, 0x10000bda, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 2548 | `0x50f3ac` | **CAST** | `(unique, 0x10000be2, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2549 | `0x50f3b0` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 2550 | `0x50f3b4` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100003b2, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 2551 | `0x50f3b8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 2552 | `0x50f3b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2553 | `0x50f3b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2554 | `0x50f3b8` | **SUBPIECE** | `(unique, 0x100003b2, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2555 | `0x50f3bc` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4040, 4), (unique, 0x100003c2, 4)` | Bitwise OR |
| 2556 | `0x50f3bc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2557 | `0x50f3bc` | **INT_MULT** | `(unique, 0x100003c2, 4)` | `(unique, 0x100003b2, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 2558 | `0x50f3c0` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001ac, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2559 | `0x50f3c0` | **PIECE** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001b0, 4), (ram, 0xb001ac, 4)` | Concatenate two values into a larger one |
| 2560 | `0x50f3c0` | **COPY** | `(ram, 0xb001ac, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 2561 | `0x50f3c4` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2562 | `0x50f3c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x50f3c4` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x50f3c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x50f3c4` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x50f3c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x50f3c4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x50f3c4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x50f3c4` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x50f3c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x50f3c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x50f3c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x50f3c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x50f3c4` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x50f3c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x50f3c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x50f3c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x50f3c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x50f3c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x50f3c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2581 | `0x50f3c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 2582 | `0x50f3cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2583 | `0x50f3cc` | **CBRANCH** | `` | `(ram, 0x50f3f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2584 | `0x50f3d4` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2585 | `0x50f3e0` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x10000473, 8), (ram, 0xb001ac, 4), (con...` | Direct function call |
| 2586 | `0x50f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x50f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x50f3e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x50f3e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x50f3e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x50f3e0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x50f3e0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x50f3e0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x50f3e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x50f3e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x50f3e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x50f3e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x50f3e0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x50f3e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x50f3e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x50f3e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x50f3e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x50f3e0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x50f3e0` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 2605 | `0x50f3e4` | **BRANCH** | `` | `(ram, 0x50f3f4, 1)` | Unconditional jump to target address |
| 2606 | `0x50f3f0` | **CALL** | `` | `(ram, 0x32ea80, 8), (unique, 0x1000042c, 8), (const, 0x0, 4)` | Direct function call |
| 2607 | `0x50f3f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x50f3f0` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x50f3f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x50f3f0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x50f3f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x50f3f0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x50f3f0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x50f3f0` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x50f3f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x50f3f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x50f3f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x50f3f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x50f3f0` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x50f3f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x50f3f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x50f3f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x50f3f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x50f3f0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x50f3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2626 | `0x50f3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2627 | `0x50f3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2628 | `0x50f3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2629 | `0x50f3f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2630 | `0x50f3f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2631 | `0x50f3f4` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2632 | `0x50f3f4` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2633 | `0x50f3f4` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2634 | `0x50f3f4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2635 | `0x50f3f4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2636 | `0x50f3f4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2637 | `0x50f3f4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2638 | `0x50f3f4` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2639 | `0x50f3f4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2640 | `0x50f3f4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2641 | `0x50f3f4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2642 | `0x50f3f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2643 | `0x50f3f4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2644 | `0x50f3f8` | **INT_ADD** | `(unique, 0x10000c9a, 8)` | `(unique, 0x10000324, 8), (const, 0x28, 8)` | Integer addition |
| 2645 | `0x50f3f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2646 | `0x50f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (stack, 0xffffffffffffff68, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x50f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x50f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x50f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (stack, 0xffffffffffffffa0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x50f3f8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffffa8, 8), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x50f3f8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x50f3f8` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x50f3f8` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x50f3f8` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb001ac, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x50f3f8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2656 | `0x50f3f8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x50f3f8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x50f3f8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x50f3f8` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xca892a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2660 | `0x50f3f8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2661 | `0x50f3f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2662 | `0x50f3f8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2663 | `0x50f3f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x50f3f8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x50f3f8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c9a, 8)` | Type cast without changing bit representation |
| 2666 | `0x50f400` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffa8, 8)` | Integer inequality comparison (!=) |
| 2667 | `0x50f404` | **CBRANCH** | `` | `(ram, 0x50f468, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2668 | `0x50f424` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2669 | `0x50f424` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 2670 | `0x50f424` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 2671 | `0x50f424` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 2672 | `0x50f424` | **COPY** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 2673 | `0x50f424` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2674 | `0x50f424` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2675 | `0x50f424` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 2676 | `0x50f424` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 2677 | `0x50f424` | **COPY** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1)` | Direct copy/assignment of a value |
| 2678 | `0x50f424` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2679 | `0x50f424` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2680 | `0x50f424` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2681 | `0x50f424` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2682 | `0x50f424` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 2683 | `0x50f428` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x49300, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 2684 | `0x50f430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa9, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 2685 | `0x50f430` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x50f430` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x50f430` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x50f430` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x50f430` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x50f430` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x50f430` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x50f430` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x50f430` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x50f430` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x50f430` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x50f430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x50f430` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x50f430` | **CAST** | `(unique, 0x10000aa9, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 2699 | `0x50f43c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ab1, 8)` | Load value from memory address |
| 2700 | `0x50f43c` | **PTRADD** | `(unique, 0x10000970, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2701 | `0x50f43c` | **PTRSUB** | `(unique, 0x10000978, 8)` | `(unique, 0x10000970, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2702 | `0x50f43c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000978, 8), (const, 0x4a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2703 | `0x50f43c` | **CAST** | `(unique, 0x10000ab1, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2704 | `0x50f440` | **INT_ADD** | `(unique, 0x10000ab9, 8)` | `(register, 0x4058, 8), (const, 0x4, 8)` | Integer addition |
| 2705 | `0x50f440` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2706 | `0x50f440` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab9, 8)` | Type cast without changing bit representation |
| 2707 | `0x50f444` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ac1, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2708 | `0x50f444` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x50f444` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x50f444` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x50f444` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x50f444` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x50f444` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x50f444` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x50f444` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x50f444` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x50f444` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x50f444` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x50f444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x50f444` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x50f444` | **PTRADD** | `(unique, 0x10000988, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2722 | `0x50f444` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(unique, 0x10000988, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2723 | `0x50f444` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000990, 8), (const, 0xb0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2724 | `0x50f444` | **CAST** | `(unique, 0x10000ac1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2725 | `0x50f448` | **INT_ADD** | `(unique, 0x10000ac9, 8)` | `(register, 0x4058, 8), (const, 0xc, 8)` | Integer addition |
| 2726 | `0x50f448` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2727 | `0x50f448` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac9, 8)` | Type cast without changing bit representation |
| 2728 | `0x50f44c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ad1, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 2729 | `0x50f44c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x50f44c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x50f44c` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x50f44c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x50f44c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x50f44c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x50f44c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x50f44c` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x50f44c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x50f44c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x50f44c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x50f44c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x50f44c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x50f44c` | **PTRADD** | `(unique, 0x100009a0, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2743 | `0x50f44c` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(unique, 0x100009a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2744 | `0x50f44c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009a8, 8), (const, 0xb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2745 | `0x50f44c` | **CAST** | `(unique, 0x10000ad1, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2746 | `0x50f450` | **INT_ADD** | `(unique, 0x10000ad9, 8)` | `(register, 0x4058, 8), (const, 0x24, 8)` | Integer addition |
| 2747 | `0x50f450` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2748 | `0x50f450` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad9, 8)` | Type cast without changing bit representation |
| 2749 | `0x50f454` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2750 | `0x50f454` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x50f454` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x50f454` | **MULTIEQUAL** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (ram, 0xb001ac, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x50f454` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x50f454` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x50f454` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x50f454` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x50f454` | **MULTIEQUAL** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (ram, 0xca892a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x50f454` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x50f454` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x50f454` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x50f454` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x50f454` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x50f45c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2764 | `0x50f460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b19, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2765 | `0x50f460` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x50f460` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x50f460` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x50f460` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x50f460` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x50f460` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x50f460` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x50f460` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x50f460` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x50f460` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x50f460` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x50f460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x50f460` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x50f460` | **PTRADD** | `(unique, 0x100009c0, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2779 | `0x50f460` | **PTRSUB** | `(unique, 0x100009c8, 8)` | `(unique, 0x100009c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2780 | `0x50f460` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100009c8, 8), (const, 0xc4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2781 | `0x50f460` | **CAST** | `(unique, 0x10000b19, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2782 | `0x50f464` | **BRANCH** | `` | `(ram, 0x50f3f8, 1)` | Unconditional jump to target address |
| 2783 | `0x50f468` | **CALL** | `` | `(ram, 0x323d00, 8)` | Direct function call |
| 2784 | `0x50f468` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 2785 | `0x50f468` | **INDIRECT** | `(stack, 0xffffffffffffff68, 4)` | `(stack, 0xffffffffffffff68, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x50f468` | **INDIRECT** | `(stack, 0xffffffffffffff6c, 4)` | `(stack, 0xffffffffffffff6c, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x50f468` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x50f468` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 1)` | `(stack, 0xffffffffffffffa0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x50f468` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x50f468` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x50f468` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 2792 | `0x50f468` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x50f468` | **COPY** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1)` | Direct copy/assignment of a value |
| 2794 | `0x50f468` | **INDIRECT** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x50f468` | **COPY** | `(ram, 0xb001ac, 8)` | `(ram, 0xb001ac, 8)` | Direct copy/assignment of a value |
| 2796 | `0x50f468` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x50f468` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2798 | `0x50f468` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x50f468` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2800 | `0x50f468` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x50f468` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 2802 | `0x50f468` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x50f468` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 2804 | `0x50f468` | **INDIRECT** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x50f468` | **COPY** | `(ram, 0xca892a, 1)` | `(ram, 0xca892a, 1)` | Direct copy/assignment of a value |
| 2806 | `0x50f468` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x50f468` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 2808 | `0x50f468` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x50f468` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 2810 | `0x50f468` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x50f468` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 2812 | `0x50f468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x50f468` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 2814 | `0x50f468` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x50f468` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| STORE | Store value to memory address |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| PIECE | Concatenate two values into a larger one |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SUB | Integer subtraction |
| INT_OR | Bitwise OR |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_MULT | Integer multiplication |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar11 | (register, 0x4040, 8) | ? | — | 172 | 226 | 54 |
| uVar11 | (register, 0x4050, 8) | ? | — | 932 | 956 | 24 |
| uVar11 | (register, 0x5000, 8) | ? | — | 5820 | 9779 | 3959 |
| uVar11 | (register, 0x5140, 8) | ? | — | 1594 | 9779 | 8185 |
| uVar11 | (register, 0x5140, 8) | ? | — | 9778 | 9779 | 1 |
| pauVar12 | (register, 0x4048, 8) | ? | — | 304 | 13992 | 13688 |
| uVar13 | (unique, 0x23700, 8) | ? | — | 222 | 5325 | 5103 |
| uVar13 | (register, 0x4048, 8) | ? | — | 189 | 5325 | 5136 |
| uVar13 | (register, 0x4048, 8) | ? | — | 178 | 5325 | 5147 |
| uVar13 | (register, 0x5120, 8) | ? | — | 1594 | 9464 | 7870 |
| pauVar14 | (register, 0x4048, 8) | ? | — | 5333 | 13966 | 8633 |
| pauVar14 | (register, 0x4048, 8) | ? | — | 5333 | 13915 | 8582 |
| pauVar14 | (register, 0x4048, 8) | ? | — | 1705 | 5333 | 3628 |
| uVar15 | (register, 0x4048, 8) | ? | — | 941 | 962 | 21 |
| puVar16 | (unique, 0x3b500, 8) | ? | — | 2828 | 14135 | 11307 |
| puVar16 | (unique, 0x10000a43, 8) | ? | — | 2828 | 14042 | 11214 |
| puVar16 | (unique, 0x10000a4b, 8) | ? | — | 2828 | 14043 | 11215 |
| puVar16 | (register, 0x4050, 8) | ? | — | 13936 | 14072 | 136 |
| uVar17 | (register, 0x4058, 8) | ? | — | 165 | 13959 | 13794 |
| uVar17 | (register, 0x5100, 8) | ? | — | 1594 | 9154 | 7560 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 81 | 2086 | 2005 |
| lVar18 | (unique, 0x23700, 8) | ? | — | 1835 | 5767 | 3932 |
| lVar18 | (register, 0x4058, 8) | ? | — | 191 | 194 | 3 |
| lVar18 | (register, 0x4058, 8) | ? | — | 394 | 405 | 11 |
| lVar18 | (register, 0x4058, 8) | ? | — | 329 | 366 | 37 |
| lVar18 | (register, 0x40a0, 8) | ? | — | 1821 | 10246 | 8425 |
| lVar18 | (register, 0x40a0, 8) | ? | — | 1783 | 5767 | 3984 |
| iVar6 | (unique, 0x100003b2, 4) | ? | — | 1050 | 10298 | 9248 |
| iVar6 | (register, 0x4000, 4) | ? | — | 973 | 10282 | 9309 |
| iVar6 | (register, 0x4010, 4) | ? | — | 986 | 10282 | 9296 |
| iVar6 | (register, 0x4010, 4) | ? | — | 10281 | 10282 | 1 |
| this | (register, 0x4000, 8) | ? | — | 149 | 13892 | 13743 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 622 | 674 | 52 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 704 | 764 | 60 |
| pGVar7 | (register, 0x4000, 8) | ? | — | 788 | 829 | 41 |
| pCVar8 | (unique, 0x1000042c, 8) | ? | — | 1763 | 13863 | 12100 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1358 | 4230 | 2872 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 4230 | 14118 | 9888 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 1367 | 4230 | 2863 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 1863 | 12215 | 10352 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 12215 | 14138 | 1923 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 2017 | 13876 | 11859 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 5755 | 14142 | 8387 |
| pCVar8 | (register, 0x4098, 8) | ? | — | 2075 | 5755 | 3680 |
| pObj | (register, 0x4000, 8) | ? | — | 1227 | 4228 | 3001 |
| pObj | (register, 0x4000, 8) | ? | — | 4228 | 14114 | 9886 |
| pObj | (register, 0x4000, 8) | ? | — | 1236 | 4228 | 2992 |
| this_00 | (register, 0x4000, 8) | ? | — | 912 | 5778 | 4866 |
| this_00 | (register, 0x4000, 8) | ? | — | 1099 | 14098 | 12999 |
| this_00 | (register, 0x40a8, 8) | ? | — | 5778 | 14111 | 8333 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 2067 | 13878 | 11811 |
| Number | (register, 0x4008, 2) | ? | — | 462 | 12191 | 11729 |
| Number | (register, 0x4008, 2) | ? | — | 12189 | 12191 | 2 |
| Number | (register, 0x4008, 2) | ? | — | 12190 | 12191 | 1 |
| uVar10 | (unique, 0x50c00, 4) | ? | — | 278 | 14040 | 13762 |
| uVar10 | (unique, 0x59b00, 4) | ? | — | 1096 | 1105 | 9 |
| uVar10 | (unique, 0x10000a63, 4) | ? | — | 10130 | 14048 | 3918 |
| uVar10 | (unique, 0x10000a67, 4) | ? | — | 10130 | 14049 | 3919 |
| uVar10 | (unique, 0x10000a6b, 4) | ? | — | 10130 | 14050 | 3920 |
| uVar10 | (register, 0x4040, 4) | ? | — | 10130 | 14030 | 3900 |
| MinZ | (register, 0x5080, 4) | ? | — | 584 | 14089 | 13505 |
| MaxZ | (unique, 0x10000a5b, 4) | ? | — | 8227 | 14046 | 5819 |
| MaxZ | (unique, 0x10000a5f, 4) | ? | — | 8227 | 14047 | 5820 |
| MaxZ | (register, 0x50a0, 4) | ? | — | 584 | 8227 | 7643 |
| RVar23 | (register, 0x5100, 4) | ? | — | 1526 | 14052 | 12526 |
| RVar24 | (register, 0x5120, 4) | ? | — | 1544 | 14051 | 12507 |
| pEnt | (register, 0x4098, 8) | ? | — | 1522 | 14122 | 12600 |
| bVar19 | (unique, 0x10000a7a, 1) | ? | — | 12213 | 14056 | 1843 |
| bVar19 | (unique, 0x10000a7b, 1) | ? | — | 12213 | 14057 | 1844 |
| bVar19 | (register, 0x40a0, 1) | ? | — | 12213 | 14055 | 1842 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 1289 | 4229 | 2940 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 4229 | 14116 | 9887 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 1305 | 4229 | 2924 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 1420 | 4231 | 2811 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 4231 | 14120 | 9889 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 1431 | 4231 | 2800 |
| pCVar20 | (register, 0x40a0, 8) | ? | — | 973 | 13883 | 12910 |
| pCVar20 | (register, 0x40a0, 8) | ? | — | 5769 | 14096 | 8327 |
| pCVar20 | (register, 0x40a0, 8) | ? | — | 1136 | 5769 | 4633 |
| lVar21 | (unique, 0x23700, 8) | ? | — | 1842 | 5781 | 3939 |
| lVar21 | (register, 0x40b8, 8) | ? | — | 1842 | 14008 | 12166 |
| lVar21 | (register, 0x40b8, 8) | ? | — | 1784 | 5781 | 3997 |
| MinX | (register, 0x5000, 4) | ? | — | 584 | 14083 | 13499 |
| fVar22 | (unique, 0x10000a53, 4) | ? | — | 7212 | 14044 | 6832 |
| fVar22 | (unique, 0x10000a57, 4) | ? | — | 7212 | 14045 | 6833 |
| fVar22 | (register, 0x5000, 4) | ? | — | 384 | 10220 | 9836 |
| fVar22 | (register, 0x5000, 4) | ? | — | 372 | 10220 | 9848 |
| fVar22 | (register, 0x5000, 4) | ? | — | 406 | 10220 | 9814 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1572 | 5820 | 4248 |
| fVar22 | (register, 0x5060, 4) | ? | — | 584 | 7212 | 6628 |
| extraout_var | (register, 0x5004, 4) | ? | — | 5819 | 5820 | 1 |
| MinY | (register, 0x5040, 4) | ? | — | 584 | 14084 | 13500 |
| local_90 | (unique, 0x100006fc, 4) | ? | — | 10929 | 13896 | 2967 |
| local_90 | (register, 0x5140, 4) | ? | — | 9774 | 10898 | 1124 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10843 | 10943 | 100 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10922 | 10929 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10920 | 10929 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10921 | 10929 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10925 | 10926 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10926 | 10929 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10923 | 10924 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10924 | 10929 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10914 | 10915 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10911 | 10913 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10913 | 10929 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10909 | 10910 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10910 | 10929 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10907 | 10908 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10908 | 10929 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10906 | 10929 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10901 | 10932 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10904 | 10935 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10899 | 10939 | 40 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10895 | 10929 | 34 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10898 | 10929 | 31 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10894 | 10940 | 46 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10891 | 10892 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10888 | 10889 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10885 | 10886 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10882 | 10883 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10881 | 10937 | 56 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10880 | 10938 | 58 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10865 | 10866 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10861 | 10862 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10862 | 10863 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10863 | 10864 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10864 | 10929 | 65 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10857 | 10858 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10858 | 10859 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10859 | 10860 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10860 | 10941 | 81 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10853 | 10854 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10854 | 10855 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10855 | 10856 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10856 | 10941 | 85 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10935 | 10941 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10851 | 10942 | 91 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10850 | 10942 | 92 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10852 | 10942 | 90 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10852 | 10929 | 77 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10849 | 10943 | 94 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10848 | 10943 | 95 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10940 | 10943 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10939 | 10940 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10847 | 10935 | 88 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10846 | 10935 | 89 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10844 | 10845 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10845 | 10929 | 84 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10843 | 10936 | 93 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10915 | 10916 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10916 | 10935 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10902 | 13896 | 2994 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10902 | 13896 | 2994 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10903 | 13896 | 2993 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10900 | 10939 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10900 | 10929 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10892 | 10936 | 44 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10893 | 10929 | 36 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10893 | 10936 | 43 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10889 | 10937 | 48 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10890 | 10937 | 47 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10890 | 10929 | 39 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10886 | 10929 | 43 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10887 | 10929 | 42 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10883 | 10938 | 55 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10884 | 10938 | 54 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10884 | 10929 | 45 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10866 | 10870 | 4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10870 | 10871 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10871 | 10934 | 63 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10917 | 10929 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10918 | 10919 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10919 | 10929 | 10 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10867 | 10869 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10869 | 10934 | 65 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10912 | 10929 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10868 | 10934 | 66 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10872 | 10934 | 62 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10872 | 10931 | 59 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10873 | 10931 | 58 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10874 | 10931 | 57 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10874 | 10875 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10875 | 10876 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10876 | 10877 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10877 | 10878 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10878 | 10929 | 51 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10879 | 10929 | 50 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10905 | 10929 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10929 | 10935 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10927 | 10935 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 10927 | 10927 | 0 |
| local_60 | (unique, 0x10000700, 1) | ? | — | 11029 | 13897 | 2868 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10944 | 11044 | 100 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11023 | 11029 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11021 | 11029 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11022 | 11029 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11026 | 11027 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11027 | 11029 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11024 | 11025 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11025 | 11029 | 4 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11015 | 11016 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11012 | 11014 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11014 | 11029 | 15 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11010 | 11011 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11011 | 11029 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11008 | 11009 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11009 | 11029 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11007 | 11029 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11002 | 11033 | 31 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11005 | 11036 | 31 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11000 | 11040 | 40 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10996 | 11030 | 34 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10997 | 11030 | 33 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10998 | 11030 | 32 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10998 | 10999 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10999 | 11029 | 30 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10995 | 11041 | 46 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10992 | 10993 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10989 | 10990 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10986 | 10987 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10983 | 10984 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10982 | 11038 | 56 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10981 | 11039 | 58 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10962 | 10963 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10963 | 10964 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10964 | 10965 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10965 | 11029 | 64 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10958 | 10959 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10959 | 10960 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10960 | 10961 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10961 | 11042 | 81 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10954 | 10955 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10955 | 10956 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10956 | 10957 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10957 | 11042 | 85 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11036 | 11042 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10952 | 11043 | 91 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10951 | 11043 | 92 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10953 | 11043 | 90 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10953 | 11029 | 76 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10950 | 11044 | 94 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10949 | 11044 | 95 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11041 | 11044 | 3 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11040 | 11041 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10948 | 11036 | 88 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10947 | 11036 | 89 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10945 | 10946 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10946 | 11029 | 83 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10944 | 11037 | 93 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11016 | 11017 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11017 | 11036 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11003 | 13897 | 2894 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11003 | 13897 | 2894 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11004 | 13897 | 2893 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11001 | 11040 | 39 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11001 | 11029 | 28 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10993 | 11037 | 44 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10994 | 11029 | 35 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10994 | 11037 | 43 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10990 | 11038 | 48 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10991 | 11038 | 47 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10991 | 11029 | 38 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10987 | 11029 | 42 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10988 | 11029 | 41 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10984 | 11039 | 55 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10985 | 11039 | 54 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10985 | 11029 | 44 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11018 | 11029 | 11 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11019 | 11020 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11020 | 11029 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11013 | 11029 | 16 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 998 | 10976 | 9978 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10976 | 10977 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10977 | 10978 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10978 | 10979 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10979 | 11029 | 50 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 10980 | 11029 | 49 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11006 | 11029 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11029 | 11036 | 7 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11028 | 11036 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | ? | — | 11028 | 11028 | 0 |
| local_98 | (unique, 0x100006f4, 4) | ? | — | 10727 | 13894 | 3167 |
| local_98 | (unique, 0x10000a6f, 4) | ? | — | 10696 | 14051 | 3355 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10641 | 10741 | 100 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10720 | 10727 | 7 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10718 | 10727 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10719 | 10727 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10723 | 10724 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10724 | 10727 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10721 | 10722 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10722 | 10727 | 5 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10712 | 10713 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10709 | 10711 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10711 | 10727 | 16 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10707 | 10708 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10708 | 10727 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10705 | 10706 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10706 | 10727 | 21 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10704 | 10727 | 23 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10699 | 10730 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10702 | 10733 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10697 | 10737 | 40 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10693 | 10727 | 34 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10696 | 10727 | 31 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10692 | 10738 | 46 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10689 | 10690 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10686 | 10687 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10683 | 10684 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10680 | 10681 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10679 | 10735 | 56 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10678 | 10736 | 58 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10663 | 10664 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10659 | 10660 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10660 | 10661 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10661 | 10662 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10662 | 10727 | 65 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10655 | 10656 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10656 | 10657 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10657 | 10658 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10658 | 10739 | 81 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10651 | 10652 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10652 | 10653 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10653 | 10654 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10654 | 10739 | 85 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10733 | 10739 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10649 | 10740 | 91 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10648 | 10740 | 92 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10650 | 10740 | 90 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10650 | 10727 | 77 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10647 | 10741 | 94 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10646 | 10741 | 95 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10738 | 10741 | 3 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10737 | 10738 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10645 | 10733 | 88 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10644 | 10733 | 89 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10642 | 10643 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10643 | 10727 | 84 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10641 | 10734 | 93 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10713 | 10714 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10714 | 10733 | 19 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10700 | 13894 | 3194 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10700 | 13894 | 3194 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10701 | 13894 | 3193 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10698 | 10737 | 39 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10698 | 10727 | 29 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10690 | 10734 | 44 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10691 | 10727 | 36 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10691 | 10734 | 43 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10687 | 10735 | 48 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10688 | 10735 | 47 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10688 | 10727 | 39 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10684 | 10727 | 43 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10685 | 10727 | 42 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10681 | 10736 | 55 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10682 | 10736 | 54 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10682 | 10727 | 45 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10664 | 10668 | 4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10668 | 10669 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10669 | 10732 | 63 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10715 | 10727 | 12 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10716 | 10717 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10717 | 10727 | 10 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10665 | 10667 | 2 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10667 | 10732 | 65 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10710 | 10727 | 17 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10666 | 10732 | 66 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10670 | 10732 | 62 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10670 | 10729 | 59 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10671 | 10729 | 58 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10672 | 10729 | 57 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10672 | 10673 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10673 | 10674 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10674 | 10675 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10675 | 10676 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10676 | 10727 | 51 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10677 | 10727 | 50 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10703 | 10727 | 24 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10727 | 10733 | 6 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10725 | 10733 | 8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 10725 | 10725 | 0 |
| local_58 | (unique, 0x10000701, 8) | ? | — | 11130 | 13898 | 2768 |
| local_58 | (register, 0x4048, 8) | ? | — | 36 | 11145 | 11109 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11124 | 11130 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11122 | 11130 | 8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11123 | 11130 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11127 | 11128 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11128 | 11130 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11125 | 11126 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11126 | 11130 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11116 | 11117 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11113 | 11115 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11115 | 11130 | 15 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11111 | 11112 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11112 | 11130 | 18 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11109 | 11110 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11110 | 11130 | 20 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11108 | 11130 | 22 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11103 | 11134 | 31 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11106 | 11137 | 31 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11101 | 11141 | 40 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11097 | 11131 | 34 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11098 | 11131 | 33 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11099 | 11131 | 32 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11099 | 11100 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11100 | 11130 | 30 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11096 | 11142 | 46 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11093 | 11094 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11090 | 11091 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11087 | 11088 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11084 | 11085 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11083 | 11139 | 56 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11082 | 11140 | 58 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11067 | 11068 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11063 | 11064 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11064 | 11065 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11065 | 11066 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11066 | 11130 | 64 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11059 | 11060 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11060 | 11061 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11061 | 11062 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11062 | 11143 | 81 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11055 | 11056 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11056 | 11057 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11057 | 11058 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11058 | 11143 | 85 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11137 | 11143 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11053 | 11144 | 91 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11052 | 11144 | 92 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11054 | 11144 | 90 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11054 | 11130 | 76 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11051 | 11145 | 94 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11050 | 11145 | 95 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11142 | 11145 | 3 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11141 | 11142 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11049 | 11137 | 88 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11048 | 11137 | 89 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11046 | 11047 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11047 | 11130 | 83 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11045 | 11138 | 93 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11117 | 11118 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11118 | 11137 | 19 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11104 | 13898 | 2794 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11104 | 13898 | 2794 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11105 | 13898 | 2793 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11102 | 11141 | 39 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11102 | 11130 | 28 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11094 | 11138 | 44 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11095 | 11130 | 35 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11095 | 11138 | 43 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11091 | 11139 | 48 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11092 | 11139 | 47 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11092 | 11130 | 38 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11088 | 11130 | 42 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11089 | 11130 | 41 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11085 | 11140 | 55 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11086 | 11140 | 54 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11086 | 11130 | 44 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11068 | 11072 | 4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11072 | 11073 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11073 | 11136 | 63 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11119 | 11130 | 11 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11120 | 11121 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11121 | 11130 | 9 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11069 | 11071 | 2 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11071 | 11136 | 65 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11114 | 11130 | 16 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11070 | 11136 | 66 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11074 | 11136 | 62 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11074 | 11133 | 59 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11075 | 11133 | 58 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11076 | 11133 | 57 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11076 | 11077 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11077 | 11078 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11078 | 11079 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11079 | 11080 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11080 | 11130 | 50 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11081 | 11130 | 49 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11107 | 11130 | 23 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11130 | 11137 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 90 | 11137 | 11047 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | ? | — | 11129 | 11129 | 0 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 13970 | 14104 | 134 |
| lVar2 | (unique, 0x10000324, 8) | ? | — | 35 | 2305 | 2270 |
| bVar3 | (unique, 0x10000a77, 1) | ? | — | 12208 | 14053 | 1845 |
| bVar3 | (unique, 0x10000a78, 1) | ? | — | 12208 | 14054 | 1846 |
| bVar3 | (unique, 0x10000a79, 1) | ? | — | 12208 | 14055 | 1847 |
| bVar3 | (register, 0x108, 1) | ? | — | 1423 | 10256 | 8833 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1805 | 1810 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1763 | 1768 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2021 | 2026 | 5 |
| bVar3 | (register, 0x4008, 1) | ? | — | 241 | 10256 | 10015 |
| bVar3 | (register, 0x4008, 1) | ? | — | 584 | 12169 | 11585 |
| bVar3 | (register, 0x4008, 1) | ? | — | 12167 | 12169 | 2 |
| bVar3 | (register, 0x4008, 1) | ? | — | 12168 | 12169 | 1 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 10256 | 12180 | 1924 |
| bVar3 | (register, 0x40a0, 1) | ? | — | 10256 | 14057 | 3801 |
| IVar4 | (register, 0x4000, 1) | ? | — | 4106 | 12207 | 8101 |
| IVar4 | (register, 0x4000, 1) | ? | — | 12200 | 12207 | 7 |
| IVar4 | (register, 0x4000, 1) | ? | — | 12201 | 12207 | 6 |
| IVar4 | (register, 0x4000, 1) | ? | — | 12202 | 12207 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| IVar4 | typedef Int8 char | (register, 0x4000, 1) |
| IVar4 | typedef Int8 char | (register, 0x4000, 1) |
| IVar4 | typedef Int8 char | (register, 0x4000, 1) |
| IVar4 | typedef Int8 char | (register, 0x4000, 1) |
| IVar4 | typedef Int8 char | (register, 0x4000, 1) |
| IVar4 | typedef Int8 char | (register, 0x4000, 1) |
| IVar4 | typedef Int8 char | (register, 0x4000, 1) |
| IVar4 | typedef Int8 char | (register, 0x4000, 1) |
| BVar5 | typedef Bool8 uchar | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar11 | (register, 0x5140, 8) | 0x50ea94 | CALLIND@0x50eab0, SUBPIECE@0x50eac0 |
| uVar13 | (register, 0x4048, 8) | 0x50f088 | INT_MULT@0x50f088, INT_ADD@0x50f0a8 |
| pauVar14 | (register, 0x4048, 8) | 0x50f160 | PTRSUB@0x50f160, PTRSUB@0x50f164 |
| puVar16 | (unique, 0x3b500, 8) | 0x50f174 | CAST@0x50f178, PTRADD@0x50f17c |
| lVar18 | (register, 0x40a0, 8) | 0x50f118 | SUBPIECE@0x50f134, SUBPIECE@0x50f14c, INT_EQUAL@0x50f138, INT_ADD@0x50f110 |
| iVar6 | (register, 0x4010, 4) | 0x50f33c | CALL@0x50f348 |
| pCVar8 | (unique, 0x1000042c, 8) | 0x50f0fc | PTRSUB@0x50f118, CALL@0x50f128, PTRSUB@0x50f130, CALL@0x50f14c, CALL@0x50e9bc, PTRSUB@0... |
| pCVar8 | (register, 0x4000, 8) | 0x50f1b4 | CALL@0x50f1b4 |
| pCVar8 | (register, 0x4098, 8) | 0x50f0c4 | CALL@0x50f0d0, CALL@0x50f0dc, PTRSUB@0x50f0e4, CALL@0x50f268, PTRSUB@0x50f26c, PTRSUB@0... |
| pObj | (register, 0x4000, 8) | 0x50f204 | CALL@0x50f204 |
| this_00 | (register, 0x40a8, 8) | 0x50f2e4 | PTRSUB@0x50f2ec, PTRSUB@0x50f2f0, PTRSUB@0x50f2f8, PTRSUB@0x50f31c, PTRSUB@0x50f35c, CA... |
| Number | (register, 0x4008, 2) | 0x50f188 | CALL@0x50f18c |
| uVar10 | (register, 0x4040, 4) | 0x50ef38 | COPY@0x50ef38 |
| MaxZ | (register, 0x50a0, 4) | 0x50eeb8 | CALL@0x50eebc |
| bVar19 | (register, 0x40a0, 1) | 0x50f088 | COPY@0x50f08c, COPY@0x50f0a4 |
| pCVar20 | (register, 0x4000, 8) | 0x50f1dc | CALL@0x50f1dc |
| pCVar20 | (register, 0x4000, 8) | 0x50f198 | CALL@0x50f198 |
| pCVar20 | (register, 0x40a0, 8) | 0x50f22c | PTRSUB@0x50f308, CALL@0x50f32c, CALL@0x50f348 |
| lVar21 | (register, 0x40b8, 8) | 0x50f118 | INT_ADD@0x50f118, INT_ADD@0x50f114 |
| fVar22 | (register, 0x5000, 4) | 0x50f454 | STORE@0x50f460 |
| fVar22 | (register, 0x5060, 4) | 0x50eeb0 | CALL@0x50eebc |
| local_90 | (unique, 0x100006fc, 4) | 0x50f13c | MULTIEQUAL@0x50f118, MULTIEQUAL@0x50f3f4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50ee3c | MULTIEQUAL@0x50f3f8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50ee90 | INDIRECT@0x50eebc |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50ef38 | MULTIEQUAL@0x50ef3c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50ef3c | MULTIEQUAL@0x50f188 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50f118 | INDIRECT@0x50f128, MULTIEQUAL@0x50f13c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50f188 | INDIRECT@0x50f18c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50f1a8 | INDIRECT@0x50f1a8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50f1c4 | INDIRECT@0x50f1d0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50f214 | INDIRECT@0x50f220 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50f2e4 | INDIRECT@0x50f2ec |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50f33c | INDIRECT@0x50f348 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50f3f4 | MULTIEQUAL@0x50f3f8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x50f3f8 | INDIRECT@0x50f468 |
| local_60 | (unique, 0x10000700, 1) | 0x50f13c | MULTIEQUAL@0x50f118, MULTIEQUAL@0x50f3f4 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x50ea94 | INDIRECT@0x50eab0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x50ee3c | MULTIEQUAL@0x50f3f8 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x50ee90 | INDIRECT@0x50eebc |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x50ef38 | MULTIEQUAL@0x50ef3c |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x50ef3c | MULTIEQUAL@0x50f188 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x50f118 | INDIRECT@0x50f128, MULTIEQUAL@0x50f13c |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x50f188 | INDIRECT@0x50f18c |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x50f1a8 | INDIRECT@0x50f1a8 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x50f1c4 | INDIRECT@0x50f1d0 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x50f214 | INDIRECT@0x50f220 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x50f3f4 | MULTIEQUAL@0x50f3f8 |
| local_60 | (stack, 0xffffffffffffffa0, 1) | 0x50f3f8 | INDIRECT@0x50f468 |
| local_98 | (unique, 0x100006f4, 4) | 0x50f13c | MULTIEQUAL@0x50f118, MULTIEQUAL@0x50f3f4 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x50ee3c | MULTIEQUAL@0x50f3f8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x50ee90 | INDIRECT@0x50eebc |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x50ef38 | MULTIEQUAL@0x50ef3c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x50ef3c | MULTIEQUAL@0x50f188 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x50f118 | INDIRECT@0x50f128, MULTIEQUAL@0x50f13c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x50f188 | INDIRECT@0x50f18c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x50f1a8 | INDIRECT@0x50f1a8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x50f1c4 | INDIRECT@0x50f1d0 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x50f214 | INDIRECT@0x50f220 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x50f2e4 | INDIRECT@0x50f2ec |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x50f33c | INDIRECT@0x50f348 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x50f3f4 | MULTIEQUAL@0x50f3f8 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x50f3f8 | INDIRECT@0x50f468 |
| local_58 | (unique, 0x10000701, 8) | 0x50f13c | MULTIEQUAL@0x50f118, MULTIEQUAL@0x50f3f4 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50ea94 | INDIRECT@0x50eab0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50ee3c | MULTIEQUAL@0x50f3f8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50ee90 | INDIRECT@0x50eebc |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50ef38 | MULTIEQUAL@0x50ef3c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50ef3c | MULTIEQUAL@0x50f188 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50f118 | INDIRECT@0x50f128, MULTIEQUAL@0x50f13c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50f188 | INDIRECT@0x50f18c |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50f1a8 | INDIRECT@0x50f1a8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50f1c4 | INDIRECT@0x50f1d0 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50f214 | INDIRECT@0x50f220 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50f2e4 | INDIRECT@0x50f2ec |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50f33c | INDIRECT@0x50f348 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50f3f4 | MULTIEQUAL@0x50f3f8 |
| local_58 | (stack, 0xffffffffffffffa8, 8) | 0x50f3f8 | INT_NOTEQUAL@0x50f400, INDIRECT@0x50f468 |
| bVar3 | (register, 0x4008, 1) | 0x50f1a8 | CALL@0x50f1a8 |
| bVar3 | (register, 0x4008, 1) | 0x50ee90 | CALL@0x50eebc |
| bVar3 | (register, 0x40a0, 1) | 0x50f0a8 | COPY@0x50f0b0, MULTIEQUAL@0x50f1a8 |
| IVar4 | (register, 0x4000, 1) | 0x50f3f8 | COPY@0x50f424 |

### SSA Def-Use Graph

Nodes: 506 | Edges: 1340

## Decompiler AST

Nodes: 5765 | Edges: 5764

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x50e7b8 | — |
| block_1 | BlockNode | B1 | 0x50f034 | — |
| block_2 | BlockNode | B2 | 0x50f074 | — |
| block_3 | BlockNode | B3 | 0x50f088 | — |
| block_4 | BlockNode | B4 | 0x50f090 | — |
| block_5 | BlockNode | B5 | 0x50f0a4 | — |
| block_6 | BlockNode | B6 | 0x50f0a8 | — |
| block_7 | BlockNode | B7 | 0x50f014 | — |
| block_8 | BlockNode | B8 | 0x50ef70 | — |
| block_9 | BlockNode | B9 | 0x50ef8c | — |
| block_10 | BlockNode | B10 | 0x50efac | — |
| block_11 | BlockNode | B11 | 0x50efbc | — |
| block_12 | BlockNode | B12 | 0x50f428 | — |
| block_13 | BlockNode | B13 | 0x50efd0 | — |
| block_14 | BlockNode | B14 | 0x50f454 | — |
| block_15 | BlockNode | B15 | 0x50ef44 | — |
| block_16 | BlockNode | B16 | 0x50ef00 | — |
| block_17 | BlockNode | B17 | 0x50eec4 | — |
| block_18 | BlockNode | B18 | 0x50ee70 | — |
| block_19 | BlockNode | B19 | 0x50ee4c | — |
| block_20 | BlockNode | B20 | 0x50ee90 | — |
| block_21 | BlockNode | B21 | 0x50eeac | — |
| block_22 | BlockNode | B22 | 0x50eeb0 | — |
| block_23 | BlockNode | B23 | 0x50eeb4 | — |
| block_24 | BlockNode | B24 | 0x50eeb8 | — |
| block_25 | BlockNode | B25 | 0x50edc4 | — |
| block_26 | BlockNode | B26 | 0x50ed44 | — |
| block_27 | BlockNode | B27 | 0x50ee3c | — |
| block_28 | BlockNode | B28 | 0x50ecd8 | — |
| block_29 | BlockNode | B29 | 0x50ec8c | — |
| block_30 | BlockNode | B30 | 0x50eca8 | — |
| block_31 | BlockNode | B31 | 0x50f228 | — |
| block_32 | BlockNode | B32 | 0x50ecc8 | — |
| block_33 | BlockNode | B33 | 0x50f22c | — |
| block_34 | BlockNode | B34 | 0x50f2a0 | — |
| block_35 | BlockNode | B35 | 0x50f2d8 | — |
| block_36 | BlockNode | B36 | 0x50f2b8 | — |
| block_37 | BlockNode | B37 | 0x50f248 | — |
| block_38 | BlockNode | B38 | 0x50f2e4 | — |
| block_39 | BlockNode | B39 | 0x50f310 | — |
| block_40 | BlockNode | B40 | 0x50f320 | — |
| block_41 | BlockNode | B41 | 0x50f338 | — |
| block_42 | BlockNode | B42 | 0x50f328 | — |
| block_43 | BlockNode | B43 | 0x50f33c | — |
| block_44 | BlockNode | B44 | 0x50f3d0 | — |
| block_45 | BlockNode | B45 | 0x50ec70 | — |
| block_46 | BlockNode | B46 | 0x50ec54 | — |
| block_47 | BlockNode | B47 | 0x50ec08 | — |
| block_48 | BlockNode | B48 | 0x50ec24 | — |
| block_49 | BlockNode | B49 | 0x50f200 | — |
| block_50 | BlockNode | B50 | 0x50ec44 | — |
| block_51 | BlockNode | B51 | 0x50f204 | — |
| block_52 | BlockNode | B52 | 0x50f210 | — |
| block_53 | BlockNode | B53 | 0x50f214 | — |
| block_54 | BlockNode | B54 | 0x50ebbc | — |
| block_55 | BlockNode | B55 | 0x50ebd8 | — |
| block_56 | BlockNode | B56 | 0x50f1d8 | — |
| block_57 | BlockNode | B57 | 0x50ebf8 | — |
| block_58 | BlockNode | B58 | 0x50f1dc | — |
| block_59 | BlockNode | B59 | 0x50f1e8 | — |
| block_60 | BlockNode | B60 | 0x50eb70 | — |
| block_61 | BlockNode | B61 | 0x50eb8c | — |
| block_62 | BlockNode | B62 | 0x50f1b0 | — |
| block_63 | BlockNode | B63 | 0x50ebac | — |
| block_64 | BlockNode | B64 | 0x50f1b4 | — |
| block_65 | BlockNode | B65 | 0x50f1c0 | — |
| block_66 | BlockNode | B66 | 0x50f1c4 | — |
| block_67 | BlockNode | B67 | 0x50eb24 | — |
| block_68 | BlockNode | B68 | 0x50eb40 | — |
| block_69 | BlockNode | B69 | 0x50f194 | — |
| block_70 | BlockNode | B70 | 0x50eb60 | — |
| block_71 | BlockNode | B71 | 0x50f198 | — |
| block_72 | BlockNode | B72 | 0x50f1a8 | — |
| block_73 | BlockNode | B73 | 0x50eae4 | — |
| block_74 | BlockNode | B74 | 0x50eacc | — |
| block_75 | BlockNode | B75 | 0x50ef38 | — |
| block_76 | BlockNode | B76 | 0x50ef3c | — |
| block_77 | BlockNode | B77 | 0x50ea20 | — |
| block_78 | BlockNode | B78 | 0x50ea3c | — |
| block_79 | BlockNode | B79 | 0x50ea5c | — |
| block_80 | BlockNode | B80 | 0x50ea6c | — |
| block_81 | BlockNode | B81 | 0x50ea84 | — |
| block_82 | BlockNode | B82 | 0x50ea94 | — |
| block_83 | BlockNode | B83 | 0x50e9d4 | — |
| block_84 | BlockNode | B84 | 0x50e9f0 | — |
| block_85 | BlockNode | B85 | 0x50f15c | — |
| block_86 | BlockNode | B86 | 0x50ea10 | — |
| block_87 | BlockNode | B87 | 0x50f160 | — |
| block_88 | BlockNode | B88 | 0x50f174 | — |
| block_89 | BlockNode | B89 | 0x50f174 | — |
| block_90 | BlockNode | B90 | 0x50f188 | — |
| block_91 | BlockNode | B91 | 0x50e968 | — |
| block_92 | BlockNode | B92 | 0x50e984 | — |
| block_93 | BlockNode | B93 | 0x50f0f4 | — |
| block_94 | BlockNode | B94 | 0x50e9a4 | — |
| block_95 | BlockNode | B95 | 0x50f0fc | — |
| block_96 | BlockNode | B96 | 0x50f100 | — |
| block_97 | BlockNode | B97 | 0x50f118 | — |
| block_98 | BlockNode | B98 | 0x50f124 | — |
| block_99 | BlockNode | B99 | 0x50f130 | — |
| block_100 | BlockNode | B100 | 0x50f144 | — |
| block_101 | BlockNode | B101 | 0x50f13c | — |
| block_102 | BlockNode | B102 | 0x50f10c | — |
| block_103 | BlockNode | B103 | 0x50e9b8 | — |
| block_104 | BlockNode | B104 | 0x50e9c4 | — |
| block_105 | BlockNode | B105 | 0x50f3e8 | — |
| block_106 | BlockNode | B106 | 0x50e960 | — |
| block_107 | BlockNode | B107 | 0x50e940 | — |
| block_108 | BlockNode | B108 | 0x50e920 | — |
| block_109 | BlockNode | B109 | 0x50e8cc | — |
| block_110 | BlockNode | B110 | 0x50f2c8 | — |
| block_111 | BlockNode | B111 | 0x50e8fc | — |
| block_112 | BlockNode | B112 | 0x50e90c | — |
| block_113 | BlockNode | B113 | 0x50e910 | — |
| block_114 | BlockNode | B114 | 0x50e880 | — |
| block_115 | BlockNode | B115 | 0x50e89c | — |
| block_116 | BlockNode | B116 | 0x50f0c0 | — |
| block_117 | BlockNode | B117 | 0x50e8bc | — |
| block_118 | BlockNode | B118 | 0x50f0c4 | — |
| block_119 | BlockNode | B119 | 0x50f0e4 | — |
| block_120 | BlockNode | B120 | 0x50f260 | — |
| block_121 | BlockNode | B121 | 0x50f274 | — |
| block_122 | BlockNode | B122 | 0x50f27c | — |
| block_123 | BlockNode | B123 | 0x50e818 | — |
| block_124 | BlockNode | B124 | 0x50e824 | — |
| block_125 | BlockNode | B125 | 0x50e80c | — |
| block_126 | BlockNode | B126 | 0x50e858 | — |
| block_127 | BlockNode | B127 | 0x50e830 | — |
| block_128 | BlockNode | B128 | 0x50f3f4 | — |
| block_129 | BlockNode | B129 | 0x50f3f8 | — |
| block_130 | BlockNode | B130 | 0x50f408 | — |
| block_131 | BlockNode | B131 | 0x50f468 | — |
| stmt_0 | StmtNode | call | 0x50e7d8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000324, 8) (const, 0x10000001, 4), (register, 0x1660, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x50e7dc | 1 |
| expr_3 | ExprNode | (unique, 0x10000a7c, 8) (unique, 0x10000324, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x50e7dc | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x50e7dc | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a7c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x50e7ec | 4 |
| expr_9 | ExprNode | (register, 0x4000, 1) (const, 0xff, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x50e808 | 5 |
| expr_11 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_12 | StmtNode | call | 0x50e810 | 6 |
| expr_13 | ExprNode | None (ram, 0x320840, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x50e810 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x826, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x50e810 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x826, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x50e810 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x826, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x50e810 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x826, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x50e810 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4048, 8), (const, 0x826, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x50e810 | 12 |
| expr_25 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x826, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x50e810 | 13 |
| expr_27 | ExprNode | (ram, 0xaff3c0, 1) (ram, 0xaff3c0, 1), (const, 0x826, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x50e810 | 14 |
| expr_29 | ExprNode | (ram, 0xb001ac, 8) (ram, 0xb001ac, 8), (const, 0x826, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x50e810 | 15 |
| expr_31 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x826, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x50e810 | 16 |
| expr_33 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x826, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x50e810 | 17 |
| expr_35 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x826, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x50e810 | 18 |
| expr_37 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x826, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x50e810 | 19 |
| expr_39 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x826, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x50e810 | 20 |
| expr_41 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x826, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x50e810 | 21 |
| expr_43 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x826, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x50e810 | 22 |
| expr_45 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x826, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x50e810 | 23 |
| expr_47 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x826, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x50e810 | 24 |
| expr_49 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x826, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x50e814 | 25 |
| expr_51 | ExprNode | None (ram, 0x50f3f4, 1) | — | — |
| stmt_52 | StmtNode | call | 0x50e81c | 26 |
| expr_53 | ExprNode | None (ram, 0x322dd0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x50e81c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x81e, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x50e81c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x81e, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x50e81c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x81e, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x50e81c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x81e, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x50e81c | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4048, 8), (const, 0x81e, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x50e81c | 32 |
| expr_65 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x81e, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x50e81c | 33 |
| expr_67 | ExprNode | (ram, 0xaff3c0, 1) (ram, 0xaff3c0, 1), (const, 0x81e, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x50e81c | 34 |
| expr_69 | ExprNode | (ram, 0xb001ac, 8) (ram, 0xb001ac, 8), (const, 0x81e, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x50e81c | 35 |
| expr_71 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x81e, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x50e81c | 36 |
| expr_73 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x81e, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x50e81c | 37 |
| expr_75 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x81e, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x50e81c | 38 |
| expr_77 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x81e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x50e81c | 39 |
| expr_79 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x81e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x50e81c | 40 |
| expr_81 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x81e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x50e81c | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x81e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x50e81c | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x81e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x50e81c | 43 |
| expr_87 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x81e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x50e81c | 44 |
| expr_89 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x81e, 4) | — | — |
| stmt_90 | StmtNode | branch | 0x50e820 | 45 |
| expr_91 | ExprNode | None (ram, 0x50f3f4, 1) | — | — |
| stmt_92 | StmtNode | call | 0x50e828 | 46 |
| expr_93 | ExprNode | None (ram, 0x322480, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x50e828 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x822, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x50e828 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x822, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x50e828 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x822, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x50e828 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x822, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x50e828 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4048, 8), (const, 0x822, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x50e828 | 52 |
| expr_105 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x822, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x50e828 | 53 |
| expr_107 | ExprNode | (ram, 0xaff3c0, 1) (ram, 0xaff3c0, 1), (const, 0x822, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x50e828 | 54 |
| expr_109 | ExprNode | (ram, 0xb001ac, 8) (ram, 0xb001ac, 8), (const, 0x822, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x50e828 | 55 |
| expr_111 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x822, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x50e828 | 56 |
| expr_113 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x822, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x50e828 | 57 |
| expr_115 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x822, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x50e828 | 58 |
| expr_117 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x822, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x50e828 | 59 |
| expr_119 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x822, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x50e828 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x822, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x50e828 | 61 |
| expr_123 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x822, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x50e828 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x822, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x50e828 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x822, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x50e828 | 64 |
| expr_129 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x822, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x50e82c | 65 |
| expr_131 | ExprNode | None (ram, 0x50f3f4, 1) | — | — |
| stmt_132 | StmtNode | call | 0x50e838 | 66 |
| expr_133 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x50e838 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x83b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x50e838 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x83b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x50e838 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x83b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x50e838 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x83b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x50e838 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4048, 8), (const, 0x83b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x50e838 | 72 |
| expr_145 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x83b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x50e838 | 73 |
| expr_147 | ExprNode | (ram, 0xaff3c0, 1) (ram, 0xaff3c0, 1), (const, 0x83b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x50e838 | 74 |
| expr_149 | ExprNode | (ram, 0xb001ac, 8) (ram, 0xb001ac, 8), (const, 0x83b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x50e838 | 75 |
| expr_151 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x83b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x50e838 | 76 |
| expr_153 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x83b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x50e838 | 77 |
| expr_155 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x83b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x50e838 | 78 |
| expr_157 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x83b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x50e838 | 79 |
| expr_159 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x83b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x50e838 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x83b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x50e838 | 81 |
| expr_163 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x83b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x50e838 | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x83b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x50e838 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x83b, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x50e838 | 84 |
| expr_169 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x83b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x50e848 | 85 |
| expr_171 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | call | 0x50e850 | 86 |
| expr_173 | ExprNode | None (ram, 0x328640, 8), (unique, 0x1000047b, 8), (ram, 0xb001ac, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x50e850 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x846, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x50e850 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x846, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x50e850 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x846, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x50e850 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x846, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x50e850 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x846, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x50e850 | 92 |
| expr_185 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x846, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x50e850 | 93 |
| expr_187 | ExprNode | (ram, 0xaff3c0, 1) (ram, 0xaff3c0, 1), (const, 0x846, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x50e850 | 94 |
| expr_189 | ExprNode | (ram, 0xb001ac, 8) (ram, 0xb001ac, 8), (const, 0x846, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x50e850 | 95 |
| expr_191 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x846, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x50e850 | 96 |
| expr_193 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x846, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x50e850 | 97 |
| expr_195 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x846, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x50e850 | 98 |
| expr_197 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x846, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x50e850 | 99 |
| expr_199 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x846, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x50e850 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x846, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x50e850 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x846, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x50e850 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x846, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x50e850 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x846, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x50e850 | 104 |
| expr_209 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x846, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x50e850 | 105 |
| expr_211 | ExprNode | (unique, 0x1000047b, 8) (const, 0x0, 8), (const, 0xaf5ecc, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x50e854 | 106 |
| expr_213 | ExprNode | None (ram, 0x50f3f4, 1) | — | — |
| stmt_214 | StmtNode | call | 0x50e860 | 107 |
| expr_215 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x50e860 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x82b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x50e860 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x82b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x50e860 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x82b, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x50e860 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x82b, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x50e860 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4048, 8), (const, 0x82b, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x50e860 | 113 |
| expr_227 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x82b, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x50e860 | 114 |
| expr_229 | ExprNode | (ram, 0xaff3c0, 1) (ram, 0xaff3c0, 1), (const, 0x82b, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x50e860 | 115 |
| expr_231 | ExprNode | (ram, 0xb001ac, 8) (ram, 0xb001ac, 8), (const, 0x82b, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x50e860 | 116 |
| expr_233 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x82b, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x50e860 | 117 |
| expr_235 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x82b, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x50e860 | 118 |
| expr_237 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x82b, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x50e860 | 119 |
| expr_239 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x82b, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x50e860 | 120 |
| expr_241 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x82b, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x50e860 | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x82b, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x50e860 | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x82b, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x50e860 | 123 |
| expr_247 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x82b, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x50e860 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82b, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x50e860 | 125 |
| expr_251 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x82b, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x50e870 | 126 |
| expr_253 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | call | 0x50e878 | 127 |
| expr_255 | ExprNode | None (ram, 0x31a430, 8), (unique, 0x10000483, 8), (ram, 0xb001ac, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x50e878 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x836, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x50e878 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x836, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x50e878 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x836, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x50e878 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x836, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x50e878 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffa8, 8) (stack, 0xffffffffffffffa8, 8), (const, 0x836, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x50e878 | 133 |
| expr_267 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x836, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x50e878 | 134 |
| expr_269 | ExprNode | (ram, 0xaff3c0, 1) (ram, 0xaff3c0, 1), (const, 0x836, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x50e878 | 135 |
| expr_271 | ExprNode | (ram, 0xb001ac, 8) (ram, 0xb001ac, 8), (const, 0x836, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x50e878 | 136 |
| expr_273 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x836, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x50e878 | 137 |
| expr_275 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x836, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x50e878 | 138 |
| expr_277 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x836, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x50e878 | 139 |
| expr_279 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x836, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x50e878 | 140 |
| expr_281 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x836, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x50e878 | 141 |
| expr_283 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x836, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x50e878 | 142 |
| expr_285 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x836, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x50e878 | 143 |
| expr_287 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x836, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x50e878 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x836, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x50e878 | 145 |
| expr_291 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x836, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x50e878 | 146 |
| expr_293 | ExprNode | (unique, 0x10000483, 8) (const, 0x0, 8), (const, 0xaf5ecc, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x50e87c | 147 |
| expr_295 | ExprNode | None (ram, 0x50f3f4, 1) | — | — |
| stmt_296 | StmtNode | call | 0x50e888 | 148 |
| expr_297 | ExprNode | None (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2) | — | — |
| stmt_298 | StmtNode | assignment | 0x50e888 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff68, 4) (stack, 0xffffffffffffff68, 4), (const, 0x7a6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x50e888 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff6c, 4) (stack, 0xffffffffffffff6c, 4), (const, 0x7a6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x50e888 | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x7a6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x50e888 | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffa0, 1) (stack, 0xffffffffffffffa0, 1), (const, 0x7a6, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x50e888 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffa8, 8) (register, 0x4048, 8), (const, 0x7a6, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x50e888 | 154 |
| expr_309 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x7a6, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x50e888 | 155 |
| expr_311 | ExprNode | (ram, 0xaff3c0, 1) (ram, 0xaff3c0, 1), (const, 0x7a6, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x50e888 | 156 |
| expr_313 | ExprNode | (ram, 0xb001ac, 8) (ram, 0xb001ac, 8), (const, 0x7a6, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x50e888 | 157 |
| expr_315 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x7a6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x50e888 | 158 |
| expr_317 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x7a6, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x50e888 | 159 |
| expr_319 | ExprNode | (ram, 0xb001bc, 4) (ram, 0xb001bc, 4), (const, 0x7a6, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x50e888 | 160 |
| expr_321 | ExprNode | (ram, 0xb001c0, 4) (ram, 0xb001c0, 4), (const, 0x7a6, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x50e888 | 161 |
| expr_323 | ExprNode | (ram, 0xca892a, 1) (ram, 0xca892a, 1), (const, 0x7a6, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x50e888 | 162 |
| expr_325 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x7a6, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x50e888 | 163 |
| expr_327 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x7a6, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x50e888 | 164 |
| expr_329 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x7a6, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x50e888 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a6, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x50e888 | 166 |
| expr_333 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x7a6, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x50e894 | 167 |
| expr_335 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x50e898 | 168 |
| expr_337 | ExprNode | (unique, 0x30c00, 1) (ram, 0xb001ac, 4), (const, 0x0, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x50e898 | 169 |
| expr_339 | ExprNode | None (ram, 0x50f0c0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x50e8a4 | 170 |
| expr_341 | ExprNode | (unique, 0x50c00, 4) (unique, 0x10000c8e, 4), (const, 0x8, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x50e8a4 | 171 |
| expr_343 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x50e8a4 | 172 |
| expr_345 | ExprNode | (register, 0x4058, 8) (unique, 0x50c00, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x50e8a4 | 173 |
| expr_347 | ExprNode | (unique, 0x10000c8e, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_348 | StmtNode | load | 0x50e8ac | 174 |
| expr_349 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x50e8ac | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bb8, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x50e8b0 | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1... | — | — |
| stmt_354 | StmtNode | load | 0x50e8b0 | 177 |
| expr_355 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x50e8b4 | 178 |
| expr_357 | ExprNode | (unique, 0x9400, 4) (ram, 0xb001ac, 4), (const, 0xff, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x50e8b4 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (register, 0x4060, 4), (unique, 0x9400, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x50e8b4 | 180 |
| expr_361 | ExprNode | (register, 0x4060, 4) (unique, 0x4a300, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x50e8b8 | 181 |
| expr_363 | ExprNode | None (ram, 0x50f0c0, 1), (register, 0x108, 1) | — | — |
| stmt_364 | StmtNode | load | 0x50e8bc | 182 |
| expr_365 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100004cb, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x50e8bc | 183 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x50e7d8 | (unique, 0x10000324, 8) = (const, 0x10000001, 4)((register, 0x1660, 1)) | (unique, 0x10000324, 8) | (const, 0x10000001, 4), (register, 0x1660, 1) | inferred |
| 1 | 0x50e7dc | (unique, 0x10000a7c, 8) = (unique, 0x10000324, 8) + (const, 0x28, 8) | (unique, 0x10000a7c, 8) | (unique, 0x10000324, 8), (const, 0x28, 8) | exact |
| 2 | 0x50e7dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x50e7dc | (unique, 0xc200, 8) = cast((unique, 0x10000a7c, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a7c, 8) | inferred |
| 4 | 0x50e7ec | (register, 0x4000, 1) = copy((const, 0xff, 1)) | (register, 0x4000, 1) | (const, 0xff, 1) | inferred |
| 5 | 0x50e808 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 6 | 0x50e810 | (ram, 0x320840, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x320840, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 7 | 0x50e810 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x826, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x826, 4) | inferred |
| 8 | 0x50e810 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x826, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x826, 4) | inferred |
| 9 | 0x50e810 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x826, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x826, 4) | inferred |
| 10 | 0x50e810 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x826, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x826, 4) | inferred |
| 11 | 0x50e810 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x826, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x826, 4) | inferred |
| 12 | 0x50e810 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x826, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x826, 4) | inferred |
| 13 | 0x50e810 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x826, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x826, 4) | inferred |
| 14 | 0x50e810 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x826, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x826, 4) | inferred |
| 15 | 0x50e810 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x826, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x826, 4) | inferred |
| 16 | 0x50e810 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x826, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x826, 4) | inferred |
| 17 | 0x50e810 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x826, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x826, 4) | inferred |
| 18 | 0x50e810 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x826, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x826, 4) | inferred |
| 19 | 0x50e810 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x826, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x826, 4) | inferred |
| 20 | 0x50e810 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x826, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x826, 4) | inferred |
| 21 | 0x50e810 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x826, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x826, 4) | inferred |
| 22 | 0x50e810 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x826, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x826, 4) | inferred |
| 23 | 0x50e810 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x826, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x826, 4) | inferred |
| 24 | 0x50e810 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x826, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x826, 4) | inferred |
| 25 | 0x50e814 | branch((ram, 0x50f3f4, 1)) |  | (ram, 0x50f3f4, 1) | inferred |
| 26 | 0x50e81c | (ram, 0x322dd0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x322dd0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 27 | 0x50e81c | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x81e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x81e, 4) | inferred |
| 28 | 0x50e81c | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x81e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x81e, 4) | inferred |
| 29 | 0x50e81c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x81e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x81e, 4) | inferred |
| 30 | 0x50e81c | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x81e, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x81e, 4) | inferred |
| 31 | 0x50e81c | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x81e, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x81e, 4) | inferred |
| 32 | 0x50e81c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x81e, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x81e, 4) | inferred |
| 33 | 0x50e81c | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x81e, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x81e, 4) | inferred |
| 34 | 0x50e81c | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x81e, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x81e, 4) | inferred |
| 35 | 0x50e81c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x81e, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x81e, 4) | inferred |
| 36 | 0x50e81c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x81e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x81e, 4) | inferred |
| 37 | 0x50e81c | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x81e, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x81e, 4) | inferred |
| 38 | 0x50e81c | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x81e, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x81e, 4) | inferred |
| 39 | 0x50e81c | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x81e, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x81e, 4) | inferred |
| 40 | 0x50e81c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x81e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x81e, 4) | inferred |
| 41 | 0x50e81c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x81e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x81e, 4) | inferred |
| 42 | 0x50e81c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x81e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x81e, 4) | inferred |
| 43 | 0x50e81c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x81e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x81e, 4) | inferred |
| 44 | 0x50e81c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x81e, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x81e, 4) | inferred |
| 45 | 0x50e820 | branch((ram, 0x50f3f4, 1)) |  | (ram, 0x50f3f4, 1) | inferred |
| 46 | 0x50e828 | (ram, 0x322480, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x322480, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 47 | 0x50e828 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x822, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x822, 4) | inferred |
| 48 | 0x50e828 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x822, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x822, 4) | inferred |
| 49 | 0x50e828 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x822, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x822, 4) | inferred |
| 50 | 0x50e828 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x822, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x822, 4) | inferred |
| 51 | 0x50e828 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x822, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x822, 4) | inferred |
| 52 | 0x50e828 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x822, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x822, 4) | inferred |
| 53 | 0x50e828 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x822, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x822, 4) | inferred |
| 54 | 0x50e828 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x822, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x822, 4) | inferred |
| 55 | 0x50e828 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x822, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x822, 4) | inferred |
| 56 | 0x50e828 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x822, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x822, 4) | inferred |
| 57 | 0x50e828 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x822, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x822, 4) | inferred |
| 58 | 0x50e828 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x822, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x822, 4) | inferred |
| 59 | 0x50e828 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x822, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x822, 4) | inferred |
| 60 | 0x50e828 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x822, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x822, 4) | inferred |
| 61 | 0x50e828 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x822, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x822, 4) | inferred |
| 62 | 0x50e828 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x822, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x822, 4) | inferred |
| 63 | 0x50e828 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x822, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x822, 4) | inferred |
| 64 | 0x50e828 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x822, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x822, 4) | inferred |
| 65 | 0x50e82c | branch((ram, 0x50f3f4, 1)) |  | (ram, 0x50f3f4, 1) | inferred |
| 66 | 0x50e838 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 67 | 0x50e838 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x83b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x83b, 4) | inferred |
| 68 | 0x50e838 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x83b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x83b, 4) | inferred |
| 69 | 0x50e838 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x83b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x83b, 4) | inferred |
| 70 | 0x50e838 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x83b, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x83b, 4) | inferred |
| 71 | 0x50e838 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x83b, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x83b, 4) | inferred |
| 72 | 0x50e838 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x83b, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x83b, 4) | inferred |
| 73 | 0x50e838 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x83b, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x83b, 4) | inferred |
| 74 | 0x50e838 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x83b, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x83b, 4) | inferred |
| 75 | 0x50e838 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x83b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x83b, 4) | inferred |
| 76 | 0x50e838 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x83b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x83b, 4) | inferred |
| 77 | 0x50e838 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x83b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x83b, 4) | inferred |
| 78 | 0x50e838 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x83b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x83b, 4) | inferred |
| 79 | 0x50e838 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x83b, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x83b, 4) | inferred |
| 80 | 0x50e838 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x83b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x83b, 4) | inferred |
| 81 | 0x50e838 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x83b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x83b, 4) | inferred |
| 82 | 0x50e838 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x83b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x83b, 4) | inferred |
| 83 | 0x50e838 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x83b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x83b, 4) | inferred |
| 84 | 0x50e838 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x83b, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x83b, 4) | inferred |
| 85 | 0x50e848 | (ram, 0xb001ac, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 8)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 8), (const, 0x0, 8) | inferred |
| 86 | 0x50e850 | (ram, 0x328640, 8)((unique, 0x1000047b, 8), (ram, 0xb001ac, 4)) |  | (ram, 0x328640, 8), (unique, 0x1000047b, 8), (ram, 0xb001ac, 4) | inferred |
| 87 | 0x50e850 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x846, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x846, 4) | inferred |
| 88 | 0x50e850 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x846, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x846, 4) | inferred |
| 89 | 0x50e850 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x846, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x846, 4) | inferred |
| 90 | 0x50e850 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x846, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x846, 4) | inferred |
| 91 | 0x50e850 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x846, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x846, 4) | inferred |
| 92 | 0x50e850 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x846, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x846, 4) | inferred |
| 93 | 0x50e850 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x846, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x846, 4) | inferred |
| 94 | 0x50e850 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x846, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x846, 4) | inferred |
| 95 | 0x50e850 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x846, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x846, 4) | inferred |
| 96 | 0x50e850 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x846, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x846, 4) | inferred |
| 97 | 0x50e850 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x846, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x846, 4) | inferred |
| 98 | 0x50e850 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x846, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x846, 4) | inferred |
| 99 | 0x50e850 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x846, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x846, 4) | inferred |
| 100 | 0x50e850 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x846, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x846, 4) | inferred |
| 101 | 0x50e850 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x846, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x846, 4) | inferred |
| 102 | 0x50e850 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x846, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x846, 4) | inferred |
| 103 | 0x50e850 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x846, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x846, 4) | inferred |
| 104 | 0x50e850 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x846, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x846, 4) | inferred |
| 105 | 0x50e850 | (unique, 0x1000047b, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5ecc, 8)) | (unique, 0x1000047b, 8) | (const, 0x0, 8), (const, 0xaf5ecc, 8) | inferred |
| 106 | 0x50e854 | branch((ram, 0x50f3f4, 1)) |  | (ram, 0x50f3f4, 1) | inferred |
| 107 | 0x50e860 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 108 | 0x50e860 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x82b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x82b, 4) | inferred |
| 109 | 0x50e860 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x82b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x82b, 4) | inferred |
| 110 | 0x50e860 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x82b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x82b, 4) | inferred |
| 111 | 0x50e860 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x82b, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x82b, 4) | inferred |
| 112 | 0x50e860 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x82b, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x82b, 4) | inferred |
| 113 | 0x50e860 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x82b, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x82b, 4) | inferred |
| 114 | 0x50e860 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x82b, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x82b, 4) | inferred |
| 115 | 0x50e860 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x82b, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x82b, 4) | inferred |
| 116 | 0x50e860 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x82b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x82b, 4) | inferred |
| 117 | 0x50e860 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x82b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x82b, 4) | inferred |
| 118 | 0x50e860 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x82b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x82b, 4) | inferred |
| 119 | 0x50e860 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x82b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x82b, 4) | inferred |
| 120 | 0x50e860 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x82b, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x82b, 4) | inferred |
| 121 | 0x50e860 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x82b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x82b, 4) | inferred |
| 122 | 0x50e860 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x82b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x82b, 4) | inferred |
| 123 | 0x50e860 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x82b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x82b, 4) | inferred |
| 124 | 0x50e860 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82b, 4) | inferred |
| 125 | 0x50e860 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x82b, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x82b, 4) | inferred |
| 126 | 0x50e870 | (ram, 0xb001ac, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 8)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 8), (const, 0x0, 8) | inferred |
| 127 | 0x50e878 | (ram, 0x31a430, 8)((unique, 0x10000483, 8), (ram, 0xb001ac, 4)) |  | (ram, 0x31a430, 8), (unique, 0x10000483, 8), (ram, 0xb001ac, 4) | inferred |
| 128 | 0x50e878 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x836, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x836, 4) | inferred |
| 129 | 0x50e878 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x836, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x836, 4) | inferred |
| 130 | 0x50e878 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x836, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x836, 4) | inferred |
| 131 | 0x50e878 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x836, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x836, 4) | inferred |
| 132 | 0x50e878 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x836, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x836, 4) | inferred |
| 133 | 0x50e878 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x836, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x836, 4) | inferred |
| 134 | 0x50e878 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x836, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x836, 4) | inferred |
| 135 | 0x50e878 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x836, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x836, 4) | inferred |
| 136 | 0x50e878 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x836, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x836, 4) | inferred |
| 137 | 0x50e878 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x836, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x836, 4) | inferred |
| 138 | 0x50e878 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x836, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x836, 4) | inferred |
| 139 | 0x50e878 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x836, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x836, 4) | inferred |
| 140 | 0x50e878 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x836, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x836, 4) | inferred |
| 141 | 0x50e878 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x836, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x836, 4) | inferred |
| 142 | 0x50e878 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x836, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x836, 4) | inferred |
| 143 | 0x50e878 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x836, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x836, 4) | inferred |
| 144 | 0x50e878 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x836, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x836, 4) | inferred |
| 145 | 0x50e878 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x836, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x836, 4) | inferred |
| 146 | 0x50e878 | (unique, 0x10000483, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5ecc, 8)) | (unique, 0x10000483, 8) | (const, 0x0, 8), (const, 0xaf5ecc, 8) | inferred |
| 147 | 0x50e87c | branch((ram, 0x50f3f4, 1)) |  | (ram, 0x50f3f4, 1) | inferred |
| 148 | 0x50e888 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x3, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2) | inferred |
| 149 | 0x50e888 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x7a6, 4) | inferred |
| 150 | 0x50e888 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x7a6, 4) | inferred |
| 151 | 0x50e888 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x7a6, 4) | inferred |
| 152 | 0x50e888 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x7a6, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x7a6, 4) | inferred |
| 153 | 0x50e888 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x7a6, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x7a6, 4) | inferred |
| 154 | 0x50e888 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x7a6, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x7a6, 4) | inferred |
| 155 | 0x50e888 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x7a6, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x7a6, 4) | inferred |
| 156 | 0x50e888 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x7a6, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x7a6, 4) | inferred |
| 157 | 0x50e888 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x7a6, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x7a6, 4) | inferred |
| 158 | 0x50e888 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x7a6, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x7a6, 4) | inferred |
| 159 | 0x50e888 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x7a6, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x7a6, 4) | inferred |
| 160 | 0x50e888 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x7a6, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x7a6, 4) | inferred |
| 161 | 0x50e888 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x7a6, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x7a6, 4) | inferred |
| 162 | 0x50e888 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x7a6, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x7a6, 4) | inferred |
| 163 | 0x50e888 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x7a6, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x7a6, 4) | inferred |
| 164 | 0x50e888 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7a6, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7a6, 4) | inferred |
| 165 | 0x50e888 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a6, 4) | inferred |
| 166 | 0x50e888 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x7a6, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x7a6, 4) | inferred |
| 167 | 0x50e894 | (ram, 0xb001ac, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 8)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 8), (const, 0x0, 8) | inferred |
| 168 | 0x50e898 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 169 | 0x50e898 | if ((unique, 0x30c00, 1)) goto (ram, 0x50f0c0, 1) |  | (ram, 0x50f0c0, 1), (unique, 0x30c00, 1) | inferred |
| 170 | 0x50e8a4 | (unique, 0x50c00, 4) = int_right((unique, 0x10000c8e, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000c8e, 4), (const, 0x8, 4) | inferred |
| 171 | 0x50e8a4 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 172 | 0x50e8a4 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 173 | 0x50e8a4 | (unique, 0x10000c8e, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10000c8e, 4) | (ram, 0xb001ac, 4) | inferred |
| 174 | 0x50e8ac | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x50e8ac | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 176 | 0x50e8b0 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 177 | 0x50e8b0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 178 | 0x50e8b4 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 179 | 0x50e8b4 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 180 | 0x50e8b4 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 181 | 0x50e8b8 | if ((register, 0x108, 1)) goto (ram, 0x50f0c0, 1) |  | (ram, 0x50f0c0, 1), (register, 0x108, 1) | inferred |
| 182 | 0x50e8bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100004cb, 8) | exact |
| 183 | 0x50e8bc | (unique, 0x100004cb, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x100004cb, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 184 | 0x50e8c4 | (unique, 0x10000c92, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)) | (unique, 0x10000c92, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8) | inferred |
| 185 | 0x50e8c4 | (register, 0x4098, 8) = cast((unique, 0x10000c92, 8)) | (register, 0x4098, 8) | (unique, 0x10000c92, 8) | inferred |
| 186 | 0x50e8c8 | branch((ram, 0x50f0c4, 1)) |  | (ram, 0x50f0c4, 1) | inferred |
| 187 | 0x50e8d4 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x2, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | inferred |
| 188 | 0x50e8d4 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x76d, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x76d, 4) | inferred |
| 189 | 0x50e8d4 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x76d, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x76d, 4) | inferred |
| 190 | 0x50e8d4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x76d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x76d, 4) | inferred |
| 191 | 0x50e8d4 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x76d, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x76d, 4) | inferred |
| 192 | 0x50e8d4 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x76d, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x76d, 4) | inferred |
| 193 | 0x50e8d4 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x76d, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x76d, 4) | inferred |
| 194 | 0x50e8d4 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x76d, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x76d, 4) | inferred |
| 195 | 0x50e8d4 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x76d, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x76d, 4) | inferred |
| 196 | 0x50e8d4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x76d, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x76d, 4) | inferred |
| 197 | 0x50e8d4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x76d, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x76d, 4) | inferred |
| 198 | 0x50e8d4 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x76d, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x76d, 4) | inferred |
| 199 | 0x50e8d4 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x76d, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x76d, 4) | inferred |
| 200 | 0x50e8d4 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x76d, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x76d, 4) | inferred |
| 201 | 0x50e8d4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x76d, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x76d, 4) | inferred |
| 202 | 0x50e8d4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x76d, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x76d, 4) | inferred |
| 203 | 0x50e8d4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x76d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x76d, 4) | inferred |
| 204 | 0x50e8d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x76d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x76d, 4) | inferred |
| 205 | 0x50e8d4 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x76d, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x76d, 4) | inferred |
| 206 | 0x50e8e8 | (ram, 0xb001ac, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 8)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 8), (const, 0x0, 8) | inferred |
| 207 | 0x50e8e8 | (ram, 0xb001b0, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x4, 8)) | (ram, 0xb001b0, 4) | (ram, 0xb001ac, 8), (const, 0x4, 8) | inferred |
| 208 | 0x50e8f0 | (register, 0x4048, 8) = int_sext((ram, 0xb001ac, 4)) | (register, 0x4048, 8) | (ram, 0xb001ac, 4) | inferred |
| 209 | 0x50e8f4 | (unique, 0x1000049b, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000049b, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 210 | 0x50e8f4 | (register, 0x4000, 8) = ptradd((unique, 0x1000049b, 8), (register, 0x4048, 8), (const, 0x1d8, 8)) | (register, 0x4000, 8) | (unique, 0x1000049b, 8), (register, 0x4048, 8), (const, 0x1d8, 8) | inferred |
| 211 | 0x50e8f8 | (unique, 0x31500, 1) = int_equal((ram, 0xb001b0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xb001b0, 4), (const, 0x0, 4) | inferred |
| 212 | 0x50e8f8 | if ((unique, 0x31500, 1)) goto (ram, 0x50f2c8, 1) |  | (ram, 0x50f2c8, 1), (unique, 0x31500, 1) | inferred |
| 213 | 0x50e908 | (unique, 0x31500, 1) = int_notequal((ram, 0xca892a, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xca892a, 1), (const, 0x0, 1) | inferred |
| 214 | 0x50e908 | if ((unique, 0x31500, 1)) goto (ram, 0x50e910, 1) |  | (ram, 0x50e910, 1), (unique, 0x31500, 1) | inferred |
| 215 | 0x50e90c | (ram, 0xca892a, 1) = copy((const, 0x0, 1)) | (ram, 0xca892a, 1) | (const, 0x0, 1) | inferred |
| 216 | 0x50e910 | (ram, 0xca892a, 1) = phi((ram, 0xca892a, 1), (ram, 0xca892a, 1)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (ram, 0xca892a, 1) | inferred |
| 217 | 0x50e918 | (ram, 0x320e80, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x41200000, 4)) |  | (ram, 0x320e80, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 218 | 0x50e918 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x796, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x796, 4) | inferred |
| 219 | 0x50e918 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x796, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x796, 4) | inferred |
| 220 | 0x50e918 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x796, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x796, 4) | inferred |
| 221 | 0x50e918 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x796, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x796, 4) | inferred |
| 222 | 0x50e918 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x796, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x796, 4) | inferred |
| 223 | 0x50e918 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x796, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x796, 4) | inferred |
| 224 | 0x50e918 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x796, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x796, 4) | inferred |
| 225 | 0x50e918 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x796, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x796, 4) | inferred |
| 226 | 0x50e918 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x796, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x796, 4) | inferred |
| 227 | 0x50e918 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x796, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x796, 4) | inferred |
| 228 | 0x50e918 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x796, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x796, 4) | inferred |
| 229 | 0x50e918 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x796, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x796, 4) | inferred |
| 230 | 0x50e918 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x796, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x796, 4) | inferred |
| 231 | 0x50e918 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x796, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x796, 4) | inferred |
| 232 | 0x50e918 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x796, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x796, 4) | inferred |
| 233 | 0x50e918 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x796, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x796, 4) | inferred |
| 234 | 0x50e918 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x796, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x796, 4) | inferred |
| 235 | 0x50e918 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x796, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x796, 4) | inferred |
| 236 | 0x50e91c | branch((ram, 0x50f3f4, 1)) |  | (ram, 0x50f3f4, 1) | inferred |
| 237 | 0x50e928 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 238 | 0x50e928 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x760, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x760, 4) | inferred |
| 239 | 0x50e928 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x760, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x760, 4) | inferred |
| 240 | 0x50e928 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x760, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x760, 4) | inferred |
| 241 | 0x50e928 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x760, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x760, 4) | inferred |
| 242 | 0x50e928 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x760, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x760, 4) | inferred |
| 243 | 0x50e928 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x760, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x760, 4) | inferred |
| 244 | 0x50e928 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x760, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x760, 4) | inferred |
| 245 | 0x50e928 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x760, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x760, 4) | inferred |
| 246 | 0x50e928 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x760, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x760, 4) | inferred |
| 247 | 0x50e928 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x760, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x760, 4) | inferred |
| 248 | 0x50e928 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x760, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x760, 4) | inferred |
| 249 | 0x50e928 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x760, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x760, 4) | inferred |
| 250 | 0x50e928 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x760, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x760, 4) | inferred |
| 251 | 0x50e928 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x760, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x760, 4) | inferred |
| 252 | 0x50e928 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x760, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x760, 4) | inferred |
| 253 | 0x50e928 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x760, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x760, 4) | inferred |
| 254 | 0x50e928 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x760, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x760, 4) | inferred |
| 255 | 0x50e928 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x760, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x760, 4) | inferred |
| 256 | 0x50e938 | (ram, 0x31d8f0, 8)((register, 0x4000, 2)) |  | (ram, 0x31d8f0, 8), (register, 0x4000, 2) | inferred |
| 257 | 0x50e938 | (register, 0x4000, 2) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 4)) | (register, 0x4000, 2) | (ram, 0xb001ac, 8), (const, 0x0, 4) | inferred |
| 258 | 0x50e938 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x768, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x768, 4) | inferred |
| 259 | 0x50e938 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x768, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x768, 4) | inferred |
| 260 | 0x50e938 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x768, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x768, 4) | inferred |
| 261 | 0x50e938 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x768, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x768, 4) | inferred |
| 262 | 0x50e938 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x768, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x768, 4) | inferred |
| 263 | 0x50e938 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x768, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x768, 4) | inferred |
| 264 | 0x50e938 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x768, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x768, 4) | inferred |
| 265 | 0x50e938 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x768, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x768, 4) | inferred |
| 266 | 0x50e938 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x768, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x768, 4) | inferred |
| 267 | 0x50e938 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x768, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x768, 4) | inferred |
| 268 | 0x50e938 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x768, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x768, 4) | inferred |
| 269 | 0x50e938 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x768, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x768, 4) | inferred |
| 270 | 0x50e938 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x768, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x768, 4) | inferred |
| 271 | 0x50e938 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x768, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x768, 4) | inferred |
| 272 | 0x50e938 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x768, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x768, 4) | inferred |
| 273 | 0x50e938 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x768, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x768, 4) | inferred |
| 274 | 0x50e938 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x768, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x768, 4) | inferred |
| 275 | 0x50e938 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x768, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x768, 4) | inferred |
| 276 | 0x50e93c | branch((ram, 0x50f3f4, 1)) |  | (ram, 0x50f3f4, 1) | inferred |
| 277 | 0x50e948 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 278 | 0x50e948 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x753, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x753, 4) | inferred |
| 279 | 0x50e948 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x753, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x753, 4) | inferred |
| 280 | 0x50e948 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x753, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x753, 4) | inferred |
| 281 | 0x50e948 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x753, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x753, 4) | inferred |
| 282 | 0x50e948 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x753, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x753, 4) | inferred |
| 283 | 0x50e948 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x753, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x753, 4) | inferred |
| 284 | 0x50e948 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x753, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x753, 4) | inferred |
| 285 | 0x50e948 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x753, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x753, 4) | inferred |
| 286 | 0x50e948 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x753, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x753, 4) | inferred |
| 287 | 0x50e948 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x753, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x753, 4) | inferred |
| 288 | 0x50e948 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x753, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x753, 4) | inferred |
| 289 | 0x50e948 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x753, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x753, 4) | inferred |
| 290 | 0x50e948 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x753, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x753, 4) | inferred |
| 291 | 0x50e948 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x753, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x753, 4) | inferred |
| 292 | 0x50e948 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x753, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x753, 4) | inferred |
| 293 | 0x50e948 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x753, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x753, 4) | inferred |
| 294 | 0x50e948 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x753, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x753, 4) | inferred |
| 295 | 0x50e948 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x753, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x753, 4) | inferred |
| 296 | 0x50e958 | (ram, 0x325380, 8)((register, 0x4000, 2)) |  | (ram, 0x325380, 8), (register, 0x4000, 2) | inferred |
| 297 | 0x50e958 | (register, 0x4000, 2) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 4)) | (register, 0x4000, 2) | (ram, 0xb001ac, 8), (const, 0x0, 4) | inferred |
| 298 | 0x50e958 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x75b, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x75b, 4) | inferred |
| 299 | 0x50e958 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x75b, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x75b, 4) | inferred |
| 300 | 0x50e958 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x75b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x75b, 4) | inferred |
| 301 | 0x50e958 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x75b, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x75b, 4) | inferred |
| 302 | 0x50e958 | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x75b, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x75b, 4) | inferred |
| 303 | 0x50e958 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x75b, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x75b, 4) | inferred |
| 304 | 0x50e958 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x75b, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x75b, 4) | inferred |
| 305 | 0x50e958 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x75b, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x75b, 4) | inferred |
| 306 | 0x50e958 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x75b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x75b, 4) | inferred |
| 307 | 0x50e958 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x75b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x75b, 4) | inferred |
| 308 | 0x50e958 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x75b, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x75b, 4) | inferred |
| 309 | 0x50e958 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x75b, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x75b, 4) | inferred |
| 310 | 0x50e958 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x75b, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x75b, 4) | inferred |
| 311 | 0x50e958 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x75b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x75b, 4) | inferred |
| 312 | 0x50e958 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x75b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x75b, 4) | inferred |
| 313 | 0x50e958 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x75b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x75b, 4) | inferred |
| 314 | 0x50e958 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75b, 4) | inferred |
| 315 | 0x50e958 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x75b, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x75b, 4) | inferred |
| 316 | 0x50e95c | branch((ram, 0x50f3f4, 1)) |  | (ram, 0x50f3f4, 1) | inferred |
| 317 | 0x50e960 | (ram, 0x32c9b0, 8)() |  | (ram, 0x32c9b0, 8) | inferred |
| 318 | 0x50e960 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x74e, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x74e, 4) | inferred |
| 319 | 0x50e960 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x74e, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x74e, 4) | inferred |
| 320 | 0x50e960 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x74e, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x74e, 4) | inferred |
| 321 | 0x50e960 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x74e, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x74e, 4) | inferred |
| 322 | 0x50e960 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x74e, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x74e, 4) | inferred |
| 323 | 0x50e960 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x74e, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x74e, 4) | inferred |
| 324 | 0x50e960 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x74e, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x74e, 4) | inferred |
| 325 | 0x50e960 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x74e, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x74e, 4) | inferred |
| 326 | 0x50e960 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x74e, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x74e, 4) | inferred |
| 327 | 0x50e960 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x74e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x74e, 4) | inferred |
| 328 | 0x50e960 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x74e, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x74e, 4) | inferred |
| 329 | 0x50e960 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x74e, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x74e, 4) | inferred |
| 330 | 0x50e960 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x74e, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x74e, 4) | inferred |
| 331 | 0x50e960 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x74e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x74e, 4) | inferred |
| 332 | 0x50e960 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x74e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x74e, 4) | inferred |
| 333 | 0x50e960 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x74e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x74e, 4) | inferred |
| 334 | 0x50e960 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74e, 4) | inferred |
| 335 | 0x50e960 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x74e, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x74e, 4) | inferred |
| 336 | 0x50e964 | branch((ram, 0x50f3f4, 1)) |  | (ram, 0x50f3f4, 1) | inferred |
| 337 | 0x50e970 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x2, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2) | inferred |
| 338 | 0x50e970 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6ad, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6ad, 4) | inferred |
| 339 | 0x50e970 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6ad, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6ad, 4) | inferred |
| 340 | 0x50e970 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x6ad, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x6ad, 4) | inferred |
| 341 | 0x50e970 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x6ad, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x6ad, 4) | inferred |
| 342 | 0x50e970 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x6ad, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x6ad, 4) | inferred |
| 343 | 0x50e970 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x6ad, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x6ad, 4) | inferred |
| 344 | 0x50e970 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x6ad, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x6ad, 4) | inferred |
| 345 | 0x50e970 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x6ad, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x6ad, 4) | inferred |
| 346 | 0x50e970 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x6ad, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x6ad, 4) | inferred |
| 347 | 0x50e970 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x6ad, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x6ad, 4) | inferred |
| 348 | 0x50e970 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x6ad, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x6ad, 4) | inferred |
| 349 | 0x50e970 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x6ad, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x6ad, 4) | inferred |
| 350 | 0x50e970 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x6ad, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x6ad, 4) | inferred |
| 351 | 0x50e970 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6ad, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6ad, 4) | inferred |
| 352 | 0x50e970 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6ad, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6ad, 4) | inferred |
| 353 | 0x50e970 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6ad, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6ad, 4) | inferred |
| 354 | 0x50e970 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6ad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6ad, 4) | inferred |
| 355 | 0x50e970 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x6ad, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x6ad, 4) | inferred |
| 356 | 0x50e97c | (ram, 0xb001ac, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 8)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 8), (const, 0x0, 8) | inferred |
| 357 | 0x50e980 | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 358 | 0x50e980 | if ((unique, 0x30c00, 1)) goto (ram, 0x50f0f4, 1) |  | (ram, 0x50f0f4, 1), (unique, 0x30c00, 1) | inferred |
| 359 | 0x50e980 | (ram, 0xb001b0, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x4, 8)) | (ram, 0xb001b0, 4) | (ram, 0xb001ac, 8), (const, 0x4, 8) | inferred |
| 360 | 0x50e98c | (unique, 0x50c00, 4) = int_right((unique, 0x10000c72, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000c72, 4), (const, 0x8, 4) | inferred |
| 361 | 0x50e98c | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 362 | 0x50e98c | (register, 0x4050, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4050, 8) | (unique, 0x50c00, 4) | inferred |
| 363 | 0x50e98c | (unique, 0x10000c72, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10000c72, 4) | (ram, 0xb001ac, 4) | inferred |
| 364 | 0x50e994 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 365 | 0x50e994 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bb8, 8), (const, 0x8, 8) | inferred |
| 366 | 0x50e998 | (unique, 0xe300, 8) = ptradd((register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 367 | 0x50e998 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 368 | 0x50e99c | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 369 | 0x50e99c | (register, 0x108, 1) = int_notequal((register, 0x4058, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4058, 4), (unique, 0x9400, 4) | inferred |
| 370 | 0x50e99c | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 371 | 0x50e9a0 | if ((register, 0x108, 1)) goto (ram, 0x50f0f4, 1) |  | (ram, 0x50f0f4, 1), (register, 0x108, 1) | inferred |
| 372 | 0x50e9a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004e3, 8) | exact |
| 373 | 0x50e9a4 | (unique, 0x100004e3, 8) = ptrsub((ram, 0xcc3bb8, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (ram, 0xcc3bb8, 8), (const, 0x0, 8) | inferred |
| 374 | 0x50e9ac | (unique, 0x10000c76, 8) = ptradd((register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)) | (unique, 0x10000c76, 8) | (register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8) | inferred |
| 375 | 0x50e9ac | (register, 0x4098, 8) = cast((unique, 0x10000c76, 8)) | (register, 0x4098, 8) | (unique, 0x10000c76, 8) | inferred |
| 376 | 0x50e9bc | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x1000042c, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x1000042c, 8) | inferred |
| 377 | 0x50e9bc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x6e3, 4) | inferred |
| 378 | 0x50e9bc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x6e3, 4) | inferred |
| 379 | 0x50e9bc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x6e3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x6e3, 4) | inferred |
| 380 | 0x50e9bc | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x6e3, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x6e3, 4) | inferred |
| 381 | 0x50e9bc | (stack, 0xffffffffffffffa8, 8) = indirect((stack, 0xffffffffffffffa8, 8), (const, 0x6e3, 4)) | (stack, 0xffffffffffffffa8, 8) | (stack, 0xffffffffffffffa8, 8), (const, 0x6e3, 4) | inferred |
| 382 | 0x50e9bc | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x6e3, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x6e3, 4) | inferred |
| 383 | 0x50e9bc | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x6e3, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x6e3, 4) | inferred |
| 384 | 0x50e9bc | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x6e3, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x6e3, 4) | inferred |
| 385 | 0x50e9bc | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x6e3, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x6e3, 4) | inferred |
| 386 | 0x50e9bc | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x6e3, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x6e3, 4) | inferred |
| 387 | 0x50e9bc | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x6e3, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x6e3, 4) | inferred |
| 388 | 0x50e9bc | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x6e3, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x6e3, 4) | inferred |
| 389 | 0x50e9bc | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x6e3, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x6e3, 4) | inferred |
| 390 | 0x50e9bc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6e3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6e3, 4) | inferred |
| 391 | 0x50e9bc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6e3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6e3, 4) | inferred |
| 392 | 0x50e9bc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6e3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6e3, 4) | inferred |
| 393 | 0x50e9bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e3, 4) | inferred |
| 394 | 0x50e9bc | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x6e3, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x6e3, 4) | inferred |
| 395 | 0x50e9c0 | if ((register, 0x4000, 1)) goto (ram, 0x50f3e8, 1) |  | (ram, 0x50f3e8, 1), (register, 0x4000, 1) | inferred |
| 396 | 0x50e9c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x50e9c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042c, 8), (const, 0x540, 8) | inferred |
| 398 | 0x50e9c8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 399 | 0x50e9cc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 400 | 0x50e9cc | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x6f0, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x6f0, 4) | inferred |
| 401 | 0x50e9cc | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x6f0, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x6f0, 4) | inferred |
| 402 | 0x50e9cc | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x6f0, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x6f0, 4) | inferred |
| 403 | 0x50e9cc | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x6f0, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x6f0, 4) | inferred |
| 404 | 0x50e9cc | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x6f0, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x6f0, 4) | inferred |
| 405 | 0x50e9cc | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x6f0, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x6f0, 4) | inferred |
| 406 | 0x50e9cc | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x6f0, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x6f0, 4) | inferred |
| 407 | 0x50e9cc | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x6f0, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x6f0, 4) | inferred |
| 408 | 0x50e9cc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6f0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6f0, 4) | inferred |
| 409 | 0x50e9cc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6f0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6f0, 4) | inferred |
| 410 | 0x50e9cc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6f0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6f0, 4) | inferred |
| 411 | 0x50e9cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6f0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6f0, 4) | inferred |
| 412 | 0x50e9cc | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x6f0, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x6f0, 4) | inferred |
| 413 | 0x50e9cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 414 | 0x50e9d0 | branch((ram, 0x50f3f8, 1)) |  | (ram, 0x50f3f8, 1) | inferred |
| 415 | 0x50e9dc | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 416 | 0x50e9dc | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x64f, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x64f, 4) | inferred |
| 417 | 0x50e9dc | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x64f, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x64f, 4) | inferred |
| 418 | 0x50e9dc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x64f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x64f, 4) | inferred |
| 419 | 0x50e9dc | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x64f, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x64f, 4) | inferred |
| 420 | 0x50e9dc | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x64f, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x64f, 4) | inferred |
| 421 | 0x50e9dc | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x64f, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x64f, 4) | inferred |
| 422 | 0x50e9dc | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x64f, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x64f, 4) | inferred |
| 423 | 0x50e9dc | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x64f, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x64f, 4) | inferred |
| 424 | 0x50e9dc | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x64f, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x64f, 4) | inferred |
| 425 | 0x50e9dc | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x64f, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x64f, 4) | inferred |
| 426 | 0x50e9dc | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x64f, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x64f, 4) | inferred |
| 427 | 0x50e9dc | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x64f, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x64f, 4) | inferred |
| 428 | 0x50e9dc | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x64f, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x64f, 4) | inferred |
| 429 | 0x50e9dc | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x64f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x64f, 4) | inferred |
| 430 | 0x50e9dc | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x64f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x64f, 4) | inferred |
| 431 | 0x50e9dc | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x64f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x64f, 4) | inferred |
| 432 | 0x50e9dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x64f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x64f, 4) | inferred |
| 433 | 0x50e9dc | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x64f, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x64f, 4) | inferred |
| 434 | 0x50e9e8 | (ram, 0xb001ac, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 8)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 8), (const, 0x0, 8) | inferred |
| 435 | 0x50e9ec | (unique, 0x30c00, 1) = int_sless((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 436 | 0x50e9ec | if ((unique, 0x30c00, 1)) goto (ram, 0x50f15c, 1) |  | (ram, 0x50f15c, 1), (unique, 0x30c00, 1) | inferred |
| 437 | 0x50e9f8 | (unique, 0x50c00, 4) = int_right((unique, 0x10000c4e, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000c4e, 4), (const, 0x8, 4) | inferred |
| 438 | 0x50e9f8 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 439 | 0x50e9f8 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 440 | 0x50e9f8 | (unique, 0x10000c4e, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10000c4e, 4) | (ram, 0xb001ac, 4) | inferred |
| 441 | 0x50ea00 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x50ea00 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 443 | 0x50ea04 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 444 | 0x50ea04 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 445 | 0x50ea08 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 446 | 0x50ea08 | (register, 0x108, 1) = int_notequal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 447 | 0x50ea08 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 448 | 0x50ea0c | if ((register, 0x108, 1)) goto (ram, 0x50f15c, 1) |  | (ram, 0x50f15c, 1), (register, 0x108, 1) | inferred |
| 449 | 0x50ea10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000503, 8) | exact |
| 450 | 0x50ea10 | (unique, 0x10000503, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 451 | 0x50ea18 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8) | inferred |
| 452 | 0x50ea1c | branch((ram, 0x50f160, 1)) |  | (ram, 0x50f160, 1) | inferred |
| 453 | 0x50ea28 | (ram, 0x324340, 8)((register, 0x4000, 8), (const, 0x4, 2)) |  | (ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2) | inferred |
| 454 | 0x50ea28 | (stack, 0xffffffffffffff68, 4) = indirect((stack, 0xffffffffffffff68, 4), (const, 0x5c3, 4)) | (stack, 0xffffffffffffff68, 4) | (stack, 0xffffffffffffff68, 4), (const, 0x5c3, 4) | inferred |
| 455 | 0x50ea28 | (stack, 0xffffffffffffff6c, 4) = indirect((stack, 0xffffffffffffff6c, 4), (const, 0x5c3, 4)) | (stack, 0xffffffffffffff6c, 4) | (stack, 0xffffffffffffff6c, 4), (const, 0x5c3, 4) | inferred |
| 456 | 0x50ea28 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x5c3, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x5c3, 4) | inferred |
| 457 | 0x50ea28 | (stack, 0xffffffffffffffa0, 1) = indirect((stack, 0xffffffffffffffa0, 1), (const, 0x5c3, 4)) | (stack, 0xffffffffffffffa0, 1) | (stack, 0xffffffffffffffa0, 1), (const, 0x5c3, 4) | inferred |
| 458 | 0x50ea28 | (stack, 0xffffffffffffffa8, 8) = indirect((register, 0x4048, 8), (const, 0x5c3, 4)) | (stack, 0xffffffffffffffa8, 8) | (register, 0x4048, 8), (const, 0x5c3, 4) | inferred |
| 459 | 0x50ea28 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x5c3, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x5c3, 4) | inferred |
| 460 | 0x50ea28 | (ram, 0xaff3c0, 1) = indirect((ram, 0xaff3c0, 1), (const, 0x5c3, 4)) | (ram, 0xaff3c0, 1) | (ram, 0xaff3c0, 1), (const, 0x5c3, 4) | inferred |
| 461 | 0x50ea28 | (ram, 0xb001ac, 8) = indirect((ram, 0xb001ac, 8), (const, 0x5c3, 4)) | (ram, 0xb001ac, 8) | (ram, 0xb001ac, 8), (const, 0x5c3, 4) | inferred |
| 462 | 0x50ea28 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x5c3, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x5c3, 4) | inferred |
| 463 | 0x50ea28 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x5c3, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x5c3, 4) | inferred |
| 464 | 0x50ea28 | (ram, 0xb001bc, 4) = indirect((ram, 0xb001bc, 4), (const, 0x5c3, 4)) | (ram, 0xb001bc, 4) | (ram, 0xb001bc, 4), (const, 0x5c3, 4) | inferred |
| 465 | 0x50ea28 | (ram, 0xb001c0, 4) = indirect((ram, 0xb001c0, 4), (const, 0x5c3, 4)) | (ram, 0xb001c0, 4) | (ram, 0xb001c0, 4), (const, 0x5c3, 4) | inferred |
| 466 | 0x50ea28 | (ram, 0xca892a, 1) = indirect((ram, 0xca892a, 1), (const, 0x5c3, 4)) | (ram, 0xca892a, 1) | (ram, 0xca892a, 1), (const, 0x5c3, 4) | inferred |
| 467 | 0x50ea28 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x5c3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x5c3, 4) | inferred |
| 468 | 0x50ea28 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x5c3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x5c3, 4) | inferred |
| 469 | 0x50ea28 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x5c3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x5c3, 4) | inferred |
| 470 | 0x50ea28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c3, 4) | inferred |
| 471 | 0x50ea28 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x5c3, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x5c3, 4) | inferred |
| 472 | 0x50ea34 | (ram, 0xb001ac, 4) = subpiece((ram, 0xb001ac, 8), (const, 0x0, 8)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 8), (const, 0x0, 8) | inferred |
| 473 | 0x50ea38 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (ram, 0xb001ac, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (ram, 0xb001ac, 4) | inferred |
| 474 | 0x50ea38 | if ((unique, 0x30c00, 1)) goto (ram, 0x50f3f4, 1) |  | (ram, 0x50f3f4, 1), (unique, 0x30c00, 1) | inferred |
| 475 | 0x50ea44 | (unique, 0x50c00, 4) = int_right((unique, 0x10000c1a, 4), (const, 0x8, 4)) | (unique, 0x50c00, 4) | (unique, 0x10000c1a, 4), (const, 0x8, 4) | inferred |
| 476 | 0x50ea44 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 477 | 0x50ea44 | (register, 0x4058, 8) = int_zext((unique, 0x50c00, 4)) | (register, 0x4058, 8) | (unique, 0x50c00, 4) | inferred |
| 478 | 0x50ea44 | (unique, 0x10000c1a, 4) = cast((ram, 0xb001ac, 4)) | (unique, 0x10000c1a, 4) | (ram, 0xb001ac, 4) | inferred |
| 479 | 0x50ea4c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x50ea4c | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 481 | 0x50ea50 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 482 | 0x50ea50 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 483 | 0x50ea54 | (unique, 0x9400, 4) = int_and((ram, 0xb001ac, 4), (const, 0xff, 4)) | (unique, 0x9400, 4) | (ram, 0xb001ac, 4), (const, 0xff, 4) | inferred |
| 484 | 0x50ea54 | (register, 0x108, 1) = int_equal((register, 0x4060, 4), (unique, 0x9400, 4)) | (register, 0x108, 1) | (register, 0x4060, 4), (unique, 0x9400, 4) | inferred |
| 485 | 0x50ea54 | (register, 0x4060, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4060, 4) | (unique, 0x4a300, 1) | inferred |
| 486 | 0x50ea58 | if ((register, 0x108, 1)) goto (ram, 0x50f3f4, 1) |  | (ram, 0x50f3f4, 1), (register, 0x108, 1) | inferred |
| 487 | 0x50ea5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000513, 8) | exact |
| 488 | 0x50ea5c | (unique, 0x10000513, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (ram, 0xcc3bd0, 8), (const, 0x0, 8) | inferred |
| 489 | 0x50ea64 | (unique, 0x10000c1e, 8) = ptradd((register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)) | (unique, 0x10000c1e, 8) | (register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8) | inferred |
| 490 | 0x50ea64 | (register, 0x4098, 8) = cast((unique, 0x10000c1e, 8)) | (register, 0x4098, 8) | (unique, 0x10000c1e, 8) | inferred |
| 491 | 0x50ea68 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 492 | 0x50ea68 | if ((unique, 0x31600, 1)) goto (ram, 0x50f3f4, 1) |  | (ram, 0x50f3f4, 1), (unique, 0x31600, 1) | inferred |
| 493 | 0x50ea70 | (register, 0x5100, 4) = copy((unique, 0x10000c26, 4)) | (register, 0x5100, 4) | (unique, 0x10000c26, 4) | inferred |
| 494 | 0x50ea70 | (register, 0x5100, 8) = int_zext((unique, 0x10000c2a, 4)) | (register, 0x5100, 8) | (unique, 0x10000c2a, 4) | inferred |
| 495 | 0x50ea70 | (register, 0x5140, 8) = int_zext((unique, 0x10000c2e, 4)) | (register, 0x5140, 8) | (unique, 0x10000c2e, 4) | inferred |
| 496 | 0x50ea70 | (unique, 0x10000c26, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000c26, 4) | (ram, 0xb001b4, 4) | inferred |
| 497 | 0x50ea70 | (unique, 0x10000c2a, 4) = cast((ram, 0xb001b4, 4)) | (unique, 0x10000c2a, 4) | (ram, 0xb001b4, 4) | inferred |
| 498 | 0x50ea70 | (unique, 0x10000c2e, 4) = cast((ram, 0xb001b8, 4)) | (unique, 0x10000c2e, 4) | (ram, 0xb001b8, 4) | inferred |
| 499 | 0x50ea78 | (register, 0x5120, 4) = copy((unique, 0x10000c32, 4)) | (register, 0x5120, 4) | (unique, 0x10000c32, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined1 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined1 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 132 | **Edges:** 213

```mermaid
flowchart TD
    BB0["Block 0\n0x50e7b8\n0x50e808"]
    BB1["Block 1\n0x50f034\n0x50f070"]
    BB2["Block 2\n0x50f074\n0x50f084"]
    BB3["Block 3\n0x50f088\n0x50f08c"]
    BB4["Block 4\n0x50f090\n0x50f0a4"]
    BB5["Block 5\n0x50f0a4\n0x50f0a4"]
    BB6["Block 6\n0x50f0a8\n0x50f0b0"]
    BB7["Block 7\n0x50f014\n0x50f030"]
    BB8["Block 8\n0x50ef70\n0x50ef88"]
    BB9["Block 9\n0x50ef8c\n0x50efa8"]
    BB10["Block 10\n0x50efac\n0x50efb8"]
    BB11["Block 11\n0x50efbc\n0x50efcc"]
    BB12["Block 12\n0x50f428\n0x50f450"]
    BB13["Block 13\n0x50efd0\n0x50f010"]
    BB14["Block 14\n0x50f454\n0x50f464"]
    BB15["Block 15\n0x50ef44\n0x50ef6c"]
    BB16["Block 16\n0x50ef00\n0x50ef34"]
    BB17["Block 17\n0x50eec4\n0x50eefc"]
    BB18["Block 18\n0x50ee70\n0x50ee8c"]
    BB19["Block 19\n0x50ee4c\n0x50ee6c"]
    BB20["Block 20\n0x50ee90\n0x50eeac"]
    BB21["Block 21\n0x50eeac\n0x50eeac"]
    BB22["Block 22\n0x50eeb0\n0x50eeb4"]
    BB23["Block 23\n0x50eeb4\n0x50eeb4"]
    BB24["Block 24\n0x50eeb8\n0x50eec0"]
    BB25["Block 25\n0x50edc4\n0x50ee38"]
    BB26["Block 26\n0x50ed44\n0x50edc0"]
    BB27["Block 27\n0x50ee3c\n0x50ee48"]
    BB28["Block 28\n0x50ecd8\n0x50ed40"]
    BB29["Block 29\n0x50ec8c\n0x50eca4"]
    BB30["Block 30\n0x50eca8\n0x50ecc4"]
    BB31["Block 31\n0x50f228\n0x50f228"]
    BB32["Block 32\n0x50ecc8\n0x50ecd4"]
    BB33["Block 33\n0x50f22c\n0x50f244"]
    BB34["Block 34\n0x50f2a0\n0x50f2b4"]
    BB35["Block 35\n0x50f2d8\n0x50f2e0"]
    BB36["Block 36\n0x50f2b8\n0x50f2c4"]
    BB37["Block 37\n0x50f248\n0x50f25c"]
    BB38["Block 38\n0x50f2e4\n0x50f30c"]
    BB39["Block 39\n0x50f310\n0x50f31c"]
    BB40["Block 40\n0x50f320\n0x50f324"]
    BB41["Block 41\n0x50f338\n0x50f338"]
    BB42["Block 42\n0x50f328\n0x50f334"]
    BB43["Block 43\n0x50f33c\n0x50f3cc"]
    BB44["Block 44\n0x50f3d0\n0x50f3e4"]
    BB45["Block 45\n0x50ec70\n0x50ec88"]
    BB46["Block 46\n0x50ec54\n0x50ec6c"]
    BB47["Block 47\n0x50ec08\n0x50ec20"]
    BB48["Block 48\n0x50ec24\n0x50ec40"]
    BB49["Block 49\n0x50f200\n0x50f200"]
    BB50["Block 50\n0x50ec44\n0x50ec50"]
    BB51["Block 51\n0x50f204\n0x50f20c"]
    BB52["Block 52\n0x50f210\n0x50f210"]
    BB53["Block 53\n0x50f214\n0x50f224"]
    BB54["Block 54\n0x50ebbc\n0x50ebd4"]
    BB55["Block 55\n0x50ebd8\n0x50ebf4"]
    BB56["Block 56\n0x50f1d8\n0x50f1d8"]
    BB57["Block 57\n0x50ebf8\n0x50ec04"]
    BB58["Block 58\n0x50f1dc\n0x50f1e4"]
    BB59["Block 59\n0x50f1e8\n0x50f1fc"]
    BB60["Block 60\n0x50eb70\n0x50eb88"]
    BB61["Block 61\n0x50eb8c\n0x50eba8"]
    BB62["Block 62\n0x50f1b0\n0x50f1b0"]
    BB63["Block 63\n0x50ebac\n0x50ebb8"]
    BB64["Block 64\n0x50f1b4\n0x50f1bc"]
    BB65["Block 65\n0x50f1c0\n0x50f1c0"]
    BB66["Block 66\n0x50f1c4\n0x50f1d4"]
    BB67["Block 67\n0x50eb24\n0x50eb3c"]
    BB68["Block 68\n0x50eb40\n0x50eb5c"]
    BB69["Block 69\n0x50f194\n0x50f194"]
    BB70["Block 70\n0x50eb60\n0x50eb6c"]
    BB71["Block 71\n0x50f198\n0x50f1a4"]
    BB72["Block 72\n0x50f1a8\n0x50f1ac"]
    BB73["Block 73\n0x50eae4\n0x50eb20"]
    BB74["Block 74\n0x50eacc\n0x50eae0"]
    BB75["Block 75\n0x50ef38\n0x50ef38"]
    BB76["Block 76\n0x50ef3c\n0x50ef40"]
    BB77["Block 77\n0x50ea20\n0x50ea38"]
    BB78["Block 78\n0x50ea3c\n0x50ea58"]
    BB79["Block 79\n0x50ea5c\n0x50ea68"]
    BB80["Block 80\n0x50ea6c\n0x50ea80"]
    BB81["Block 81\n0x50ea84\n0x50ea90"]
    BB82["Block 82\n0x50ea94\n0x50eac8"]
    BB83["Block 83\n0x50e9d4\n0x50e9ec"]
    BB84["Block 84\n0x50e9f0\n0x50ea0c"]
    BB85["Block 85\n0x50f15c\n0x50f15c"]
    BB86["Block 86\n0x50ea10\n0x50ea1c"]
    BB87["Block 87\n0x50f160\n0x50f174"]
    BB88["Block 88\n0x50f174\n0x50f174"]
    BB89["Block 89\n0x50f174\n0x50f184"]
    BB90["Block 90\n0x50f188\n0x50f190"]
    BB91["Block 91\n0x50e968\n0x50e980"]
    BB92["Block 92\n0x50e984\n0x50e9a0"]
    BB93["Block 93\n0x50f0f4\n0x50f0fc"]
    BB94["Block 94\n0x50e9a4\n0x50e9b4"]
    BB95["Block 95\n0x50f0fc\n0x50f0fc"]
    BB96["Block 96\n0x50f100\n0x50f108"]
    BB97["Block 97\n0x50f118\n0x50f120"]
    BB98["Block 98\n0x50f124\n0x50f12c"]
    BB99["Block 99\n0x50f130\n0x50f134"]
    BB100["Block 100\n0x50f144\n0x50f154"]
    BB101["Block 101\n0x50f13c\n0x50f13c"]
    BB102["Block 102\n0x50f10c\n0x50f114"]
    BB103["Block 103\n0x50e9b8\n0x50e9c0"]
    BB104["Block 104\n0x50e9c4\n0x50e9d0"]
    BB105["Block 105\n0x50f3e8\n0x50f3f0"]
    BB106["Block 106\n0x50e960\n0x50e964"]
    BB107["Block 107\n0x50e940\n0x50e95c"]
    BB108["Block 108\n0x50e920\n0x50e93c"]
    BB109["Block 109\n0x50e8cc\n0x50e8f8"]
    BB110["Block 110\n0x50f2c8\n0x50f2d4"]
    BB111["Block 111\n0x50e8fc\n0x50e908"]
    BB112["Block 112\n0x50e90c\n0x50e90c"]
    BB113["Block 113\n0x50e910\n0x50e91c"]
    BB114["Block 114\n0x50e880\n0x50e898"]
    BB115["Block 115\n0x50e89c\n0x50e8b8"]
    BB116["Block 116\n0x50f0c0\n0x50f0c0"]
    BB117["Block 117\n0x50e8bc\n0x50e8c8"]
    BB118["Block 118\n0x50f0c4\n0x50f0e0"]
    BB119["Block 119\n0x50f0e4\n0x50f0f0"]
    BB120["Block 120\n0x50f260\n0x50f270"]
    BB121["Block 121\n0x50f274\n0x50f278"]
    BB122["Block 122\n0x50f27c\n0x50f29c"]
    BB123["Block 123\n0x50e818\n0x50e820"]
    BB124["Block 124\n0x50e824\n0x50e82c"]
    BB125["Block 125\n0x50e80c\n0x50e814"]
    BB126["Block 126\n0x50e858\n0x50e87c"]
    BB127["Block 127\n0x50e830\n0x50e854"]
    BB128["Block 128\n0x50f3f4\n0x50f3f4"]
    BB129["Block 129\n0x50f3f8\n0x50f404"]
    BB130["Block 130\n0x50f408\n0x50f424"]
    BB131["Block 131\n0x50f468\n0x50f468"]
    BB0 -->|"switch case"| BB127
    BB0 -->|"switch case"| BB126
    BB0 -->|"switch case"| BB129
    BB0 -->|"switch case"| BB125
    BB0 -->|"switch case"| BB124
    BB0 -->|"switch case"| BB123
    BB0 -->|"switch case"| BB114
    BB0 -->|"switch case"| BB109
    BB0 -->|"switch case"| BB108
    BB0 -->|"switch case"| BB107
    BB0 -->|"switch case"| BB106
    BB0 -->|"switch case"| BB91
    BB0 -->|"switch case"| BB83
    BB0 -->|"switch case"| BB77
    BB0 -->|"switch case"| BB74
    BB0 -->|"switch case"| BB73
    BB0 -->|"switch case"| BB67
    BB0 -->|"switch case"| BB60
    BB0 -->|"switch case"| BB54
    BB0 -->|"switch case"| BB47
    BB0 -->|"switch case"| BB46
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB28
    BB0 -->|"switch case"| BB26
    BB0 -->|"switch case"| BB25
    BB0 -->|"switch case"| BB19
    BB0 -->|"switch case"| BB18
    BB0 -->|"switch case"| BB17
    BB0 -->|"switch case"| BB16
    BB0 -->|"switch case"| BB15
    BB0 -->|"switch case"| BB8
    BB0 -->|"switch case"| BB7
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB72
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB72
    BB6 -->|"branch true"| BB3
    BB7 -->|"fallthrough"| BB128
    BB8 -->|"branch false"| BB128
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB128
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB128
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"fallthrough"| BB129
    BB15 -->|"fallthrough"| BB129
    BB16 -->|"fallthrough"| BB75
    BB17 -->|"fallthrough"| BB75
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB128
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB129
    BB28 -->|"fallthrough"| BB128
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB38
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB128
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB128
    BB45 -->|"fallthrough"| BB53
    BB46 -->|"fallthrough"| BB66
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB49
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB128
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB128
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB58
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB128
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB128
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB64
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB128
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB128
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB69
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB128
    BB73 -->|"fallthrough"| BB76
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"fallthrough"| BB90
    BB77 -->|"branch false"| BB128
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB128
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB128
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"fallthrough"| BB128
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB85
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB85
    BB85 -->|"fallthrough"| BB87
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB89
    BB88 -->|"fallthrough"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"fallthrough"| BB128
    BB91 -->|"branch false"| BB92
    BB91 -->|"branch true"| BB93
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"fallthrough"| BB95
    BB94 -->|"fallthrough"| BB95
    BB95 -->|"branch false"| BB96
    BB95 -->|"branch true"| BB103
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB101
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB101
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB128
    BB102 -->|"fallthrough"| BB97
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB129
    BB105 -->|"fallthrough"| BB128
    BB106 -->|"fallthrough"| BB128
    BB107 -->|"fallthrough"| BB128
    BB108 -->|"fallthrough"| BB128
    BB109 -->|"branch false"| BB111
    BB109 -->|"branch true"| BB110
    BB110 -->|"fallthrough"| BB128
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"fallthrough"| BB128
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB116
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"fallthrough"| BB118
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB129
    BB120 -->|"branch false"| BB128
    BB120 -->|"branch true"| BB121
    BB121 -->|"branch false"| BB128
    BB121 -->|"branch true"| BB122
    BB122 -->|"fallthrough"| BB128
    BB123 -->|"fallthrough"| BB128
    BB124 -->|"fallthrough"| BB128
    BB125 -->|"fallthrough"| BB128
    BB126 -->|"fallthrough"| BB128
    BB127 -->|"fallthrough"| BB128
    BB128 -->|"fallthrough"| BB129
    BB129 -->|"branch false"| BB130
    BB129 -->|"branch true"| BB131
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x50e7b8 | 0x50e808 | 0 | 34 |
| 1 | 0x50f034 | 0x50f070 | 1 | 2 |
| 2 | 0x50f074 | 0x50f084 | 1 | 1 |
| 3 | 0x50f088 | 0x50f08c | 2 | 2 |
| 4 | 0x50f090 | 0x50f0a4 | 1 | 2 |
| 5 | 0x50f0a4 | 0x50f0a4 | 1 | 1 |
| 6 | 0x50f0a8 | 0x50f0b0 | 3 | 2 |
| 7 | 0x50f014 | 0x50f030 | 1 | 1 |
| 8 | 0x50ef70 | 0x50ef88 | 1 | 2 |
| 9 | 0x50ef8c | 0x50efa8 | 1 | 2 |
| 10 | 0x50efac | 0x50efb8 | 1 | 2 |
| 11 | 0x50efbc | 0x50efcc | 1 | 2 |
| 12 | 0x50f428 | 0x50f450 | 1 | 1 |
| 13 | 0x50efd0 | 0x50f010 | 1 | 1 |
| 14 | 0x50f454 | 0x50f464 | 2 | 1 |
| 15 | 0x50ef44 | 0x50ef6c | 1 | 1 |
| 16 | 0x50ef00 | 0x50ef34 | 1 | 1 |
| 17 | 0x50eec4 | 0x50eefc | 1 | 1 |
| 18 | 0x50ee70 | 0x50ee8c | 1 | 1 |
| 19 | 0x50ee4c | 0x50ee6c | 1 | 1 |
| 20 | 0x50ee90 | 0x50eeac | 2 | 2 |
| 21 | 0x50eeac | 0x50eeac | 1 | 1 |
| 22 | 0x50eeb0 | 0x50eeb4 | 2 | 2 |
| 23 | 0x50eeb4 | 0x50eeb4 | 1 | 1 |
| 24 | 0x50eeb8 | 0x50eec0 | 2 | 1 |
| 25 | 0x50edc4 | 0x50ee38 | 1 | 1 |
| 26 | 0x50ed44 | 0x50edc0 | 1 | 1 |
| 27 | 0x50ee3c | 0x50ee48 | 2 | 1 |
| 28 | 0x50ecd8 | 0x50ed40 | 1 | 1 |
| 29 | 0x50ec8c | 0x50eca4 | 1 | 2 |
| 30 | 0x50eca8 | 0x50ecc4 | 1 | 2 |
| 31 | 0x50f228 | 0x50f228 | 2 | 1 |
| 32 | 0x50ecc8 | 0x50ecd4 | 1 | 1 |
| 33 | 0x50f22c | 0x50f244 | 2 | 2 |
| 34 | 0x50f2a0 | 0x50f2b4 | 1 | 2 |
| 35 | 0x50f2d8 | 0x50f2e0 | 1 | 1 |
| 36 | 0x50f2b8 | 0x50f2c4 | 1 | 1 |
| 37 | 0x50f248 | 0x50f25c | 1 | 1 |
| 38 | 0x50f2e4 | 0x50f30c | 3 | 2 |
| 39 | 0x50f310 | 0x50f31c | 1 | 1 |
| 40 | 0x50f320 | 0x50f324 | 2 | 2 |
| 41 | 0x50f338 | 0x50f338 | 1 | 1 |
| 42 | 0x50f328 | 0x50f334 | 1 | 1 |
| 43 | 0x50f33c | 0x50f3cc | 2 | 2 |
| 44 | 0x50f3d0 | 0x50f3e4 | 1 | 1 |
| 45 | 0x50ec70 | 0x50ec88 | 1 | 1 |
| 46 | 0x50ec54 | 0x50ec6c | 1 | 1 |
| 47 | 0x50ec08 | 0x50ec20 | 1 | 2 |
| 48 | 0x50ec24 | 0x50ec40 | 1 | 2 |
| 49 | 0x50f200 | 0x50f200 | 2 | 1 |
| 50 | 0x50ec44 | 0x50ec50 | 1 | 1 |
| 51 | 0x50f204 | 0x50f20c | 2 | 2 |
| 52 | 0x50f210 | 0x50f210 | 1 | 1 |
| 53 | 0x50f214 | 0x50f224 | 2 | 1 |
| 54 | 0x50ebbc | 0x50ebd4 | 1 | 2 |
| 55 | 0x50ebd8 | 0x50ebf4 | 1 | 2 |
| 56 | 0x50f1d8 | 0x50f1d8 | 2 | 1 |
| 57 | 0x50ebf8 | 0x50ec04 | 1 | 1 |
| 58 | 0x50f1dc | 0x50f1e4 | 2 | 2 |
| 59 | 0x50f1e8 | 0x50f1fc | 1 | 1 |
| 60 | 0x50eb70 | 0x50eb88 | 1 | 2 |
| 61 | 0x50eb8c | 0x50eba8 | 1 | 2 |
| 62 | 0x50f1b0 | 0x50f1b0 | 2 | 1 |
| 63 | 0x50ebac | 0x50ebb8 | 1 | 1 |
| 64 | 0x50f1b4 | 0x50f1bc | 2 | 2 |
| 65 | 0x50f1c0 | 0x50f1c0 | 1 | 1 |
| 66 | 0x50f1c4 | 0x50f1d4 | 2 | 1 |
| 67 | 0x50eb24 | 0x50eb3c | 1 | 2 |
| 68 | 0x50eb40 | 0x50eb5c | 1 | 2 |
| 69 | 0x50f194 | 0x50f194 | 2 | 1 |
| 70 | 0x50eb60 | 0x50eb6c | 1 | 1 |
| 71 | 0x50f198 | 0x50f1a4 | 2 | 1 |
| 72 | 0x50f1a8 | 0x50f1ac | 3 | 1 |
| 73 | 0x50eae4 | 0x50eb20 | 1 | 1 |
| 74 | 0x50eacc | 0x50eae0 | 1 | 1 |
| 75 | 0x50ef38 | 0x50ef38 | 3 | 1 |
| 76 | 0x50ef3c | 0x50ef40 | 2 | 1 |
| 77 | 0x50ea20 | 0x50ea38 | 1 | 2 |
| 78 | 0x50ea3c | 0x50ea58 | 1 | 2 |
| 79 | 0x50ea5c | 0x50ea68 | 1 | 2 |
| 80 | 0x50ea6c | 0x50ea80 | 1 | 2 |
| 81 | 0x50ea84 | 0x50ea90 | 1 | 1 |
| 82 | 0x50ea94 | 0x50eac8 | 2 | 1 |
| 83 | 0x50e9d4 | 0x50e9ec | 1 | 2 |
| 84 | 0x50e9f0 | 0x50ea0c | 1 | 2 |
| 85 | 0x50f15c | 0x50f15c | 2 | 1 |
| 86 | 0x50ea10 | 0x50ea1c | 1 | 1 |
| 87 | 0x50f160 | 0x50f174 | 2 | 2 |
| 88 | 0x50f174 | 0x50f174 | 1 | 1 |
| 89 | 0x50f174 | 0x50f184 | 2 | 1 |
| 90 | 0x50f188 | 0x50f190 | 2 | 1 |
| 91 | 0x50e968 | 0x50e980 | 1 | 2 |
| 92 | 0x50e984 | 0x50e9a0 | 1 | 2 |
| 93 | 0x50f0f4 | 0x50f0fc | 2 | 1 |
| 94 | 0x50e9a4 | 0x50e9b4 | 1 | 1 |
| 95 | 0x50f0fc | 0x50f0fc | 2 | 2 |
| 96 | 0x50f100 | 0x50f108 | 1 | 1 |
| 97 | 0x50f118 | 0x50f120 | 2 | 2 |
| 98 | 0x50f124 | 0x50f12c | 1 | 2 |
| 99 | 0x50f130 | 0x50f134 | 1 | 1 |
| 100 | 0x50f144 | 0x50f154 | 1 | 1 |
| 101 | 0x50f13c | 0x50f13c | 3 | 2 |
| 102 | 0x50f10c | 0x50f114 | 1 | 1 |
| 103 | 0x50e9b8 | 0x50e9c0 | 1 | 2 |
| 104 | 0x50e9c4 | 0x50e9d0 | 1 | 1 |
| 105 | 0x50f3e8 | 0x50f3f0 | 1 | 1 |
| 106 | 0x50e960 | 0x50e964 | 1 | 1 |
| 107 | 0x50e940 | 0x50e95c | 1 | 1 |
| 108 | 0x50e920 | 0x50e93c | 1 | 1 |
| 109 | 0x50e8cc | 0x50e8f8 | 1 | 2 |
| 110 | 0x50f2c8 | 0x50f2d4 | 1 | 1 |
| 111 | 0x50e8fc | 0x50e908 | 1 | 2 |
| 112 | 0x50e90c | 0x50e90c | 1 | 1 |
| 113 | 0x50e910 | 0x50e91c | 2 | 1 |
| 114 | 0x50e880 | 0x50e898 | 1 | 2 |
| 115 | 0x50e89c | 0x50e8b8 | 1 | 2 |
| 116 | 0x50f0c0 | 0x50f0c0 | 2 | 1 |
| 117 | 0x50e8bc | 0x50e8c8 | 1 | 1 |
| 118 | 0x50f0c4 | 0x50f0e0 | 2 | 2 |
| 119 | 0x50f0e4 | 0x50f0f0 | 1 | 1 |
| 120 | 0x50f260 | 0x50f270 | 1 | 2 |
| 121 | 0x50f274 | 0x50f278 | 1 | 2 |
| 122 | 0x50f27c | 0x50f29c | 1 | 1 |
| 123 | 0x50e818 | 0x50e820 | 1 | 1 |
| 124 | 0x50e824 | 0x50e82c | 1 | 1 |
| 125 | 0x50e80c | 0x50e814 | 1 | 1 |
| 126 | 0x50e858 | 0x50e87c | 1 | 1 |
| 127 | 0x50e830 | 0x50e854 | 1 | 1 |
| 128 | 0x50f3f4 | 0x50f3f4 | 35 | 1 |
| 129 | 0x50f3f8 | 0x50f404 | 7 | 2 |
| 130 | 0x50f408 | 0x50f424 | 1 | 0 |
| 131 | 0x50f468 | 0x50f468 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 129 | **Edges:** 209

```mermaid
flowchart TD
    BB0["Block 0\n0x50e7b8\n0x50e7f7"]
    BB1["Block 1\n0x50e7f8\n0x50e807"]
    BB2["Block 2\n0x50e808\n0x50e80b"]
    BB3["Block 3\n0x50e80c\n0x50e817"]
    BB4["Block 4\n0x50e818\n0x50e823"]
    BB5["Block 5\n0x50e824\n0x50e82f"]
    BB6["Block 6\n0x50e830\n0x50e857"]
    BB7["Block 7\n0x50e858\n0x50e87f"]
    BB8["Block 8\n0x50e880\n0x50e89b"]
    BB9["Block 9\n0x50e89c\n0x50e8bb"]
    BB10["Block 10\n0x50e8bc\n0x50e8cb"]
    BB11["Block 11\n0x50e8cc\n0x50e8fb"]
    BB12["Block 12\n0x50e8fc\n0x50e90b"]
    BB13["Block 13\n0x50e90c\n0x50e90f"]
    BB14["Block 14\n0x50e910\n0x50e91f"]
    BB15["Block 15\n0x50e920\n0x50e93f"]
    BB16["Block 16\n0x50e940\n0x50e95f"]
    BB17["Block 17\n0x50e960\n0x50e967"]
    BB18["Block 18\n0x50e968\n0x50e983"]
    BB19["Block 19\n0x50e984\n0x50e9a3"]
    BB20["Block 20\n0x50e9a4\n0x50e9b7"]
    BB21["Block 21\n0x50e9b8\n0x50e9c3"]
    BB22["Block 22\n0x50e9c4\n0x50e9d3"]
    BB23["Block 23\n0x50e9d4\n0x50e9ef"]
    BB24["Block 24\n0x50e9f0\n0x50ea0f"]
    BB25["Block 25\n0x50ea10\n0x50ea1f"]
    BB26["Block 26\n0x50ea20\n0x50ea3b"]
    BB27["Block 27\n0x50ea3c\n0x50ea5b"]
    BB28["Block 28\n0x50ea5c\n0x50ea6b"]
    BB29["Block 29\n0x50ea6c\n0x50ea83"]
    BB30["Block 30\n0x50ea84\n0x50ea93"]
    BB31["Block 31\n0x50ea94\n0x50eacb"]
    BB32["Block 32\n0x50eacc\n0x50eae3"]
    BB33["Block 33\n0x50eae4\n0x50eb23"]
    BB34["Block 34\n0x50eb24\n0x50eb3f"]
    BB35["Block 35\n0x50eb40\n0x50eb5f"]
    BB36["Block 36\n0x50eb60\n0x50eb6f"]
    BB37["Block 37\n0x50eb70\n0x50eb8b"]
    BB38["Block 38\n0x50eb8c\n0x50ebab"]
    BB39["Block 39\n0x50ebac\n0x50ebbb"]
    BB40["Block 40\n0x50ebbc\n0x50ebd7"]
    BB41["Block 41\n0x50ebd8\n0x50ebf7"]
    BB42["Block 42\n0x50ebf8\n0x50ec07"]
    BB43["Block 43\n0x50ec08\n0x50ec23"]
    BB44["Block 44\n0x50ec24\n0x50ec43"]
    BB45["Block 45\n0x50ec44\n0x50ec53"]
    BB46["Block 46\n0x50ec54\n0x50ec6f"]
    BB47["Block 47\n0x50ec70\n0x50ec8b"]
    BB48["Block 48\n0x50ec8c\n0x50eca7"]
    BB49["Block 49\n0x50eca8\n0x50ecc7"]
    BB50["Block 50\n0x50ecc8\n0x50ecd7"]
    BB51["Block 51\n0x50ecd8\n0x50ed43"]
    BB52["Block 52\n0x50ed44\n0x50edc3"]
    BB53["Block 53\n0x50edc4\n0x50ee3b"]
    BB54["Block 54\n0x50ee3c\n0x50ee4b"]
    BB55["Block 55\n0x50ee4c\n0x50ee6f"]
    BB56["Block 56\n0x50ee70\n0x50ee8f"]
    BB57["Block 57\n0x50ee90\n0x50eec3"]
    BB58["Block 58\n0x50eec4\n0x50eeff"]
    BB59["Block 59\n0x50ef00\n0x50ef37"]
    BB60["Block 60\n0x50ef38\n0x50ef3b"]
    BB61["Block 61\n0x50ef3c\n0x50ef43"]
    BB62["Block 62\n0x50ef44\n0x50ef6f"]
    BB63["Block 63\n0x50ef70\n0x50ef8b"]
    BB64["Block 64\n0x50ef8c\n0x50efab"]
    BB65["Block 65\n0x50efac\n0x50efbb"]
    BB66["Block 66\n0x50efbc\n0x50efcf"]
    BB67["Block 67\n0x50efd0\n0x50f013"]
    BB68["Block 68\n0x50f014\n0x50f033"]
    BB69["Block 69\n0x50f034\n0x50f073"]
    BB70["Block 70\n0x50f074\n0x50f087"]
    BB71["Block 71\n0x50f088\n0x50f08f"]
    BB72["Block 72\n0x50f090\n0x50f0a7"]
    BB73["Block 73\n0x50f0a8\n0x50f0b3"]
    BB74["Block 74\n0x50f0b4\n0x50f0bf"]
    BB75["Block 75\n0x50f0c0\n0x50f0c3"]
    BB76["Block 76\n0x50f0c4\n0x50f0e3"]
    BB77["Block 77\n0x50f0e4\n0x50f0f3"]
    BB78["Block 78\n0x50f0f4\n0x50f0ff"]
    BB79["Block 79\n0x50f100\n0x50f10b"]
    BB80["Block 80\n0x50f10c\n0x50f117"]
    BB81["Block 81\n0x50f118\n0x50f123"]
    BB82["Block 82\n0x50f124\n0x50f12f"]
    BB83["Block 83\n0x50f130\n0x50f137"]
    BB84["Block 84\n0x50f138\n0x50f13f"]
    BB85["Block 85\n0x50f140\n0x50f143"]
    BB86["Block 86\n0x50f144\n0x50f157"]
    BB87["Block 87\n0x50f158\n0x50f15b"]
    BB88["Block 88\n0x50f15c\n0x50f15f"]
    BB89["Block 89\n0x50f160\n0x50f187"]
    BB90["Block 90\n0x50f188\n0x50f193"]
    BB91["Block 91\n0x50f194\n0x50f197"]
    BB92["Block 92\n0x50f198\n0x50f1a7"]
    BB93["Block 93\n0x50f1a8\n0x50f1af"]
    BB94["Block 94\n0x50f1b0\n0x50f1b3"]
    BB95["Block 95\n0x50f1b4\n0x50f1bf"]
    BB96["Block 96\n0x50f1c0\n0x50f1c3"]
    BB97["Block 97\n0x50f1c4\n0x50f1d7"]
    BB98["Block 98\n0x50f1d8\n0x50f1db"]
    BB99["Block 99\n0x50f1dc\n0x50f1e7"]
    BB100["Block 100\n0x50f1e8\n0x50f1ff"]
    BB101["Block 101\n0x50f200\n0x50f203"]
    BB102["Block 102\n0x50f204\n0x50f20f"]
    BB103["Block 103\n0x50f210\n0x50f213"]
    BB104["Block 104\n0x50f214\n0x50f227"]
    BB105["Block 105\n0x50f228\n0x50f22b"]
    BB106["Block 106\n0x50f22c\n0x50f247"]
    BB107["Block 107\n0x50f248\n0x50f25f"]
    BB108["Block 108\n0x50f260\n0x50f273"]
    BB109["Block 109\n0x50f274\n0x50f27b"]
    BB110["Block 110\n0x50f27c\n0x50f29f"]
    BB111["Block 111\n0x50f2a0\n0x50f2b7"]
    BB112["Block 112\n0x50f2b8\n0x50f2c7"]
    BB113["Block 113\n0x50f2c8\n0x50f2d7"]
    BB114["Block 114\n0x50f2d8\n0x50f2e3"]
    BB115["Block 115\n0x50f2e4\n0x50f30f"]
    BB116["Block 116\n0x50f310\n0x50f31f"]
    BB117["Block 117\n0x50f320\n0x50f327"]
    BB118["Block 118\n0x50f328\n0x50f337"]
    BB119["Block 119\n0x50f338\n0x50f33b"]
    BB120["Block 120\n0x50f33c\n0x50f3cf"]
    BB121["Block 121\n0x50f3d0\n0x50f3e7"]
    BB122["Block 122\n0x50f3e8\n0x50f3f3"]
    BB123["Block 123\n0x50f3f4\n0x50f3f7"]
    BB124["Block 124\n0x50f3f8\n0x50f407"]
    BB125["Block 125\n0x50f408\n0x50f427"]
    BB126["Block 126\n0x50f428\n0x50f453"]
    BB127["Block 127\n0x50f454\n0x50f467"]
    BB128["Block 128\n0x50f468\n0x50f46b"]
    BB0 -->|"CONDITIONAL JUMP"| BB124
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"COMPUTED JUMP"| BB6
    BB2 -->|"COMPUTED JUMP"| BB7
    BB2 -->|"COMPUTED JUMP"| BB124
    BB2 -->|"COMPUTED JUMP"| BB3
    BB2 -->|"COMPUTED JUMP"| BB5
    BB2 -->|"COMPUTED JUMP"| BB4
    BB2 -->|"COMPUTED JUMP"| BB8
    BB2 -->|"COMPUTED JUMP"| BB11
    BB2 -->|"COMPUTED JUMP"| BB15
    BB2 -->|"COMPUTED JUMP"| BB16
    BB2 -->|"COMPUTED JUMP"| BB17
    BB2 -->|"COMPUTED JUMP"| BB18
    BB2 -->|"COMPUTED JUMP"| BB23
    BB2 -->|"COMPUTED JUMP"| BB26
    BB2 -->|"COMPUTED JUMP"| BB32
    BB2 -->|"COMPUTED JUMP"| BB33
    BB2 -->|"COMPUTED JUMP"| BB34
    BB2 -->|"COMPUTED JUMP"| BB37
    BB2 -->|"COMPUTED JUMP"| BB40
    BB2 -->|"COMPUTED JUMP"| BB43
    BB2 -->|"COMPUTED JUMP"| BB46
    BB2 -->|"COMPUTED JUMP"| BB47
    BB2 -->|"COMPUTED JUMP"| BB48
    BB2 -->|"COMPUTED JUMP"| BB51
    BB2 -->|"COMPUTED JUMP"| BB52
    BB2 -->|"COMPUTED JUMP"| BB53
    BB2 -->|"COMPUTED JUMP"| BB55
    BB2 -->|"COMPUTED JUMP"| BB56
    BB2 -->|"COMPUTED JUMP"| BB58
    BB2 -->|"COMPUTED JUMP"| BB59
    BB2 -->|"COMPUTED JUMP"| BB62
    BB2 -->|"COMPUTED JUMP"| BB63
    BB2 -->|"COMPUTED JUMP"| BB68
    BB2 -->|"COMPUTED JUMP"| BB69
    BB3 -->|"UNCONDITIONAL JUMP"| BB123
    BB4 -->|"UNCONDITIONAL JUMP"| BB123
    BB5 -->|"UNCONDITIONAL JUMP"| BB123
    BB6 -->|"UNCONDITIONAL JUMP"| BB123
    BB7 -->|"UNCONDITIONAL JUMP"| BB123
    BB8 -->|"CONDITIONAL JUMP"| BB75
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB75
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB76
    BB11 -->|"CONDITIONAL JUMP"| BB113
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB123
    BB15 -->|"UNCONDITIONAL JUMP"| BB123
    BB16 -->|"UNCONDITIONAL JUMP"| BB123
    BB17 -->|"UNCONDITIONAL JUMP"| BB123
    BB18 -->|"CONDITIONAL JUMP"| BB78
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB78
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB79
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB122
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB124
    BB23 -->|"CONDITIONAL JUMP"| BB88
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB88
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB89
    BB26 -->|"CONDITIONAL JUMP"| BB123
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB123
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB123
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB123
    BB32 -->|"UNCONDITIONAL JUMP"| BB60
    BB33 -->|"UNCONDITIONAL JUMP"| BB61
    BB34 -->|"CONDITIONAL JUMP"| BB91
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB91
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB92
    BB37 -->|"CONDITIONAL JUMP"| BB94
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB94
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB95
    BB40 -->|"CONDITIONAL JUMP"| BB98
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB98
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB99
    BB43 -->|"CONDITIONAL JUMP"| BB101
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB101
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB102
    BB46 -->|"UNCONDITIONAL JUMP"| BB97
    BB47 -->|"UNCONDITIONAL JUMP"| BB104
    BB48 -->|"CONDITIONAL JUMP"| BB105
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB105
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB106
    BB51 -->|"UNCONDITIONAL JUMP"| BB123
    BB52 -->|"UNCONDITIONAL JUMP"| BB54
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"UNCONDITIONAL JUMP"| BB124
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB123
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB90
    BB62 -->|"UNCONDITIONAL JUMP"| BB124
    BB63 -->|"CONDITIONAL JUMP"| BB123
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB123
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB123
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB126
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB127
    BB68 -->|"UNCONDITIONAL JUMP"| BB123
    BB69 -->|"CONDITIONAL JUMP"| BB74
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB71
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB93
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB108
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB124
    BB78 -->|"CONDITIONAL JUMP"| BB21
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB81
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB86
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB80
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB123
    BB86 -->|"CONDITIONAL JUMP"| BB80
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"UNCONDITIONAL JUMP"| BB123
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"UNCONDITIONAL JUMP"| BB123
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB123
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB123
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"UNCONDITIONAL JUMP"| BB123
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB123
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"UNCONDITIONAL JUMP"| BB123
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB123
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"UNCONDITIONAL JUMP"| BB123
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"CONDITIONAL JUMP"| BB111
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"UNCONDITIONAL JUMP"| BB115
    BB108 -->|"CONDITIONAL JUMP"| BB123
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"CONDITIONAL JUMP"| BB123
    BB109 -->|"FALL THROUGH"| BB110
    BB110 -->|"UNCONDITIONAL JUMP"| BB123
    BB111 -->|"CONDITIONAL JUMP"| BB114
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"UNCONDITIONAL JUMP"| BB115
    BB113 -->|"UNCONDITIONAL JUMP"| BB123
    BB114 -->|"FALL THROUGH"| BB115
    BB115 -->|"CONDITIONAL JUMP"| BB117
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"CONDITIONAL JUMP"| BB119
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"UNCONDITIONAL JUMP"| BB120
    BB119 -->|"FALL THROUGH"| BB120
    BB120 -->|"CONDITIONAL JUMP"| BB123
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"UNCONDITIONAL JUMP"| BB123
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"CONDITIONAL JUMP"| BB128
    BB124 -->|"FALL THROUGH"| BB125
    BB126 -->|"FALL THROUGH"| BB127
    BB127 -->|"UNCONDITIONAL JUMP"| BB124
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x50e7b8 | 0x50e7f7 | 16 |
| 1 | 0x50e7f8 | 0x50e807 | 4 |
| 2 | 0x50e808 | 0x50e80b | 1 |
| 3 | 0x50e80c | 0x50e817 | 3 |
| 4 | 0x50e818 | 0x50e823 | 3 |
| 5 | 0x50e824 | 0x50e82f | 3 |
| 6 | 0x50e830 | 0x50e857 | 10 |

---

[Next part →](CRunningScript_ProcessCommands400To499_0x50e7b8_2.md)