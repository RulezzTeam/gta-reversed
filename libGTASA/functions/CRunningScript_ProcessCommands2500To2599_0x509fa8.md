_Part 1 of 3_ | [Next part](CRunningScript_ProcessCommands2500To2599_0x509fa8_2.md)

---

# Function: `ProcessCommands2500To2599`

> **Qualified Name:** `CRunningScript::ProcessCommands2500To2599`

| Property | Value |
| -------- | ----- |
| **Address** | `0x509fa8` |
| **Signature** | `Int8 ProcessCommands2500To2599(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1907 |
| **Body Range** | `0x509fa8` .. `0x50bd73` |

## Function Metadata

**Comment:**

script13.cpp:52
DWARF DIE: 67fe7d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands2500To2599(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x509fa8
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands2500To2599(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetActualPickupIndex @ 0x31b5c0 | CPickups
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: ClearWantedLevelAndGoOnParole @ 0x32c9f0 | CWanted
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: UseDetonator @ 0x31df30 | CWorld
 * CALLEE: ? @ (const, 0xc8, 4) | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: SetColumnWidth @ 0x319ab0 | CMenuSystem
 * CALLEE: CountMembersExcludingLeader @ 0x32a760 | CPedGroupMembership
 * CALLEE: RemoveNFollowers @ 0x31d2b0 | CPedGroupMembership
 * CALLEE: CreateCarGenerator @ 0x326870 | CTheCarGenerators
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: Add @ 0x318eb0 | CSpecialPlateHandler
 * CALLEE: AddLight @ 0x323a80 | CPointLights
 * CALLEE: EnableBurglaryHouses @ 0x328440 | CEntryExitManager
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexUseGoggles @ 0x31ebc0 | CTaskComplexUseGoggles
 * CALLEE: SetTask @ 0x324b30 | CTaskManager
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CDecisionMakerTypes @ 0x319620 | CDecisionMakerTypes
 * CALLEE: DisableAllPedSpeech @ 0x31d910 | CAEPedSpeechAudioEntity
 * CALLEE: DoWeaponStuffAtStartOf2PlayerGame @ 0x324590 | CGameLogic
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: GetStringWidth @ 0x318f10 | CFont
 * CALLEE: SetRespawnPointForDurationOfMission @ 0x32d7c0 | CRestart
 * CALLEE: IsCarModel @ 0x32cae0 | CModelInfo
 * CALLEE: GangWarFightingGoingOn @ 0x31b1a0 | CGangWars
 * TYPE: long | long
 * TYPE: CTrain * | CTrain
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: CPhysical * | CPhysical
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: CTaskComplexSignalAtPed * | CTaskComplexSignalAtPed
 * TYPE: undefined1[2] | undefined1[2
 * TYPE: CVehicle * | CVehicle
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: CPad * | CPad
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: GxtChar * | GxtChar
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPedAttractorManager * | CPedAttractorManager
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: StorageType * | StorageType
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script13.cpp:52
   DWARF DIE: 67fe7d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands2500To2599(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands2500To2599(CRunningScript *this,Int32 CurrCommand)

{
  uint8 *puVar1;
  CSimpleTransform *pCVar2;
  AssocGroupId AVar3;
  short sVar4;
  ushort uVar5;
  long lVar6;
  CVector DestCoors;
  CVector Coors;
  CVector Coors_00;
  Int8 IVar7;
  Bool8 BVar8;
  bool bVar9;
  uint8 uVar10;
  byte bVar11;
  Int16 IVar12;
  int iVar13;
  int32 iVar14;
  Int32 IVar15;
  int iVar16;
  CWanted *this_00;
  CTask *pCVar17;
  CDecisionMakerTypes *this_01;
  CPad *pCVar18;
  CTaskSimpleJetPack *pCVar19;
  GxtChar *pGVar20;
  CPlayerPed *pCVar21;
  CPedAttractorManager *this_02;
  CPhysical *this_03;
  CAutomobile *this_04;
  StorageType *pauVar22;
  CTrain *pCVar23;
  CPhysical *pCVar24;
  CTaskComplexSignalAtPed *this_05;
  CVehicle *pCVar25;
  CEntity *pEntity;
  uint uVar26;
  long lVar27;
  CPlayerPedData *pCVar28;
  CMatrix *pCVar29;
  CPhysical *pCVar30;
  Int16 *pIVar31;
  bool *pbVar32;
  ulong uVar33;
  StorageType *pauVar34;
  StorageType *pauVar35;
  CPhysical *this_06;
  CPedIntelligence *pCVar36;
  CPhysical *pEntity_00;
  CPed *pCVar37;
  float fVar38;
  undefined8 uVar39;
  float fVar40;
  float fVar41;
  Char aCStack_270 [8];
  undefined1[4] local_268 [4];
  undefined1[2] local_264 [2];
  char cStack_262;
  char cStack_261;
  RwReal RStack_260;
  Char aCStack_64 [12];
  long local_58;
  
                    /* Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: Int32 iDecisionMakerIndex@[???]
                       Unresolved local var: CVector vec@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: UInt8 new_car_colour@[???] */
  lVar6 = tpidr_el0;
  local_58 = *(long *)(lVar6 + 0x28);
  IVar7 = '\0';
  IVar15 = ScriptParams[0];
  switch(CurrCommand) {
  case 0x9c4:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar7 = '\0';
    uVar33 = *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568);
    *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568) =
         uVar33 & 0xff80000000000000 |
         uVar33 & 0x3fffffffffffff | (ulong)(ScriptParams[1] & 1) << 0x36;
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0x9c5:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar37 = (CPed *)0x0;
    }
    else {
      pCVar37 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    this_02 = GetPedAttractorManager();
    bVar11 = CPedAttractorManager::IsPedRegisteredWithEffect(this_02,pCVar37);
    goto LAB_0050bd30;
  case 0x9c6:
  case 0x9d3:
  case 0x9dc:
  case 0x9ea:
  case 0x9f3:
  case 0x9f9:
  case 0xa00:
  case 0xa04:
  case 0xa05:
  case 0xa0d:
    goto switchD_00509ff8_caseD_9c6;
  case 0x9c7:
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 modelID@[???]
                       Unresolved local var: int32 animGrp@[???] */
    CollectParameters(this,2);
    IVar15 = ScriptParams[1];
    pCVar21 = CWorld::Players[ScriptParams[0]].pPed;
    AVar3 = (pCVar21->super_CPed).m_motionAnimGroup;
    (**(code **)((long)(pCVar21->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                       _vptr_CPlaceable + 0x48))(pCVar21);
    lVar27 = (long)(pCVar21->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.
                   _vptr_CPlaceable;
    (pCVar21->super_CPed).super_CPhysical.super_CEntity.m_nModelIndex = -1;
    (**(code **)(lVar27 + 0x30))(pCVar21,IVar15);
    IVar7 = '\0';
    (pCVar21->super_CPed).m_motionAnimGroup = AVar3;
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0x9c8:
                    /* Begin: inline int32 Get(MobileSetting setting) */
    bVar11 = (byte)MobileSettings::settings[0x18].value;
    goto LAB_0050bd34;
  case 0x9c9:
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: int iTargetDoor@[???]
                       Unresolved local var: CTaskSimpleCarSetPedOut task@[???]
                       Unresolved local var: CVector vStartPos@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar37 = (CPed *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0050b854;
LAB_0050bb70:
      pCVar25 = (CVehicle *)0x0;
    }
    else {
      pCVar37 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) goto LAB_0050bb70;
LAB_0050b854:
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0050bb70;
      pCVar25 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar29 = (pCVar37->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(pCVar37->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar29 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar29->tx;
    }
    fVar38 = (pCVar2->m_translate).super_RwV3d.x;
    fVar40 = (pCVar2->m_translate).super_RwV3d.y;
    fVar41 = (pCVar2->m_translate).super_RwV3d.z;
    iVar16 = CCarEnterExit::ComputeTargetDoorToExit(pCVar25,pCVar37);
    CTaskSimpleCarSetPedOut::CTaskSimpleCarSetPedOut
              ((CTaskSimpleCarSetPedOut *)local_268,pCVar25,iVar16,false);
    CTaskSimpleCarSetPedOut::ProcessPed((CTaskSimpleCarSetPedOut *)local_268,pCVar37);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar29 = (pCVar37->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    if (pCVar29 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pCVar37->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      x = fVar38;
      (pCVar37->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      y = fVar40;
      (pCVar37->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      z = fVar41;
    }
    else {
      pCVar29->tx = fVar38;
      ((pCVar37->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar40;
      ((pCVar37->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar41;
    }
    CTaskSimpleCarSetPedOut::~CTaskSimpleCarSetPedOut((CTaskSimpleCarSetPedOut *)local_268);
    break;
  case 0x9ca:
    CollectParameters(this,6);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    IVar7 = '\0';
    uVar26 = *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 100);
    *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 100) =
         uVar26 & 0xff000000 | uVar26 & 0x400000 | (ScriptParams[3] & 1U) << 0x17 |
         uVar26 & 0x3ffff | (ScriptParams[1] & 1U) << 0x12 | ((ushort)ScriptParams[2] & 1) << 0x13 |
         (ScriptParams[4] & 1U) << 0x14 | (ScriptParams[5] & 1U) << 0x15;
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0x9cb:
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: CVehicle * pVehicle2@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      this_03 = (CPhysical *)0x0;
    }
    else {
      this_03 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    }
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      this_06 = (CPhysical *)0x0;
    }
    else {
      this_06 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    goto LAB_0050bd2c;
  case 0x9cc:
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: int32 ModelIndex@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar22 = (StorageType *)0x0;
    }
    else {
      pauVar22 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    iVar14 = ScriptParams[1];
    if (ScriptParams[1] < 0) {
                    /* Begin: lexical_block_10_2
                       Unresolved local var: int32 ArrayIndex@[???] */
      iVar14 = CTheScripts::UsedObjectArray[-ScriptParams[1]].Index;
    }
    bVar11 = iVar14 == *(short *)(*pauVar22 + 0x32);
    goto LAB_0050bd34;
  default:
    IVar7 = -1;
    goto switchD_00509ff8_caseD_9c6;
  case 0x9cf:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar7 = '\0';
    uVar5 = *(ushort *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x770);
    *(ushort *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x770) =
         uVar5 & 0xfc00 | uVar5 & 0x1ff | (ushort)(ScriptParams[1] != 0) << 9;
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0x9d0:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar35 = (StorageType *)0x0;
      iVar16 = iRam0000000000000734;
      if (iRam0000000000000734 != 0) goto LAB_0050b8f0;
LAB_0050a31c:
      uVar10 = (*pauVar35)[0xb94];
    }
    else {
      pauVar35 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
      iVar16 = *(int *)(*pauVar35 + 0x734);
      if (*(int *)(*pauVar35 + 0x734) == 0) goto LAB_0050a31c;
LAB_0050b8f0:
      if (iVar16 != 9) goto LAB_0050ba6c;
      uVar10 = (*pauVar35)[0xa08];
    }
    bVar11 = uVar10 == '\x04';
    goto LAB_0050bd34;
  case 0x9d1:
    CollectParameters(this,1);
    iVar14 = CPickups::GetActualPickupIndex(ScriptParams[0]);
    bVar11 = iVar14 != -1;
    goto LAB_0050bd34;
  case 0x9d2:
    CollectParameters(this,1);
    IVar15 = ScriptParams[0];
    if (ScriptParams[0] == 0) {
                    /* Begin: inline void DisableAmbientCrime(CLoadMonitor * this) */
      IVar7 = '\0';
      g_LoadMonitor.m_bEnableAmbientCrime = false;
    }
    else {
                    /* Begin: inline void EnableAmbientCrime(CLoadMonitor * this) */
      IVar7 = '\0';
      g_LoadMonitor.m_bEnableAmbientCrime = true;
    }
    goto switchD_00509ff8_caseD_9c6;
  case 0x9d4:
    this_00 = FindPlayerWanted(-1);
    CWanted::ClearWantedLevelAndGoOnParole(this_00);
    break;
  case 0x9d5:
    CollectParameters(this,5);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar37 = (CPed *)0x0;
    }
    else {
      pCVar37 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    IVar12 = CPed::Say(pCVar37,(UInt16)ScriptParams[1],0,1.0,(Bool8)(ushort)ScriptParams[2],
                       (Bool8)ScriptParams[3],(Bool8)ScriptParams[4]);
    uVar26 = (uint)IVar12;
    goto LAB_0050b924;
  case 0x9d6:
    CollectParameters(this,5);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar37 = (CPed *)0x0;
    }
    else {
      pCVar37 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CPed::SayScript(pCVar37,ScriptParams[1],(Bool8)(ushort)ScriptParams[2],(Bool8)ScriptParams[3],
                    (Bool8)ScriptParams[4]);
    break;
  case 0x9d7:
    CollectParameters(this,2);
    IVar7 = '\0';
    (((CWorld::Players[ScriptParams[0]].pPed)->super_CPed).m_pPlayerData)->m_bForceInteriorLighting
         = ScriptParams[1] != 0;
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0x9d8:
    CollectParameters(this,1);
    break;
  case 0x9d9:
    pCVar21 = FindPlayerPed(-1);
    CWorld::UseDetonator((CEntity *)pCVar21);
    break;
  case 0x9da:
                    /* Begin: lexical_block_23
                       Unresolved local var: UInt32 PickupIndex@[???]
                       Unresolved local var: Bool8 bPickupFound@[???]
                       Unresolved local var: CVector vecDiff@[???] */
    CollectParameters(this,3);
    uVar33 = 0;
    local_268 = (undefined1  [4])ScriptParams[0];
    RStack_260._0_2_ = (ushort)ScriptParams[2];
    _local_264 = (RwReal)ScriptParams[1];
    RStack_260._2_2_ = ScriptParams[2]._2_2_;
    pIVar31 = &CPickups::aPickUps[0].CoorsX;
    do {
                    /* Begin: inline CVector GetCoors(CPickup * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      if ((*(UInt8 *)(pIVar31 + 6) == '\b') &&
         (uVar39 = NEON_scvtf(CONCAT44((int)pIVar31[2],(int)pIVar31[1]),4),
         fVar40 = -(float)ScriptParams[1] + (float)uVar39 * 0.125,
         fVar41 = -SUB84(_local_264,4) + (float)((ulong)uVar39 >> 0x20) * 0.125,
         fVar38 = (float)(int)*pIVar31 * 0.125 - (float)ScriptParams[0],
         SQRT(fVar40 * fVar40 + fVar38 * fVar38 + fVar41 * fVar41) < 0.5)) {
        bVar11 = 1;
        goto LAB_0050bd34;
      }
      uVar33 = uVar33 + 1;
      pIVar31 = pIVar31 + 0x12;
    } while (uVar33 < 0x26c);
LAB_0050ba6c:
    bVar11 = 0;
    goto LAB_0050bd34;
  case 0x9db:
                    /* Begin: lexical_block_24
                       Unresolved local var: uint16 width@[???] */
    CollectParameters(this,3);
    fVar38 = (float)NEON_ucvtf((uint)(ushort)ScriptParams[2]);
    CMenuSystem::SetColumnWidth
              ((uint8)ScriptParams[0],(uint8)ScriptParams[1],
               (uint16)(int)(((float)RsGlobal.screenWidth / 640.0) * fVar38));
    break;
  case 0x9dd:
                    /* Begin: lexical_block_25
                       Unresolved local var: Int32 ToBeRemoved@[???]
                       Unresolved local var: Int32 PlayerGroup@[???] */
    CollectParameters(this,1);
    pCVar21 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    iVar16 = ((pCVar21->super_CPed).m_pPlayerData)->m_PlayerGroup;
    iVar13 = CPedGroupMembership::CountMembersExcludingLeader
                       (&CPedGroups::ms_groups[iVar16].m_membership);
    pCVar21 = FindPlayerPed(-1);
    iVar13 = (iVar13 - (uint)((pCVar21->super_CPed).m_pPlayerData)->m_nScriptLimitToGangSize) -
             ScriptParams[0];
    if (0 < iVar13) {
      CPedGroupMembership::RemoveNFollowers(&CPedGroups::ms_groups[iVar16].m_membership,iVar13);
    }
    break;
  case 0x9de:
    CollectParameters(this,1);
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
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar17 = CTaskManager::FindActiveTaskByType
                        ((CTaskManager *)(*(long *)(*pauVar34 + 0x538) + 8),0x2bd);
    if (pCVar17 == (CTask *)0x0) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar17 = CTaskManager::FindActiveTaskByType
                          ((CTaskManager *)(*(long *)(*pauVar34 + 0x538) + 8),700);
      if (pCVar17 == (CTask *)0x0) goto LAB_0050ba6c;
    }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    pCVar17 = CTaskManager::FindActiveTaskByType
                        ((CTaskManager *)(*(long *)(*pauVar34 + 0x538) + 8),800);
    bVar11 = pCVar17 == (CTask *)0x0;
    goto LAB_0050bd34;
  case 0x9e0:
                    /* Begin: lexical_block_34 - Disjoint
                       Unresolved local var: float fTemp@[???] */
    CollectParameters(this,5);
    local_268 = (undefined1  [4])ScriptParams[0];
    RStack_260._2_2_ = ScriptParams[2]._2_2_;
    RStack_260._0_2_ = (ushort)ScriptParams[2];
    DestCoors.super_RwV3d.y = (RwReal)ScriptParams[1];
    DestCoors.super_RwV3d.x = (RwReal)ScriptParams[0];
    DestCoors.super_RwV3d.z._0_2_ = (ushort)ScriptParams[2];
    DestCoors.super_RwV3d.z._2_2_ = ScriptParams[2]._2_2_;
    _local_264 = (RwReal)ScriptParams[1];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[4] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[4] >> 8] !=
        (ScriptParams[4] & 0xffU))) {
      pCVar25 = (CVehicle *)0x0;
    }
    else {
      pCVar25 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[4] >> 8));
    }
    CGameLogic::SetUpSkip(DestCoors,(float)ScriptParams[3],false,pCVar25,false);
    break;
  case 0x9e1:
                    /* Begin: lexical_block_35
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 nHandlingIndex@[???]
                       Unresolved local var: tHandlingData * pHandling@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    uVar26 = mod_HandlingManager.m_aHandlingData
             [*(byte *)((long)&CModelInfo::ms_modelInfoPtrs[ScriptParams[0]][1].m_pColModel + 2)].
             nMonetaryValue;
    goto LAB_0050b924;
  case 0x9e2:
                    /* Begin: lexical_block_36
                       Unresolved local var: Char[9] CustomPlateString@[DW_OP_breg31(sp): +24]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: Int32 CarGeneratorIndex@[???] */
    CollectParameters(this,0xc);
    fVar40 = (float)CONCAT22(ScriptParams[2]._2_2_,(ushort)ScriptParams[2]);
    fVar38 = fVar40 + 0.015;
    if (fVar40 <= -100.0) {
      fVar38 = fVar40;
    }
    uVar26 = CTheCarGenerators::CreateCarGenerator
                       ((float)ScriptParams[0],(float)ScriptParams[1],fVar38,(float)ScriptParams[3],
                        ScriptParams[4],(Int16)ScriptParams[5],(Int16)ScriptParams[6],
                        (Bool8)ScriptParams[7],(UInt8)ScriptParams[8],(UInt8)ScriptParams[9],
                        (UInt16)ScriptParams[10],(UInt16)ScriptParams[0xb],'\0','\x01');
    ReadTextLabelFromScript(this,local_268,'\t');
                    /* Begin: lexical_block_36_0
                       Unresolved local var: int32 loop@[???] */
    if ((((uint)local_268 & 0xff) == 0x5f) || (((uint)local_268 & 0xff) == 0)) {
      local_268[0] = 0x20;
    }
    if ((local_268[1] == '\0') || (local_268[1] == '_')) {
      local_268[1] = 0x20;
    }
    if ((local_268[2] == '_') || (local_268[2] == '\0')) {
      local_268[2] = 0x20;
    }
    if ((local_268[3] == '_') || (local_268[3] == '\0')) {
      local_268[3] = 0x20;
    }
    if ((local_264[0] == '_') || (local_264[0] == '\0')) {
      local_264[0] = 0x20;
    }
    if ((local_264[1] == '_') || (local_264[1] == '\0')) {
      local_264[1] = 0x20;
    }
    if ((cStack_262 == '_') || (cStack_262 == '\0')) {
      cStack_262 = 0x20;
    }
    if ((cStack_261 == '_') || (cStack_261 == '\0')) {
      cStack_261 = 0x20;
    }
    RStack_260._0_1_ = 0;
                    /* Begin: inline void AddSpecialPlate(int32 carID, char * strPlate) */
    CSpecialPlateHandler::Add(&CTheCarGenerators::m_SpecialPlateHandler,uVar26,local_268);
    goto LAB_0050b924;
  case 0x9e3:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    bVar11 = (byte)(*(ushort *)
                     (CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x770) >> 6)
             & 1;
    goto LAB_0050bd34;
  case 0x9e4:
    CollectParameters(this,1);
    IVar7 = '\0';
    CObject::bAircraftCarrierSamSiteDisabled = ScriptParams[0] == 0;
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0x9e5:
                    /* Begin: lexical_block_39
                       Unresolved local var: float fRange@[???]
                       Unresolved local var: float BlueFloat@[???]
                       Unresolved local var: float RedFloat@[???]
                       Unresolved local var: float GreenFloat@[???] */
    CollectParameters(this,7);
    local_268 = (undefined1  [4])ScriptParams[0];
    RStack_260._2_2_ = ScriptParams[2]._2_2_;
    RStack_260._0_2_ = (ushort)ScriptParams[2];
    Coors.super_RwV3d.y = (RwReal)ScriptParams[1];
    Coors.super_RwV3d.x = (RwReal)ScriptParams[0];
    Coors.super_RwV3d.z._0_2_ = (ushort)ScriptParams[2];
    Coors.super_RwV3d.z._2_2_ = ScriptParams[2]._2_2_;
    _local_264 = (RwReal)ScriptParams[1];
    CPointLights::AddLight
              ('\0',Coors,(CVector)ZEXT812(0),(float)ScriptParams[6],(float)ScriptParams[3] / 255.0,
               (float)ScriptParams[4] / 255.0,(float)ScriptParams[5] / 255.0,'\0',true,
               (CEntity *)0x0);
    break;
  case 0x9e6:
    CollectParameters(this,1);
    CEntryExitManager::EnableBurglaryHouses(ScriptParams[0] != 0);
    break;
  case 0x9e7:
                    /* Begin: lexical_block_40
                       Unresolved local var: CPad * pPad@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???] */
    CollectParameters(this,1);
    pCVar18 = CPad::GetPad(ScriptParams[0]);
    bVar11 = ((byte)(pCVar18->DisablePlayerControls >> 5) ^ 0xff) & 1;
    goto LAB_0050bd34;
  case 0x9e8:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline uint8 GetAreaCode(CEntity * this) */
    uVar26 = (uint)CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x4b];
    goto LAB_0050b924;
  case 0x9e9:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      this_04 = (CAutomobile *)0x0;
    }
    else {
      this_04 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CAutomobile::NitrousControl(this_04,'\x01');
    break;
  case 0x9eb:
    CollectParameters(this,2);
    pCVar21 = CWorld::Players[ScriptParams[0]].pPed;
    if (ScriptParams[1] == 0) {
      CPed::TakeOffGoggles(&pCVar21->super_CPed);
    }
    else if (((pCVar21->super_CPed).m_pGogglesClump != (RpClump *)0x0) &&
            (pCVar36 = (pCVar21->super_CPed).m_pPedIntelligence,
            (pCVar36->m_taskManager).m_tasks[3] == (CTask *)0x0)) {
      pCVar17 = CTask::operator_new(0x18);
      CTaskComplexUseGoggles::CTaskComplexUseGoggles((CTaskComplexUseGoggles *)pCVar17);
                    /* Begin: inline void AddTaskPrimary(CPedIntelligence * this, CTask * pTask,
                       bool bForce) */
      CTaskManager::SetTask(&pCVar36->m_taskManager,pCVar17,3,false);
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
      pCVar28 = (pCVar21->super_CPed).m_pPlayerData;
      if (pCVar28 != (CPlayerPedData *)0x0) {
        IVar7 = '\0';
        pCVar28->m_bDontAllowWeaponChange = true;
        IVar15 = ScriptParams[0];
        goto switchD_00509ff8_caseD_9c6;
      }
    }
    break;
  case 0x9ec:
    CollectParameters(this,1);
    pbVar32 = &gAllowScriptedFixedCameraCollision;
    goto LAB_0050b734;
  case 0x9ed:
                    /* Begin: lexical_block_51 - Disjoint
                       Unresolved local var: CPed * pSecondPed@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar37 = (CPed *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0050b9c0;
LAB_0050bbe4:
      pEntity = (CEntity *)0x0;
    }
    else {
      pCVar37 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
      if (ScriptParams[1] < 0) goto LAB_0050bbe4;
LAB_0050b9c0:
      if ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0050bbe4;
      pEntity = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    bVar11 = CPed::OurPedCanSeeThisEntity(pCVar37,pEntity,false);
    goto LAB_0050bd30;
  case 0x9ee:
    CollectParameters(this,1);
    IVar7 = '\0';
    CHud::bScriptForceDisplayWithCounters = (bool8)ScriptParams[0];
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0x9ef:
                    /* Begin: lexical_block_52
                       Unresolved local var: int32 nModelId@[???]
                       Unresolved local var: float fLen@[???]
                       Unresolved local var: float fHeight@[???]
                       Unresolved local var: float fPitch@[???] */
    CollectParameters(this,4);
                    /* Begin: inline void Set(CVehicleCamTweak * this, int32 mid, float len, float
                       targetZMod, float pitchMod) */
    IVar7 = '\0';
    TheCamera.m_VehicleTweaks[4].m_ModelId = ScriptParams[0];
    TheCamera.m_VehicleTweaks[4].m_TargetZMod._0_2_ = (ushort)ScriptParams[2];
    TheCamera.m_VehicleTweaks[4].m_LenMod = (float)ScriptParams[1];
    TheCamera.m_VehicleTweaks[4].m_TargetZMod._2_2_ = ScriptParams[2]._2_2_;
    TheCamera.m_VehicleTweaks[4].m_PitchMod = (float)ScriptParams[3];
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0x9f0:
                    /* Begin: inline void Reset(CVehicleCamTweak * this) */
    IVar7 = '\0';
    TheCamera.m_VehicleTweaks[4].m_ModelId = -1;
    TheCamera.m_VehicleTweaks[4].m_LenMod = 1.0;
    TheCamera.m_VehicleTweaks[4].m_TargetZMod = 1.0;
    TheCamera.m_VehicleTweaks[4].m_PitchMod = 0.0;
    goto switchD_00509ff8_caseD_9c6;
  case 0x9f1:
                    /* Begin: lexical_block_54 - Disjoint
                       Unresolved local var: CPed * pPed@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar37 = (CPed *)0x0;
    }
    else {
      pCVar37 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CAudioEngine::ReportMissionAudioEvent(&AudioEngine,(UInt16)ScriptParams[1],pCVar37);
    break;
  case 0x9f2:
    CollectParameters(this,1);
    uVar26 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\a');
    if (0x13 < uVar26) goto LAB_0050ba6c;
                    /* Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
    if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
      this_01 = operator_new(0xf1c0);
      CDecisionMakerTypes::CDecisionMakerTypes(this_01);
      CDecisionMakerTypes::m_pPedDecisionTypes = this_01;
    }
    bVar11 = CDecisionMakerTypes::m_bIsActive[(int)uVar26];
    goto LAB_0050bd34;
  case 0x9f4:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar7 = '\0';
    puVar1 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x58c;
    uVar33 = *(ulong *)puVar1;
    *(ulong *)puVar1 =
         uVar33 & 0xffff000000000000 |
         uVar33 & 0x7fffffffffff | (ulong)(ScriptParams[1] != 0) << 0x2f;
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0x9f5:
    CollectParameters(this,1);
    if (ScriptParams[0] == 0) {
      CAEPedSpeechAudioEntity::EnableAllPedSpeech();
    }
    else {
      CAEPedSpeechAudioEntity::DisableAllPedSpeech();
    }
    break;
  case 0x9f6:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar7 = '\0';
    puVar1 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x58c;
    uVar33 = *(ulong *)puVar1;
    *(ulong *)puVar1 =
         uVar33 & 0xfffc000000000000 |
         uVar33 & 0x1ffffffffffff | (ulong)(ScriptParams[1] != 0) << 0x31;
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0x9f7:
                    /* Begin: lexical_block_60 - Disjoint
                       Unresolved local var: CVehicle * pVehicle@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar25 = (CVehicle *)0x0;
    }
    else {
      pCVar25 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CAudioEngine::ReportMissionAudioEvent(&AudioEngine,(UInt16)ScriptParams[1],pCVar25);
    break;
  case 0x9f8:
    CGameLogic::DoWeaponStuffAtStartOf2PlayerGame(true);
    break;
  case 0x9fa:
    pCVar18 = CPad::GetPad(0);
    bVar11 = pCVar18->JustOutOfFrontEnd == '\x01';
    goto LAB_0050bd34;
  case 0x9fb:
    uVar26 = 0;
    if (FrontEndMenuManager.m_PrefsLanguage < '\x05') {
      uVar26 = (uint)FrontEndMenuManager.m_PrefsLanguage;
    }
    goto LAB_0050b924;
  case 0x9fc:
                    /* Begin: lexical_block_61 - Disjoint
                       Unresolved local var: CObject * pObject@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar22 = (StorageType *)0x0;
    }
    else {
      pauVar22 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    bVar11 = (**(code **)(*(long *)*pauVar22 + 0x70))(pauVar22,0);
    goto LAB_0050bd30;
  case 0x9fd:
                    /* Begin: lexical_block_62
                       Unresolved local var: char[10] TextLabel@[DW_OP_breg31(sp): +24]
                       Unresolved local var: GxtChar * pString@[???] */
    ReadTextLabelFromScript(this,local_268,'\b');
    pGVar20 = CText::Get(&TheText,local_268);
    fVar38 = CFont::GetStringWidth(pGVar20,'\x01','\x01');
    uVar26 = (uint)fVar38;
    goto LAB_0050b924;
  case 0x9fe:
                    /* Begin: lexical_block_63
                       Unresolved local var: CVehicle * pVehicle@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    pauVar35 = CPools::ms_pVehiclePool->m_aStorage;
    uVar26 = (uint)ScriptParams[0] >> 8;
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    if (((pauVar35[uVar26][0x4ba] >> 1 & 1) != 0) && (*(int *)(pauVar35[uVar26] + 0x734) == 0)) {
      IVar7 = '\0';
      *(uint8 *)((long)(pauVar35 + uVar26) + 0xa88) = '\0';
      *(uint8 *)((long)(pauVar35 + uVar26) + 0xa89) = '\0';
      IVar15 = ScriptParams[0];
      goto switchD_00509ff8_caseD_9c6;
    }
    break;
  case 0x9ff:
                    /* Begin: lexical_block_64
                       Unresolved local var: CVector vecDiff@[???] */
    CollectParameters(this,3);
    local_268 = (undefined1  [4])ScriptParams[0];
    RStack_260._2_2_ = ScriptParams[2]._2_2_;
    RStack_260._0_2_ = (ushort)ScriptParams[2];
    Coors_00.super_RwV3d.y = (RwReal)ScriptParams[1];
    Coors_00.super_RwV3d.x = (RwReal)ScriptParams[0];
    Coors_00.super_RwV3d.z._0_2_ = (ushort)ScriptParams[2];
    Coors_00.super_RwV3d.z._2_2_ = ScriptParams[2]._2_2_;
    _local_264 = (RwReal)ScriptParams[1];
    CRestart::SetRespawnPointForDurationOfMission(Coors_00);
    break;
  case 0xa01:
    CollectParameters(this,1);
    BVar8 = CModelInfo::IsCarModel(ScriptParams[0]);
    bVar11 = BVar8 != '\0';
    goto LAB_0050bd34;
  case 0xa02:
                    /* Begin: lexical_block_65
                       Unresolved local var: int32 ActualSearchlightIndex@[???] */
    CollectParameters(this,2);
    iVar14 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x02');
    if (-1 < iVar14) {
      IVar7 = '\0';
      CTheScripts::ScriptSearchLightArray[iVar14].bRenderGroundLight = (Bool8)ScriptParams[1];
      IVar15 = ScriptParams[0];
      goto switchD_00509ff8_caseD_9c6;
    }
    break;
  case 0xa03:
    bVar11 = CGangWars::GangWarFightingGoingOn();
    goto LAB_0050bd30;
  case 0xa06:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar23 = (CTrain *)0x0;
    }
    else {
      pCVar23 = (CTrain *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    bVar11 = CTrain::IsNextStationAllowed(pCVar23);
    goto LAB_0050bd30;
  case 0xa07:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar23 = (CTrain *)0x0;
    }
    else {
      pCVar23 = (CTrain *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CTrain::SkipToNextAllowedStation(pCVar23);
    break;
  case 0xa08:
                    /* Begin: lexical_block_70
                       Unresolved local var: char[10] TextLabel@[DW_OP_fbreg: -84]
                       Unresolved local var: GxtChar[256] GxtString@[DW_OP_breg31(sp): +24]
                       Unresolved local var: GxtChar * pString@[???]
                       Unresolved local var: int32 nNum@[???] */
    ReadTextLabelFromScript(this,aCStack_64,'\b');
    pGVar20 = CText::Get(&TheText,(char *)aCStack_64);
    CollectParameters(this,1);
    CMessages::InsertNumberInString(pGVar20,ScriptParams[0],-1,-1,-1,-1,-1,(GxtChar *)local_268);
    CFont::SetFontStyle((uint8)CTheScripts::IntroTextLines
                               [CTheScripts::NumberOfIntroTextLinesThisFrame].ScriptTextFontStyle);
    CFont::SetScale((float)(float16)ZEXT416((uint)(CTheScripts::IntroTextLines
                                                   [CTheScripts::NumberOfIntroTextLinesThisFrame].
                                                   ScriptTextYScale *
                                                   ((float)RsGlobal.screenHeight / 448.0) * 0.5)));
    fVar38 = CFont::GetStringWidth((GxtChar *)local_268,'\x01','\x01');
    uVar26 = (uint)fVar38;
LAB_0050b924:
    IVar12 = 1;
LAB_0050b928:
    ScriptParams[0] = uVar26;
    StoreParameters(this,IVar12);
    break;
  case 0xa09:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar37 = (CPed *)0x0;
    }
    else {
      pCVar37 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    IVar15 = ScriptParams[0];
    if (ScriptParams[1] == 0) {
      IVar7 = '\0';
      if (pCVar37 == (CPed *)0x0) goto switchD_00509ff8_caseD_9c6;
      CPed::EnablePedSpeechForScriptSpeech(pCVar37);
    }
    else {
      IVar7 = '\0';
      if (pCVar37 == (CPed *)0x0) goto switchD_00509ff8_caseD_9c6;
      CPed::DisablePedSpeechForScriptSpeech(pCVar37,0);
    }
    break;
  case 0xa0a:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    IVar7 = '\0';
    uVar26 = *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x1a4);
    *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x1a4) =
         uVar26 & 0xfe000000 | uVar26 & 0xffffff | (ScriptParams[1] & 1U) << 0x18;
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0xa0b:
                    /* Begin: lexical_block_75
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: CVector vecDiff@[???] */
    CollectParameters(this,4);
    IVar15 = ScriptParams[3];
    local_268 = (undefined1  [4])ScriptParams[0];
    RStack_260._2_2_ = ScriptParams[2]._2_2_;
    RStack_260._0_2_ = (ushort)ScriptParams[2];
    _local_264 = (RwReal)ScriptParams[1];
    CTimer::Stop();
    CRenderer::RequestObjectsInDirection
              ((CVector *)local_268,((float)IVar15 * 3.1415927) / 180.0,0x20);
    CStreaming::LoadScene((CVector *)local_268);
    CTimer::Update();
    break;
  case 0xa0c:
    CollectParameters(this,1);
    pCVar19 = CPedIntelligence::GetTaskJetPack
                        (((CWorld::Players[ScriptParams[0]].pPed)->super_CPed).m_pPedIntelligence);
    bVar11 = pCVar19 != (CTaskSimpleJetPack *)0x0;
    goto LAB_0050bd34;
  case 0xa0e:
                    /* Begin: lexical_block_77
                       Unresolved local var: uint32 nBigMessageRow@[???] */
    CollectParameters(this,1);
    CMessages::ClearThisBigPrintNow(ScriptParams[0] - 1);
    break;
  case 0xa0f:
    bVar11 = CMenuManager::HasLanguageChanged(&FrontEndMenuManager);
    goto LAB_0050bd34;
  case 0xa10:
    CollectParameters(this,2);
    fVar38 = (float)ScriptParams[1];
    goto LAB_0050b618;
  case 0xa11:
    CollectParameters(this,3);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar7 = '\0';
    pauVar35 = CPools::ms_pVehiclePool->m_aStorage;
    uVar26 = (uint)ScriptParams[0] >> 8;
    pauVar35[uVar26][0x576] = (uint8)ScriptParams[1];
    pauVar35[uVar26][0x577] = (uint8)(ushort)ScriptParams[2];
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0xa12:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar12 = 2;
    uVar26 = (uint)CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x576];
    ScriptParams[1] = (Int32)CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x577];
    goto LAB_0050b928;
  case 0xa13:
    CPopulation::ManageAllPopulation();
    break;
  case 0xa14:
    CollectParameters(this,1);
    CGarages::NoResprays = ScriptParams[0] != 0;
    CGarages::AllRespraysCloseOrOpen(ScriptParams[0] == 0);
    break;
  case 0xa15:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar35 = (StorageType *)0x0;
      uVar33 = uRam0000000000000568;
    }
    else {
      pauVar35 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
      uVar33 = *(ulong *)(*pauVar35 + 0x568);
    }
    if ((uVar33 >> 0x38 & 1) == 0) goto LAB_0050ba6c;
    *(ulong *)(*pauVar35 + 0x568) = uVar33 & 0xfeffffffffffffff;
    bVar11 = 1;
    goto LAB_0050bd34;
  case 0xa16:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar24 = (CPhysical *)0x0;
    }
    else {
      pCVar24 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    CAudioEngine::AttachMissionAudioToPhysical(&AudioEngine,(char)ScriptParams[0] + 0xff,pCVar24);
    break;
  case 0xa17:
                    /* Begin: lexical_block_86
                       Unresolved local var: CCarGenerator * CurrCarGen@[???] */
    CollectParameters(this,2);
                    /* Begin: inline void SetPlayerHasAlreadyOwnedCar(CCarGenerator * this, bool
                       bSet) */
    IVar7 = '\0';
    CTheCarGenerators::CarGeneratorArray[(ushort)ScriptParams[0]].field_0xd =
         CTheCarGenerators::CarGeneratorArray[(ushort)ScriptParams[0]].field_0xd & 0xf0 |
         CTheCarGenerators::CarGeneratorArray[(ushort)ScriptParams[0]].field_0xd & 7 |
         (ScriptParams[1] != 0) << 3;
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0xa18:
                    /* Begin: lexical_block_87
                       Unresolved local var: char[8] ThisNode@[DW_OP_breg31(sp): +24]
                       Unresolved local var: char[8] YesNode@[DW_OP_fbreg: -84]
                       Unresolved local var: char[8] NoNode@[DW_OP_breg31(sp): +16] */
    ReadTextLabelFromScript(this,local_268,'\b');
    ReadTextLabelFromScript(this,aCStack_64,'\b');
    ReadTextLabelFromScript(this,aCStack_270,'\b');
    CollectParameters(this,3);
    CConversations::SetUpConversationNode
              (local_268,(char *)aCStack_64,(char *)aCStack_270,-ScriptParams[0],-ScriptParams[1],
               -CONCAT22(ScriptParams[2]._2_2_,(ushort)ScriptParams[2]));
    break;
  case 0xa19:
                    /* Begin: lexical_block_88
                       Unresolved local var: char[8] ZoneLabel@[DW_OP_breg31(sp): +24]
                       Unresolved local var: GxtChar * pZoneName@[???] */
    ReadTextLabelFromScript(this,local_268,'\b');
    pGVar20 = CText::Get(&TheText,local_268);
    CHud::SetZoneName(pGVar20,'\x01');
    break;
  case 0xa1a:
    PlayAnimScriptCommand(this,0xa1a);
    break;
  case 0xa1b:
                    /* Begin: lexical_block_89 - Disjoint
                       Unresolved local var: CPed * pPed2@[???]
                       Unresolved local var: CVehicle * pVehicle2@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar24 = (CPhysical *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0050ba9c;
LAB_0050bbf4:
      pCVar30 = (CPhysical *)0x0;
      if (((uint)pCVar24[3].m_fAirResistance & 0x100) == 0) goto LAB_0050bc00;
LAB_0050bac4:
      this_06 = *(CPhysical **)&pCVar24[4].m_vecAverageTurnSpeed.super_RwV3d.y;
      if (((uint)pCVar30[3].m_fAirResistance & 0x100) == 0) goto LAB_0050bc0c;
LAB_0050bad0:
      pEntity_00 = *(CPhysical **)&pCVar30[4].m_vecAverageTurnSpeed.super_RwV3d.y;
      if ((this_06 == (CPhysical *)0x0) || (pEntity_00 == (CPhysical *)0x0)) {
        this_03 = pCVar30;
        if ((this_06 == (CPhysical *)0x0) &&
           (this_03 = pCVar24, this_06 = pEntity_00, pEntity_00 == (CPhysical *)0x0))
        goto LAB_0050bc10;
      }
      else {
        bVar9 = CPhysical::GetHasCollidedWith(this_06,&pEntity_00->super_CEntity);
        this_03 = pEntity_00;
        if (bVar9) {
          bVar11 = 1;
          goto LAB_0050bd30;
        }
      }
    }
    else {
      pCVar24 = (CPhysical *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
      if (ScriptParams[1] < 0) goto LAB_0050bbf4;
LAB_0050ba9c:
      if ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_0050bbf4;
      pCVar30 = (CPhysical *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
      if (((uint)pCVar24[3].m_fAirResistance & 0x100) != 0) goto LAB_0050bac4;
LAB_0050bc00:
      this_06 = (CPhysical *)0x0;
      if (((uint)pCVar30[3].m_fAirResistance & 0x100) != 0) goto LAB_0050bad0;
LAB_0050bc0c:
      this_03 = pCVar30;
      if (this_06 != (CPhysical *)0x0) goto LAB_0050bd2c;
LAB_0050bc10:
      this_03 = pCVar24;
      this_06 = pCVar30;
    }
LAB_0050bd2c:
    bVar11 = CPhysical::GetHasCollidedWith(this_03,&this_06->super_CEntity);
LAB_0050bd30:
    bVar11 = bVar11 & 1;
LAB_0050bd34:
    UpdateCompareFlag(this,bVar11);
    break;
  case 0xa1c:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar35 = (StorageType *)0x0;
    }
    else {
      pauVar35 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    if (ScriptParams[1] == 0) {
      CAEVehicleAudioEntity::DisableHelicoptor((CAEVehicleAudioEntity *)(*pauVar35 + 0x198));
    }
    else {
      CAEVehicleAudioEntity::EnableHelicoptor((CAEVehicleAudioEntity *)(*pauVar35 + 0x198));
    }
    break;
  case 0xa1d:
                    /* Begin: lexical_block_92 - Disjoint
                       Unresolved local var: int nPedID@[???]
                       Unresolved local var: CTask * pTask@[???] */
    CollectParameters(this,2);
    IVar15 = ScriptParams[0];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar37 = (CPed *)0x0;
    }
    else {
      pCVar37 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_05 = CTask::operator_new(0x28);
    CTaskComplexSignalAtPed::CTaskComplexSignalAtPed(this_05,pCVar37,-1,'\0');
    GivePedScriptedTask(this,IVar15,(CTask *)this_05,0xa1d);
    break;
  case 0xa1e:
    CollectParameters(this,1);
    CWeapon::ms_bTakePhoto = true;
    CWeapon::m_nTakePhotoFrames = 2;
    pbVar32 = &CPostEffects::m_bSavePhotoFromScript;
    goto LAB_0050b734;
  case 0xa1f:
                    /* Begin: lexical_block_93
                       Unresolved local var: float fInc@[???] */
    CollectParameters(this,2);
    fVar38 = (float)ScriptParams[1];
LAB_0050b618:
    CStats::IncrementStat((ushort)ScriptParams[0],fVar38);
    break;
  case 0xa20:
    CollectParameters(this,2);
    pCVar21 = FindPlayerPed(ScriptParams[0]);
    CPlayerPed::ForceGroupToAlwaysFollow(pCVar21,ScriptParams[1] != 0);
    break;
  case 0xa21:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar7 = '\0';
    uVar33 = *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568);
    *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x568) =
         uVar33 & 0xfc00000000000000 |
         uVar33 & 0x1ffffffffffffff | (ulong)(ScriptParams[1] & 1) << 0x39;
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0xa22:
    CollectParameters(this,4);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pauVar35 = (StorageType *)0x0;
    }
    else {
      pauVar35 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8);
    }
    uVar10 = CMenuSystem::GetCarColourFromGrid((uint8)ScriptParams[0],(uint8)ScriptParams[3]);
    IVar7 = '\0';
    if (CONCAT22(ScriptParams[2]._2_2_,(ushort)ScriptParams[2]) == 1) {
      (*pauVar35)[0x574] = uVar10;
      IVar15 = ScriptParams[0];
    }
    else {
      (*pauVar35)[0x575] = uVar10;
      IVar15 = ScriptParams[0];
    }
    goto switchD_00509ff8_caseD_9c6;
  case 0xa23:
                    /* Begin: lexical_block_98
                       Unresolved local var: int32 nMenuID@[???]
                       Unresolved local var: int32 nItemNum@[???]
                       Unresolved local var: bool8 bHighlight@[???] */
    CollectParameters(this,3);
    CMenuSystem::HighlightOneItem
              ((uint8)ScriptParams[0],(uint8)ScriptParams[1],(bool8)(ushort)ScriptParams[2]);
    break;
  case 0xa24:
    CollectParameters(this,1);
    pbVar32 = &CCullZones::bMilitaryZonesDisabled;
LAB_0050b734:
    IVar7 = '\0';
    *pbVar32 = ScriptParams[0] != 0;
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  case 0xa25:
                    /* Begin: lexical_block_99 - Disjoint
                       Unresolved local var: float fAlpha@[???]
                       Unresolved local var: float fBeta@[???] */
    CollectParameters(this,2);
    IVar15 = ScriptParams[1];
    uVar33 = (ulong)TheCamera.ActiveCam;
    sVar4 = TheCamera.Cams[uVar33].Mode;
    TheCamera.Cams[uVar33].Alpha = (float)ScriptParams[0];
    TheCamera.Cams[uVar33].Beta = (float)IVar15;
    if (sVar4 == 4) {
      pCVar21 = FindPlayerPed(-1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar29 = (pCVar21->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar21->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
      if (pCVar29 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar29->tx;
      }
      CCam::Process_FollowPed_SA(TheCamera.Cams + uVar33,&pCVar2->m_translate,0.0,0.0,0.0,true);
    }
    else {
      pCVar25 = FindPlayerVehicle(-1,false);
      IVar7 = '\0';
      IVar15 = ScriptParams[0];
      if (pCVar25 == (CVehicle *)0x0) goto switchD_00509ff8_caseD_9c6;
      uVar33 = (ulong)TheCamera.ActiveCam;
      IVar7 = '\0';
      uVar5 = TheCamera.Cams[uVar33].Mode;
      if ((0x16 < uVar5) || ((1 << (ulong)(uVar5 & 0x1f) & 0x440008U) == 0))
      goto switchD_00509ff8_caseD_9c6;
      pCVar25 = FindPlayerVehicle(-1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar29 = (pCVar25->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pCVar25->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar29 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar29->tx;
      }
      CCam::Process_FollowCar_SA(TheCamera.Cams + uVar33,&pCVar2->m_translate,0.0,0.0,0.0,true);
    }
    break;
  case 0xa26:
    IVar15 = CStats::FindMostFavoriteRadioStation();
    CAudioEngine::RetuneRadio(&AudioEngine,(Int8)IVar15);
    break;
  case 0xa27:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar7 = '\0';
    puVar1 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x58c;
    uVar33 = *(ulong *)puVar1;
    *(ulong *)puVar1 =
         uVar33 & 0xfff0000000000000 |
         uVar33 & 0x7ffffffffffff | (ulong)(ScriptParams[1] != 0) << 0x33;
    IVar15 = ScriptParams[0];
    goto switchD_00509ff8_caseD_9c6;
  }
  IVar7 = '\0';
  IVar15 = ScriptParams[0];
switchD_00509ff8_caseD_9c6:
  ScriptParams[0]._2_2_ = (undefined2)((uint)IVar15 >> 0x10);
  ScriptParams[0]._0_2_ = (ushort)IVar15;
  if (*(long *)(lVar6 + 0x28) != local_58) {
    ScriptParams[0] = IVar15;
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x509fc8` | **CALLOTHER** | `(unique, 0x10000648, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x509fcc` | **INT_ADD** | `(unique, 0x100025c8, 8)` | `(unique, 0x10000648, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x509fcc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x509fcc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100025c8, 8)` | Type cast without changing bit representation |
| 4 | `0x509ff0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x509ff8` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x509ff8` | **COPY** | `(unique, 0x10002534, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 7 | `0x50a004` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 8 | `0x50a004` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x50a004` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x50a004` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x50a004` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x50a004` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x50a004` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x50a004` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x50a004` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x50a004` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x50a004` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x50a004` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 19 | `0x50a004` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x50a004` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x50a004` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x50a004` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x50a004` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x50a004` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x50a004` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x50a004` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x50a004` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x50a004` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x50a004` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x50a004` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x50a004` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x50a004` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x50a004` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x50a004` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x50a004` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x50a004` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x50a004` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x50a004` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x50a004` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x50a004` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x50a004` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x50a004` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x50a004` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x50a004` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x50a004` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x50a004` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x50a018` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 48 | `0x50a024` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001328, 8)` | Load value from memory address |
| 49 | `0x50a024` | **PTRSUB** | `(unique, 0x10001328, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x50a02c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100029c0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 51 | `0x50a02c` | **CAST** | `(unique, 0x100029c0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 52 | `0x50a030` | **INT_ZEXT** | `(unique, 0x10001a42, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 53 | `0x50a030` | **INT_ZEXT** | `(unique, 0x10001a4a, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x50a034` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100029c4, 8)` | Load value from memory address |
| 55 | `0x50a034` | **PTRADD** | `(unique, 0x10001a52, 8)` | `(register, 0x4040, 8), (unique, 0x10001a42, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x50a034` | **PTRSUB** | `(unique, 0x10001a5a, 8)` | `(unique, 0x10001a52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x50a034` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001a5a, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x50a034` | **CAST** | `(unique, 0x100029c4, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 59 | `0x50a038` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xb001b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 60 | `0x50a038` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x50a03c` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x36, 8)` | Left bit shift |
| 62 | `0x50a03c` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4050, 8), (const, 0xff80000000000000, 8)` | Bitwise AND |
| 63 | `0x50a03c` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000af8, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 64 | `0x50a03c` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 65 | `0x50a03c` | **INT_AND** | `(unique, 0x10000af8, 8)` | `(register, 0x4050, 8), (const, 0x3fffffffffffff, 8)` | Bitwise AND |
| 66 | `0x50a040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100029cc, 8), (register, 0x4050, 8)` | Store value to memory address |
| 67 | `0x50a040` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x50a040` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x50a040` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x50a040` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x50a040` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x50a040` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x50a040` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x50a040` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x50a040` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x50a040` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x50a040` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x50a040` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x50a040` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x50a040` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x50a040` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x50a040` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x50a040` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x50a040` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x50a040` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x50a040` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x50a040` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x50a040` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x50a040` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x50a040` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x50a040` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x50a040` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x50a040` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x50a040` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x50a040` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x50a040` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x50a040` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x50a040` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x50a040` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x50a040` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x50a040` | **PTRADD** | `(unique, 0x10001a6a, 8)` | `(register, 0x4040, 8), (unique, 0x10001a4a, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 102 | `0x50a040` | **PTRSUB** | `(unique, 0x10001a72, 8)` | `(unique, 0x10001a6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x50a040` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001a72, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x50a040` | **CAST** | `(unique, 0x100029cc, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 105 | `0x50a044` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 106 | `0x50a044` | **COPY** | `(unique, 0x100025b0, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 107 | `0x50a050` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 108 | `0x50a050` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x50a050` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x50a050` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x50a050` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x50a050` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x50a050` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x50a050` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x50a050` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x50a050` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x50a050` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 118 | `0x50a050` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x50a050` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x50a050` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x50a050` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x50a050` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x50a050` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x50a050` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x50a050` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x50a050` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x50a050` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x50a050` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x50a050` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x50a050` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x50a050` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x50a050` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x50a050` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x50a050` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x50a050` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x50a050` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x50a050` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x50a050` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x50a050` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x50a050` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x50a050` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x50a050` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x50a050` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x50a050` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x50a050` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x50a050` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x50a060` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 148 | `0x50a060` | **CBRANCH** | `` | `(ram, 0x50b834, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 149 | `0x50a06c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100029b4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x50a06c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 151 | `0x50a06c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 152 | `0x50a06c` | **CAST** | `(unique, 0x100029b4, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 153 | `0x50a074` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x50a074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x50a078` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x50a078` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 157 | `0x50a07c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 158 | `0x50a07c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 159 | `0x50a07c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 160 | `0x50a080` | **CBRANCH** | `` | `(ram, 0x50b834, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 161 | `0x50a084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001338, 8)` | Load value from memory address |
| 162 | `0x50a084` | **PTRSUB** | `(unique, 0x10001338, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x50a08c` | **PTRADD** | `(unique, 0x100029b8, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 164 | `0x50a08c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100029b8, 8)` | Type cast without changing bit representation |
| 165 | `0x50a090` | **BRANCH** | `` | `(ram, 0x50b838, 1)` | Unconditional jump to target address |
| 166 | `0x50a09c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 167 | `0x50a09c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x50a09c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x50a09c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x50a09c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x50a09c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x50a09c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x50a09c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x50a09c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x50a09c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x50a09c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x50a09c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 178 | `0x50a09c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x50a09c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x50a09c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x50a09c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x50a09c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x50a09c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x50a09c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x50a09c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x50a09c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x50a09c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x50a09c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x50a09c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x50a09c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x50a09c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x50a09c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x50a09c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x50a09c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x50a09c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x50a09c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x50a09c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x50a09c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x50a09c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x50a09c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x50a09c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x50a09c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x50a09c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x50a09c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x50a09c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x50a09c` | **COPY** | `(unique, 0x10002474, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 207 | `0x50a0b0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 208 | `0x50a0c0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a8a, 8)` | Load value from memory address |
| 209 | `0x50a0c0` | **PTRSUB** | `(unique, 0x10001298, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x50a0c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001298, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x50a0c0` | **PTRSUB** | `(unique, 0x10001a8a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x50a0c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002424, 8)` | Load value from memory address |
| 213 | `0x50a0c4` | **PTRSUB** | `(unique, 0x10002134, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x50a0c4` | **PTRSUB** | `(unique, 0x100022c4, 8)` | `(unique, 0x10002134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x50a0c4` | **PTRSUB** | `(unique, 0x1000239c, 8)` | `(unique, 0x100022c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x50a0c4` | **PTRSUB** | `(unique, 0x100023ec, 8)` | `(unique, 0x1000239c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x50a0c4` | **PTRSUB** | `(unique, 0x10002424, 8)` | `(unique, 0x100023ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x50a0c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x50a0c8` | **PTRSUB** | `(unique, 0x1000213c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x50a0c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000213c, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x50a0d0` | **INT_ADD** | `(unique, 0x1000299c, 8)` | `(unique, 0x10002994, 8), (const, 0x48, 8)` | Integer addition |
| 222 | `0x50a0d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x50a0d0` | **CAST** | `(unique, 0x10002994, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 224 | `0x50a0d0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000299c, 8)` | Type cast without changing bit representation |
| 225 | `0x50a0d4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 226 | `0x50a0d4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x50a0d4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x50a0d4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x50a0d4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x50a0d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x50a0d4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x50a0d4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x50a0d4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x50a0d4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x50a0d4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 236 | `0x50a0d4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 237 | `0x50a0d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x50a0d4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x50a0d4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x50a0d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x50a0d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x50a0d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x50a0d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x50a0d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x50a0d4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x50a0d4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x50a0d4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x50a0d4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x50a0d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x50a0d4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x50a0d4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x50a0d4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x50a0d4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x50a0d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x50a0d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x50a0d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x50a0d4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x50a0d4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x50a0d4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x50a0d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x50a0d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x50a0d4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x50a0d4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x50a0d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x50a0d8` | **LOAD** | `(unique, 0x100029a4, 8)` | `(const, 0x1b1, 4), (unique, 0x1000242c, 8)` | Load value from memory address |
| 266 | `0x50a0d8` | **PTRSUB** | `(unique, 0x1000214c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x50a0d8` | **PTRSUB** | `(unique, 0x100022d4, 8)` | `(unique, 0x1000214c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x50a0d8` | **PTRSUB** | `(unique, 0x100023a4, 8)` | `(unique, 0x100022d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x50a0d8` | **PTRSUB** | `(unique, 0x100023f4, 8)` | `(unique, 0x100023a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x50a0d8` | **PTRSUB** | `(unique, 0x1000242c, 8)` | `(unique, 0x100023f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x50a0d8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100029a4, 8)` | Type cast without changing bit representation |
| 272 | `0x50a0e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 273 | `0x50a0e0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x50a0e0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x50a0e0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x50a0e0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x50a0e0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x50a0e0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x50a0e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x50a0e0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x50a0e0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x50a0e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x50a0e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x50a0e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x50a0e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x50a0e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x50a0e0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x50a0e0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x50a0e0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x50a0e0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x50a0e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x50a0e0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x50a0e0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x50a0e0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x50a0e0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x50a0e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x50a0e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x50a0e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x50a0e0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x50a0e0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x50a0e0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x50a0e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x50a0e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x50a0e0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x50a0e0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x50a0e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1407, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x50a0e0` | **PTRSUB** | `(unique, 0x10002154, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x50a0e0` | **PTRSUB** | `(unique, 0x100022dc, 8)` | `(unique, 0x10002154, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x50a0e0` | **PTRSUB** | `(unique, 0x100023ac, 8)` | `(unique, 0x100022dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x50a0e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100023ac, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x50a0e8` | **INT_ADD** | `(unique, 0x100029ac, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Integer addition |
| 312 | `0x50a0e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x50a0e8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100029ac, 8)` | Type cast without changing bit representation |
| 314 | `0x50a0f0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8), (unique, 0x10002474, 4)` | Indirect (virtual/computed) function call |
| 315 | `0x50a0f0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x50a0f0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x50a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x50a0f0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x50a0f0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x50a0f0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x50a0f0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x50a0f0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x50a0f0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x50a0f0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 325 | `0x50a0f0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 326 | `0x50a0f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x50a0f0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x50a0f0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x50a0f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x50a0f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x50a0f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x50a0f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x50a0f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x50a0f0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x50a0f0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x50a0f0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x50a0f0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x50a0f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x50a0f0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x50a0f0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x50a0f0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x50a0f0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x50a0f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x50a0f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x50a0f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x50a0f0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x50a0f0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x50a0f0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x50a0f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x50a0f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x50a0f0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x50a0f0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x50a0f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x140e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x50a0f4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 355 | `0x50a0f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 356 | `0x50a0f8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x50a0f8` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x50a0f8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x50a0f8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x50a0f8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x50a0f8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x50a0f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x50a0f8` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x50a0f8` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x50a0f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x50a0f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x50a0f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x50a0f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x50a0f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x50a0f8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x50a0f8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x50a0f8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x50a0f8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x50a0f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x50a0f8` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x50a0f8` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x50a0f8` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x50a0f8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x50a0f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x50a0f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x50a0f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x50a0f8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x50a0f8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x50a0f8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x50a0f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x50a0f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x50a0f8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x50a0f8` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x50a0f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x50a0f8` | **PTRSUB** | `(unique, 0x10002164, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x50a0f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10002164, 8), (const, 0x630, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x50a0fc` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 393 | `0x50a0fc` | **COPY** | `(unique, 0x100025ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 394 | `0x50a108` | **SUBPIECE** | `(unique, 0x48f00, 1)` | `(ram, 0x9bef08, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 395 | `0x50a10c` | **BRANCH** | `` | `(ram, 0x50bd34, 1)` | Unconditional jump to target address |
| 396 | `0x50a118` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 397 | `0x50a118` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x50a118` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x50a118` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x50a118` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x50a118` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x50a118` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x50a118` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x50a118` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x50a118` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x50a118` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x50a118` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 408 | `0x50a118` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x50a118` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x50a118` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x50a118` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x50a118` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x50a118` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x50a118` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x50a118` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x50a118` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x50a118` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x50a118` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x50a118` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x50a118` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x50a118` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x50a118` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x50a118` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x50a118` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x50a118` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x50a118` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x50a118` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x50a118` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x50a118` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x50a118` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x50a118` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x50a118` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x50a118` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x50a118` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x50a118` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x50a128` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 437 | `0x50a128` | **CBRANCH** | `` | `(ram, 0x50b848, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 438 | `0x50a134` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000295c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 439 | `0x50a134` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 440 | `0x50a134` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 441 | `0x50a134` | **CAST** | `(unique, 0x1000295c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 442 | `0x50a13c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 443 | `0x50a13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x50a140` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 445 | `0x50a140` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 446 | `0x50a144` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 447 | `0x50a144` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 448 | `0x50a144` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 449 | `0x50a148` | **CBRANCH** | `` | `(ram, 0x50b848, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 450 | `0x50a14c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001360, 8)` | Load value from memory address |
| 451 | `0x50a14c` | **PTRSUB** | `(unique, 0x10001360, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x50a154` | **PTRADD** | `(unique, 0x10002960, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 453 | `0x50a154` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10002960, 8)` | Type cast without changing bit representation |
| 454 | `0x50a15c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 455 | `0x50a15c` | **CBRANCH** | `` | `(ram, 0x50b854, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 456 | `0x50a16c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 457 | `0x50a16c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x50a16c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x50a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x50a16c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x50a16c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x50a16c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x50a16c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x50a16c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x50a16c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x50a16c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 467 | `0x50a16c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 468 | `0x50a16c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x50a16c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x50a16c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x50a16c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x50a16c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x50a16c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x50a16c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x50a16c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x50a16c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x50a16c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x50a16c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x50a16c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x50a16c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x50a16c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x50a16c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x50a16c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x50a16c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x50a16c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x50a16c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x50a16c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x50a16c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x50a16c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x50a16c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x50a16c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x50a16c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x50a16c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x50a16c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x50a16c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x127c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x50a180` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 497 | `0x50a18c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001368, 8)` | Load value from memory address |
| 498 | `0x50a18c` | **PTRSUB** | `(unique, 0x10001368, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x50a194` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002948, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 500 | `0x50a194` | **CAST** | `(unique, 0x10002948, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 501 | `0x50a198` | **INT_ZEXT** | `(unique, 0x10001aba, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 502 | `0x50a198` | **INT_ZEXT** | `(unique, 0x10001ac2, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 503 | `0x50a19c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000294c, 8)` | Load value from memory address |
| 504 | `0x50a19c` | **PTRADD** | `(unique, 0x10001aca, 8)` | `(register, 0x4040, 8), (unique, 0x10001aba, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x50a19c` | **PTRSUB** | `(unique, 0x10001ad2, 8)` | `(unique, 0x10001aca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x50a19c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001ad2, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 507 | `0x50a19c` | **CAST** | `(unique, 0x1000294c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 508 | `0x50a1ac` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x10000b14, 4), (unique, 0x100007b0, 4)` | Bitwise OR |
| 509 | `0x50a1ac` | **INT_LEFT** | `(unique, 0x100007b0, 4)` | `(unique, 0x10000c30, 4), (const, 0x12, 4)` | Left bit shift |
| 510 | `0x50a1ac` | **INT_AND** | `(unique, 0x10000b14, 4)` | `(unique, 0x48f00, 4), (const, 0x3ffff, 4)` | Bitwise AND |
| 511 | `0x50a1ac` | **INT_AND** | `(unique, 0x10000c30, 4)` | `(ram, 0xb001b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 512 | `0x50a1b4` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x28700, 4), (unique, 0x100007bc, 4)` | Bitwise OR |
| 513 | `0x50a1b4` | **INT_LEFT** | `(unique, 0x100007bc, 4)` | `(unique, 0x10000c38, 4), (const, 0x13, 4)` | Left bit shift |
| 514 | `0x50a1b4` | **INT_AND** | `(unique, 0x10000c38, 4)` | `(unique, 0x10000fd6, 4), (const, 0x1, 4)` | Bitwise AND |
| 515 | `0x50a1b4` | **INT_ZEXT** | `(unique, 0x10000fd6, 4)` | `(ram, 0xb001b4, 2)` | Zero-extend integer to a larger bit-width |
| 516 | `0x50a1b8` | **INT_LEFT** | `(unique, 0x100007c8, 4)` | `(unique, 0x10000c48, 4), (const, 0x17, 4)` | Left bit shift |
| 517 | `0x50a1b8` | **INT_AND** | `(unique, 0x10000c48, 4)` | `(ram, 0xb001b8, 4), (const, 0x1, 4)` | Bitwise AND |
| 518 | `0x50a1b8` | **INT_AND** | `(unique, 0x10000c54, 4)` | `(unique, 0x48f00, 4), (const, 0x400000, 4)` | Bitwise AND |
| 519 | `0x50a1b8` | **INT_AND** | `(unique, 0x10000d40, 4)` | `(unique, 0x48f00, 4), (const, 0xff000000, 4)` | Bitwise AND |
| 520 | `0x50a1bc` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x28700, 4), (unique, 0x100007d4, 4)` | Bitwise OR |
| 521 | `0x50a1bc` | **INT_LEFT** | `(unique, 0x100007d4, 4)` | `(unique, 0x10000c60, 4), (const, 0x14, 4)` | Left bit shift |
| 522 | `0x50a1bc` | **INT_AND** | `(unique, 0x10000c60, 4)` | `(ram, 0xb001bc, 4), (const, 0x1, 4)` | Bitwise AND |
| 523 | `0x50a1c0` | **INT_OR** | `(unique, 0x28700, 4)` | `(unique, 0x28700, 4), (unique, 0x100007e0, 4)` | Bitwise OR |
| 524 | `0x50a1c0` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x10000d14, 4), (unique, 0x28700, 4)` | Bitwise OR |
| 525 | `0x50a1c0` | **INT_LEFT** | `(unique, 0x100007e0, 4)` | `(unique, 0x10000c68, 4), (const, 0x15, 4)` | Left bit shift |
| 526 | `0x50a1c0` | **INT_AND** | `(unique, 0x10000c68, 4)` | `(ram, 0xb001c0, 4), (const, 0x1, 4)` | Bitwise AND |
| 527 | `0x50a1c0` | **INT_OR** | `(unique, 0x10000d14, 4)` | `(unique, 0x10000d40, 4), (unique, 0x10000d67, 4)` | Bitwise OR |
| 528 | `0x50a1c0` | **INT_OR** | `(unique, 0x10000d67, 4)` | `(unique, 0x10000c54, 4), (unique, 0x100007c8, 4)` | Bitwise OR |
| 529 | `0x50a1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002954, 8), (unique, 0x28800, 4)` | Store value to memory address |
| 530 | `0x50a1c4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x50a1c4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x50a1c4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x50a1c4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x50a1c4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x50a1c4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x50a1c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x50a1c4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x50a1c4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x50a1c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x50a1c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x50a1c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x50a1c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x50a1c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x50a1c4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x50a1c4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x50a1c4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x50a1c4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x50a1c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x50a1c4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x50a1c4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x50a1c4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x50a1c4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x50a1c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x50a1c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x50a1c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x50a1c4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x50a1c4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x50a1c4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x50a1c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x50a1c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x50a1c4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x50a1c4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x50a1c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x50a1c4` | **PTRADD** | `(unique, 0x10001ae2, 8)` | `(register, 0x4040, 8), (unique, 0x10001ac2, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 565 | `0x50a1c4` | **PTRSUB** | `(unique, 0x10001aea, 8)` | `(unique, 0x10001ae2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x50a1c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001aea, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 567 | `0x50a1c4` | **CAST** | `(unique, 0x10002954, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 568 | `0x50a1c8` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 569 | `0x50a1c8` | **COPY** | `(unique, 0x100025a8, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 570 | `0x50a1d4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 571 | `0x50a1d4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x50a1d4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x50a1d4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x50a1d4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x50a1d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x50a1d4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x50a1d4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x50a1d4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x50a1d4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x50a1d4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 581 | `0x50a1d4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 582 | `0x50a1d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x50a1d4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x50a1d4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x50a1d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x50a1d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x50a1d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x50a1d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x50a1d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x50a1d4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x50a1d4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x50a1d4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x50a1d4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x50a1d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x50a1d4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x50a1d4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x50a1d4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x50a1d4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x50a1d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x50a1d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x50a1d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x50a1d4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x50a1d4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x50a1d4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x50a1d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x50a1d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x50a1d4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x50a1d4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x50a1d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1215, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x50a1f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 611 | `0x50a1f0` | **CBRANCH** | `` | `(ram, 0x50b884, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 612 | `0x50a1f4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x50a1f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x50a1f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002928, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 615 | `0x50a1f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 616 | `0x50a1f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 617 | `0x50a1f8` | **CAST** | `(unique, 0x10002928, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 618 | `0x50a1fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x50a1fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 620 | `0x50a200` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 621 | `0x50a200` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 622 | `0x50a200` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 623 | `0x50a204` | **CBRANCH** | `` | `(ram, 0x50b884, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 624 | `0x50a208` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10001378, 8)` | Load value from memory address |
| 625 | `0x50a208` | **PTRSUB** | `(unique, 0x10001378, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x50a210` | **PTRADD** | `(unique, 0x1000292c, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 627 | `0x50a210` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000292c, 8)` | Type cast without changing bit representation |
| 628 | `0x50a228` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 629 | `0x50a228` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x50a228` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x50a228` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x50a228` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x50a228` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x50a228` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x50a228` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x50a228` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x50a228` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x50a228` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 639 | `0x50a228` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 640 | `0x50a228` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x50a228` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x50a228` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x50a228` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x50a228` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x50a228` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x50a228` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x50a228` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x50a228` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x50a228` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x50a228` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x50a228` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x50a228` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x50a228` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x50a228` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x50a228` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x50a228` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x50a228` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x50a228` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x50a228` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x50a228` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x50a228` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x50a228` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x50a228` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x50a228` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x50a228` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x50a228` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x50a228` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x50a238` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 669 | `0x50a238` | **CBRANCH** | `` | `(ram, 0x50b8b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 670 | `0x50a244` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000291c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 671 | `0x50a244` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 672 | `0x50a244` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 673 | `0x50a244` | **CAST** | `(unique, 0x1000291c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 674 | `0x50a24c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 675 | `0x50a24c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x50a250` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 677 | `0x50a250` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 678 | `0x50a254` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 679 | `0x50a254` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 680 | `0x50a254` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 681 | `0x50a258` | **CBRANCH** | `` | `(ram, 0x50b8b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 682 | `0x50a25c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001388, 8)` | Load value from memory address |
| 683 | `0x50a25c` | **PTRSUB** | `(unique, 0x10001388, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x50a264` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 685 | `0x50a274` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 686 | `0x50a278` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 687 | `0x50a284` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 688 | `0x50a284` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x50a284` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x50a284` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x50a284` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x50a284` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x50a284` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x50a284` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x50a284` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x50a284` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x50a284` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 698 | `0x50a284` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 699 | `0x50a284` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x50a284` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x50a284` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x50a284` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x50a284` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x50a284` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x50a284` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x50a284` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x50a284` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x50a284` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x50a284` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x50a284` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x50a284` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x50a284` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x50a284` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x50a284` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x50a284` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x50a284` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x50a284` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x50a284` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x50a284` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x50a284` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x50a284` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x50a284` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x50a284` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x50a284` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x50a284` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x50a284` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x50a298` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 728 | `0x50a2a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001390, 8)` | Load value from memory address |
| 729 | `0x50a2a4` | **PTRSUB** | `(unique, 0x10001390, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x50a2ac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002908, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 731 | `0x50a2ac` | **CAST** | `(unique, 0x10002908, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 732 | `0x50a2b0` | **INT_ZEXT** | `(unique, 0x10001b2a, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 733 | `0x50a2b0` | **INT_ZEXT** | `(unique, 0x10001b32, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 734 | `0x50a2b4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000290c, 8)` | Load value from memory address |
| 735 | `0x50a2b4` | **PTRADD** | `(unique, 0x10001b3a, 8)` | `(register, 0x4040, 8), (unique, 0x10001b2a, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 736 | `0x50a2b4` | **PTRSUB** | `(unique, 0x10001b42, 8)` | `(unique, 0x10001b3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x50a2b4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001b42, 8), (const, 0x770, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 738 | `0x50a2b4` | **CAST** | `(unique, 0x1000290c, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 739 | `0x50a2b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 740 | `0x50a2c0` | **INT_LEFT** | `(unique, 0x10000c86, 2)` | `(unique, 0x10000d48, 2), (const, 0x9, 4)` | Left bit shift |
| 741 | `0x50a2c0` | **INT_AND** | `(unique, 0x10000c7c, 2)` | `(unique, 0x4a500, 2), (const, 0xfc00, 2)` | Bitwise AND |
| 742 | `0x50a2c0` | **INT_OR** | `(unique, 0x10000c7e, 2)` | `(unique, 0x10000c84, 2), (unique, 0x10000c86, 2)` | Bitwise OR |
| 743 | `0x50a2c0` | **INT_OR** | `(unique, 0x74a00, 2)` | `(unique, 0x10000c7c, 2), (unique, 0x10000c7e, 2)` | Bitwise OR |
| 744 | `0x50a2c0` | **INT_AND** | `(unique, 0x10000c84, 2)` | `(unique, 0x4a500, 2), (const, 0x1ff, 2)` | Bitwise AND |
| 745 | `0x50a2c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002914, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 746 | `0x50a2c4` | **INT_ZEXT** | `(unique, 0x10000d48, 2)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 747 | `0x50a2c4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x50a2c4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x50a2c4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x50a2c4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x50a2c4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x50a2c4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x50a2c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x50a2c4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x50a2c4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x50a2c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x50a2c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x50a2c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x50a2c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x50a2c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x50a2c4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x50a2c4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x50a2c4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x50a2c4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x50a2c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x50a2c4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x50a2c4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x50a2c4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x50a2c4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x50a2c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x50a2c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x50a2c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x50a2c4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x50a2c4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x50a2c4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x50a2c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x50a2c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x50a2c4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x50a2c4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x50a2c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x50a2c4` | **PTRADD** | `(unique, 0x10001b52, 8)` | `(register, 0x4040, 8), (unique, 0x10001b32, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x50a2c4` | **PTRSUB** | `(unique, 0x10001b5a, 8)` | `(unique, 0x10001b52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x50a2c4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001b5a, 8), (const, 0x770, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 784 | `0x50a2c4` | **CAST** | `(unique, 0x10002914, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 785 | `0x50a2c8` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 786 | `0x50a2c8` | **COPY** | `(unique, 0x100025a4, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 787 | `0x50a2d4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 788 | `0x50a2d4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x50a2d4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x50a2d4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x50a2d4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x50a2d4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x50a2d4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x50a2d4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x50a2d4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x50a2d4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x50a2d4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 798 | `0x50a2d4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 799 | `0x50a2d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x50a2d4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x50a2d4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x50a2d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x50a2d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x50a2d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x50a2d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x50a2d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x50a2d4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x50a2d4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x50a2d4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x50a2d4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x50a2d4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x50a2d4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x50a2d4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x50a2d4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x50a2d4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x50a2d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x50a2d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x50a2d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x50a2d4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x50a2d4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x50a2d4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x50a2d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x50a2d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x50a2d4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x50a2d4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x50a2d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x50a2e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 828 | `0x50a2e4` | **CBRANCH** | `` | `(ram, 0x50b8e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 829 | `0x50a2f0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100028fc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 830 | `0x50a2f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 831 | `0x50a2f0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 832 | `0x50a2f0` | **CAST** | `(unique, 0x100028fc, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 833 | `0x50a2f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 834 | `0x50a2f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x50a2fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 836 | `0x50a2fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 837 | `0x50a300` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 838 | `0x50a300` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 839 | `0x50a300` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 840 | `0x50a304` | **CBRANCH** | `` | `(ram, 0x50b8e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 841 | `0x50a308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013a0, 8)` | Load value from memory address |
| 842 | `0x50a308` | **PTRSUB** | `(unique, 0x100013a0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x50a310` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x50a314` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002900, 8)` | Load value from memory address |
| 845 | `0x50a314` | **PTRSUB** | `(unique, 0x10001b72, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x50a314` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001b72, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x50a314` | **CAST** | `(unique, 0x10002900, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 848 | `0x50a318` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 849 | `0x50a318` | **CBRANCH** | `` | `(ram, 0x50b8f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 850 | `0x50a318` | **COPY** | `(unique, 0x1000250c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 851 | `0x50a31c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 852 | `0x50a31c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x50a31c` | **PTRSUB** | `(unique, 0x10001b82, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x50a31c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b82, 8), (const, 0xb94, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 855 | `0x50a320` | **BRANCH** | `` | `(ram, 0x50b8fc, 1)` | Unconditional jump to target address |
| 856 | `0x50a32c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 857 | `0x50a32c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x50a32c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x50a32c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x50a32c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x50a32c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x50a32c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x50a32c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x50a32c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x50a32c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x50a32c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 867 | `0x50a32c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 868 | `0x50a32c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x50a32c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x50a32c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x50a32c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x50a32c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x50a32c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x50a32c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x50a32c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x50a32c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x50a32c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x50a32c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x50a32c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x50a32c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x50a32c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x50a32c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x50a32c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x50a32c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x50a32c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x50a32c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x50a32c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x50a32c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x50a32c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x50a32c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x50a32c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x50a32c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x50a32c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x50a32c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x50a32c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x50a33c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b5c0, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 897 | `0x50a33c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x50a33c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x50a33c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x50a33c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x50a33c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x50a33c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x50a33c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x50a33c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x50a33c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x50a33c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 907 | `0x50a33c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 908 | `0x50a33c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x50a33c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x50a33c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x50a33c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x50a33c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x50a33c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x50a33c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x50a33c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x50a33c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x50a33c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x50a33c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x50a33c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x50a33c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x50a33c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x50a33c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x50a33c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x50a33c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x50a33c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x50a33c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x50a33c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x50a33c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x50a33c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x50a33c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x50a33c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x50a33c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x50a33c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x50a33c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x50a33c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x50a340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 937 | `0x50a348` | **BRANCH** | `` | `(ram, 0x50bd34, 1)` | Unconditional jump to target address |
| 938 | `0x50a358` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 939 | `0x50a358` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x50a358` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x50a358` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x50a358` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x50a358` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x50a358` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x50a358` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x50a358` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x50a358` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x50a358` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 949 | `0x50a358` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 950 | `0x50a358` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x50a358` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x50a358` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x50a358` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x50a358` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x50a358` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x50a358` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x50a358` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x50a358` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x50a358` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x50a358` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x50a358` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x50a358` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x50a358` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x50a358` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x50a358` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x50a358` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x50a358` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x50a358` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x50a358` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x50a358` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x50a358` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x50a358` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x50a358` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x50a358` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x50a358` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x50a358` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x50a358` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x50a368` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 979 | `0x50a368` | **CBRANCH** | `` | `(ram, 0x50bcbc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 980 | `0x50a368` | **COPY** | `(unique, 0x100025c4, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 981 | `0x50a374` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 982 | `0x50a378` | **COPY** | `(ram, 0xcc24cc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 983 | `0x50a37c` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 984 | `0x50a384` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 985 | `0x50a384` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x50a384` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x50a384` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x50a384` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x50a384` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x50a384` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x50a384` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x50a384` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x50a384` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x50a384` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 995 | `0x50a384` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 996 | `0x50a384` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x50a384` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x50a384` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x50a384` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x50a384` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x50a384` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x50a384` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x50a384` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x50a384` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x50a384` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x50a384` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x50a384` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x50a384` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x50a384` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x50a384` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x50a384` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x50a384` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x50a384` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x50a384` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x50a384` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x50a384` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x50a384` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x50a384` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x50a384` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x50a384` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x50a384` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x50a384` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x50a384` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x50a388` | **CALL** | `` | `(ram, 0x32c9f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1025 | `0x50a388` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x50a388` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x50a388` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x50a388` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x50a388` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x50a388` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x50a388` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x50a388` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x50a388` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x50a388` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1035 | `0x50a388` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1036 | `0x50a388` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x50a388` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x50a388` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x50a388` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x50a388` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x50a388` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x50a388` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x50a388` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x50a388` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x50a388` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x50a388` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x50a388` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x50a388` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x50a388` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x50a388` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x50a388` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x50a388` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x50a388` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x50a388` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x50a388` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x50a388` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x50a388` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x50a388` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x50a388` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x50a388` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x50a388` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x50a388` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x50a388` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x50a38c` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 1065 | `0x50a398` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 1066 | `0x50a398` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x50a398` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x50a398` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x50a398` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x50a398` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x50a398` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x50a398` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x50a398` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x50a398` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x50a398` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1076 | `0x50a398` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1077 | `0x50a398` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x50a398` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x50a398` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x50a398` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x50a398` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x50a398` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x50a398` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x50a398` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x50a398` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x50a398` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x50a398` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x50a398` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x50a398` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x50a398` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x50a398` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x50a398` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x50a398` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x50a398` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x50a398` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x50a398` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x50a398` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x50a398` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x50a398` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x50a398` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x50a398` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x50a398` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x50a398` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x50a398` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1086, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x50a3a8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1106 | `0x50a3a8` | **CBRANCH** | `` | `(ram, 0x50b904, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1107 | `0x50a3b4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100028f0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1108 | `0x50a3b4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1109 | `0x50a3b4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1110 | `0x50a3b4` | **CAST** | `(unique, 0x100028f0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1111 | `0x50a3bc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1112 | `0x50a3bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x50a3c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1114 | `0x50a3c0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1115 | `0x50a3c4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1116 | `0x50a3c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1117 | `0x50a3c4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1118 | `0x50a3c8` | **CBRANCH** | `` | `(ram, 0x50b904, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1119 | `0x50a3cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013b0, 8)` | Load value from memory address |
| 1120 | `0x50a3cc` | **PTRSUB** | `(unique, 0x100013b0, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x50a3d4` | **PTRADD** | `(unique, 0x100028f4, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x50a3d4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100028f4, 8)` | Type cast without changing bit representation |
| 1123 | `0x50a3d8` | **BRANCH** | `` | `(ram, 0x50b908, 1)` | Unconditional jump to target address |
| 1124 | `0x50a3e4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 1125 | `0x50a3e4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x50a3e4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x50a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x50a3e4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x50a3e4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x50a3e4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x50a3e4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x50a3e4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x50a3e4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x50a3e4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1135 | `0x50a3e4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1136 | `0x50a3e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x50a3e4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x50a3e4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x50a3e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x50a3e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x50a3e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x50a3e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x50a3e4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x50a3e4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x50a3e4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x50a3e4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x50a3e4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x50a3e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x50a3e4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x50a3e4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x50a3e4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x50a3e4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x50a3e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x50a3e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x50a3e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x50a3e4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x50a3e4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x50a3e4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x50a3e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x50a3e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x50a3e4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x50a3e4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x50a3e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x103f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x50a3f4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1165 | `0x50a3f4` | **CBRANCH** | `` | `(ram, 0x50b934, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1166 | `0x50a400` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100028e4, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1167 | `0x50a400` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1168 | `0x50a400` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1169 | `0x50a400` | **CAST** | `(unique, 0x100028e4, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1170 | `0x50a408` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1171 | `0x50a408` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1172 | `0x50a40c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1173 | `0x50a40c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1174 | `0x50a410` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1175 | `0x50a410` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1176 | `0x50a410` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1177 | `0x50a414` | **CBRANCH** | `` | `(ram, 0x50b934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1178 | `0x50a418` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100013c0, 8)` | Load value from memory address |
| 1179 | `0x50a418` | **PTRSUB** | `(unique, 0x100013c0, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x50a420` | **PTRADD** | `(unique, 0x100028e8, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1181 | `0x50a420` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100028e8, 8)` | Type cast without changing bit representation |
| 1182 | `0x50a424` | **BRANCH** | `` | `(ram, 0x50b938, 1)` | Unconditional jump to target address |
| 1183 | `0x50a430` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1184 | `0x50a430` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x50a430` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x50a430` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x50a430` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x50a430` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x50a430` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x50a430` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x50a430` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x50a430` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x50a430` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1194 | `0x50a430` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1195 | `0x50a430` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x50a430` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x50a430` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x50a430` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x50a430` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x50a430` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x50a430` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x50a430` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x50a430` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x50a430` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x50a430` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x50a430` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x50a430` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x50a430` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x50a430` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x50a430` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x50a430` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x50a430` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x50a430` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x50a430` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x50a430` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x50a430` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x50a430` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x50a430` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x50a430` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x50a430` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x50a430` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x50a430` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1011, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x50a440` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1224 | `0x50a448` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1225 | `0x50a44c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1226 | `0x50a460` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ba2, 8)` | Load value from memory address |
| 1227 | `0x50a460` | **PTRSUB** | `(unique, 0x100012a0, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1228 | `0x50a460` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100012a0, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1229 | `0x50a460` | **PTRSUB** | `(unique, 0x10001ba2, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1230 | `0x50a464` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1231 | `0x50a464` | **PTRSUB** | `(unique, 0x10002174, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1232 | `0x50a464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10002174, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1233 | `0x50a468` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 1234 | `0x50a468` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x50a468` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x50a468` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x50a468` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x50a468` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x50a468` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x50a468` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x50a468` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x50a468` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x50a468` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x50a468` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x50a468` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x50a468` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x50a468` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x50a468` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x50a468` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x50a468` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x50a468` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x50a468` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x50a468` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x50a468` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x50a468` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x50a468` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x50a468` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x50a468` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x50a468` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x50a468` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x50a468` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x50a468` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x50a468` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x50a468` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x50a468` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x50a468` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x50a468` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x103a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x50a468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xa2, 8)` | Pointer subtraction or struct field offset access |
| 1269 | `0x50a46c` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 1270 | `0x50a46c` | **COPY** | `(unique, 0x10002598, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1271 | `0x50a478` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1272 | `0x50a478` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x50a478` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x50a478` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x50a478` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x50a478` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x50a478` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x50a478` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x50a478` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x50a478` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x50a478` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1282 | `0x50a478` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1283 | `0x50a478` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x50a478` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x50a478` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x50a478` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x50a478` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x50a478` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x50a478` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x50a478` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x50a478` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x50a478` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x50a478` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x50a478` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x50a478` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x50a478` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x50a478` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x50a478` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x50a478` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x50a478` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x50a478` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x50a478` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x50a478` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x50a478` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x50a478` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x50a478` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x50a478` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x50a478` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x50a478` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x50a478` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x100c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x50a47c` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 1312 | `0x50a484` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1313 | `0x50a484` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x50a484` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x50a484` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x50a484` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x50a484` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x50a484` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x50a484` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x50a484` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x50a484` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x50a484` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1323 | `0x50a484` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1324 | `0x50a484` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x50a484` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x50a484` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x50a484` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x50a484` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x50a484` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x50a484` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x50a484` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x50a484` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x50a484` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x50a484` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x50a484` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x50a484` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x50a484` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x50a484` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x50a484` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x50a484` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x50a484` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x50a484` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x50a484` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x50a484` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x50a484` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x50a484` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x50a484` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x50a484` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x50a484` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x50a484` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x50a484` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1005, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x50a488` | **CALL** | `` | `(ram, 0x31df30, 8), (unique, 0x100028dc, 8)` | Direct function call |
| 1353 | `0x50a488` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x50a488` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x50a488` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x50a488` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x50a488` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x50a488` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x50a488` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x50a488` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x50a488` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x50a488` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1363 | `0x50a488` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1364 | `0x50a488` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x50a488` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x50a488` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x50a488` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x50a488` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x50a488` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x50a488` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x50a488` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x50a488` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x50a488` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x50a488` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x50a488` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x50a488` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x50a488` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x50a488` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x50a488` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x50a488` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x50a488` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x50a488` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x50a488` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x50a488` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x50a488` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x50a488` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x50a488` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x50a488` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x50a488` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x50a488` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x50a488` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1007, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x50a488` | **CAST** | `(unique, 0x100028dc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1393 | `0x50a48c` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 1394 | `0x50a498` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1395 | `0x50a498` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x50a498` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x50a498` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x50a498` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x50a498` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x50a498` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x50a498` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x50a498` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1403 | `0x50a498` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1404 | `0x50a498` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x50a498` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x50a498` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x50a498` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x50a498` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x50a498` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x50a498` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x50a498` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x50a498` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x50a498` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x50a498` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x50a498` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x50a498` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x50a498` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x50a498` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x50a498` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x50a498` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x50a498` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x50a498` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x50a498` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x50a498` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x50a498` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x50a498` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x50a498` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x50a498` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x50a498` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x50a498` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x50a498` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x50a4ac` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1433 | `0x50a4b0` | **COPY** | `(unique, 0x10000e20, 4)` | `(unique, 0x100028bc, 4)` | Direct copy/assignment of a value |
| 1434 | `0x50a4b0` | **CAST** | `(unique, 0x100028bc, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1435 | `0x50a4b4` | **PIECE** | `(unique, 0x10000f6a, 6)` | `(unique, 0x10000f6e, 2), (unique, 0x10000f6a, 4)` | Concatenate two values into a larger one |
| 1436 | `0x50a4b4` | **PIECE** | `(unique, 0x10000f6a, 8)` | `(unique, 0x10000f70, 2), (unique, 0x10000f6a, 6)` | Concatenate two values into a larger one |
| 1437 | `0x50a4b4` | **COPY** | `(unique, 0x10000f70, 2)` | `(ram, 0xb001b6, 2)` | Direct copy/assignment of a value |
| 1438 | `0x50a4b4` | **COPY** | `(unique, 0x10000f6e, 2)` | `(ram, 0xb001b4, 2)` | Direct copy/assignment of a value |
| 1439 | `0x50a4b4` | **COPY** | `(unique, 0x10000f6a, 4)` | `(unique, 0x100028c0, 4)` | Direct copy/assignment of a value |
| 1440 | `0x50a4b4` | **CAST** | `(unique, 0x100028c0, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1441 | `0x50a4c0` | **PTRSUB** | `(unique, 0x100011c8, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x50a4c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100011c8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1443 | `0x50a4cc` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(unique, 0x100028c4, 4)` | Floating-point negation (unary minus) |
| 1444 | `0x50a4cc` | **FLOAT_NEG** | `(register, 0x5064, 4)` | `(register, 0x5064, 4)` | Floating-point negation (unary minus) |
| 1445 | `0x50a4cc` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000f6a, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1446 | `0x50a4cc` | **CAST** | `(unique, 0x100028c4, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1447 | `0x50a4d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100028c8, 8)` | Load value from memory address |
| 1448 | `0x50a4d8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x50a4d8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x50a4d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x6, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1451 | `0x50a4d8` | **CAST** | `(unique, 0x100028c8, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1452 | `0x50a4dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 1453 | `0x50a4e0` | **CBRANCH** | `` | `(ram, 0x50a52c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1454 | `0x50a4e4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1455 | `0x50a4e4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1456 | `0x50a4e8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1457 | `0x50a4e8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x2, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1458 | `0x50a4ec` | **LOAD** | `(register, 0x50a0, 2)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 1459 | `0x50a4f4` | **INT_SEXT** | `(register, 0x4050, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1460 | `0x50a4f8` | **INT_SEXT** | `(register, 0x4058, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1461 | `0x50a4f8` | **PIECE** | `(register, 0x50c0, 8)` | `(register, 0x4058, 4), (register, 0x4050, 4)` | Concatenate two values into a larger one |
| 1462 | `0x50a500` | **CALLOTHER** | `(register, 0x50c0, 8)` | `(const, 0xc8, 4), (register, 0x50c0, 8), (const, 0x4, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1463 | `0x50a504` | **INT2FLOAT** | `(unique, 0x1000075e, 4)` | `(unique, 0x10000722, 4)` | P-code operation |
| 1464 | `0x50a504` | **INT_SEXT** | `(unique, 0x10000722, 4)` | `(register, 0x50a0, 2)` | Sign-extend integer to a larger bit-width |
| 1465 | `0x50a508` | **FLOAT_MULT** | `(register, 0x4800, 4)` | `(register, 0x50c0, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1466 | `0x50a508` | **FLOAT_MULT** | `(register, 0x4804, 4)` | `(register, 0x50c4, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1467 | `0x50a508` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x4800, 4)` | Floating-point addition |
| 1468 | `0x50a508` | **FLOAT_ADD** | `(register, 0x50e4, 4)` | `(register, 0x5064, 4), (register, 0x4804, 4)` | Floating-point addition |
| 1469 | `0x50a508` | **SUBPIECE** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1470 | `0x50a508` | **SUBPIECE** | `(register, 0x50c4, 4)` | `(unique, 0x10002444, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1471 | `0x50a508` | **INT_RIGHT** | `(unique, 0x10002444, 8)` | `(unique, 0x100028d0, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1472 | `0x50a508` | **CAST** | `(unique, 0x100028d0, 8)` | `(register, 0x50c0, 8)` | Type cast without changing bit representation |
| 1473 | `0x50a50c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(unique, 0x1000075e, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1474 | `0x50a50c` | **FLOAT_SUB** | `(unique, 0x10000762, 4)` | `(unique, 0x199c00, 4), (unique, 0x100028d8, 4)` | Floating-point subtraction |
| 1475 | `0x50a50c` | **CAST** | `(unique, 0x100028d8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1476 | `0x50a510` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 1477 | `0x50a510` | **FLOAT_MULT** | `(register, 0x50c4, 4)` | `(register, 0x50e4, 4), (register, 0x50e4, 4)` | Floating-point multiplication |
| 1478 | `0x50a514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(unique, 0x10000762, 4), (unique, 0x10000762, 4)` | Floating-point multiplication |
| 1479 | `0x50a514` | **FLOAT_ADD** | `(unique, 0x10000766, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1480 | `0x50a51c` | **FLOAT_ADD** | `(unique, 0x1000076a, 4)` | `(unique, 0x10000766, 4), (register, 0x50c4, 4)` | Floating-point addition |
| 1481 | `0x50a520` | **FLOAT_SQRT** | `(unique, 0x1000076e, 4)` | `(unique, 0x1000076a, 4)` | Floating-point square root |
| 1482 | `0x50a524` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(unique, 0x1000076e, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 1483 | `0x50a528` | **CBRANCH** | `` | `(ram, 0x50bd00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1484 | `0x50a52c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 1485 | `0x50a530` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x23700, 8), (const, 0x26c, 8)` | Unsigned integer less-than (<) |
| 1486 | `0x50a534` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x12, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 1487 | `0x50a538` | **CBRANCH** | `` | `(ram, 0x50a4d8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1488 | `0x50a548` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1489 | `0x50a548` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x50a548` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x50a548` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x50a548` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x50a548` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x50a548` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x50a548` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x50a548` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x50a548` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x50a548` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1499 | `0x50a548` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1500 | `0x50a548` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x50a548` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x50a548` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x50a548` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x50a548` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x50a548` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x50a548` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x50a548` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x50a548` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x50a548` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x50a548` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x50a548` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x50a548` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x50a548` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x50a548` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x50a548` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x50a548` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x50a548` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x50a548` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x50a548` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x50a548` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x50a548` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x50a548` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x50a548` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x50a548` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x50a548` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x50a548` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x50a548` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x50a570` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 1529 | `0x50a574` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 1530 | `0x50a578` | **CALLOTHER** | `(unique, 0x100028b8, 4)` | `(const, 0x10a, 4), (unique, 0x100006a4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1531 | `0x50a578` | **INT_ZEXT** | `(unique, 0x100006a4, 4)` | `(ram, 0xb001b4, 2)` | Zero-extend integer to a larger bit-width |
| 1532 | `0x50a578` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100028b8, 4)` | Type cast without changing bit representation |
| 1533 | `0x50a57c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1534 | `0x50a580` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1535 | `0x50a584` | **CALL** | `` | `(ram, 0x319ab0, 8), (register, 0x4000, 1), (register, 0x4008, 1), (re...` | Direct function call |
| 1536 | `0x50a584` | **SUBPIECE** | `(register, 0x4000, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1537 | `0x50a584` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1538 | `0x50a584` | **SUBPIECE** | `(register, 0x4010, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1539 | `0x50a584` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x50a584` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x50a584` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x50a584` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x50a584` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x50a584` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x50a584` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x50a584` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x50a584` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x50a584` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1549 | `0x50a584` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1550 | `0x50a584` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x50a584` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x50a584` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x50a584` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x50a584` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x50a584` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x50a584` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x50a584` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x50a584` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x50a584` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x50a584` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x50a584` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x50a584` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x50a584` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x50a584` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x50a584` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x50a584` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x50a584` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x50a584` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x50a584` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x50a584` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x50a584` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x50a584` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x50a584` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x50a584` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x50a584` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x50a584` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x50a584` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x50a588` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 1579 | `0x50a594` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1580 | `0x50a594` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x50a594` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x50a594` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x50a594` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x50a594` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x50a594` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x50a594` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x50a594` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x50a594` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x50a594` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1590 | `0x50a594` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1591 | `0x50a594` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x50a594` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x50a594` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x50a594` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x50a594` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x50a594` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x50a594` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x50a594` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x50a594` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x50a594` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x50a594` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x50a594` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x50a594` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x50a594` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x50a594` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x50a594` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x50a594` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x50a594` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x50a594` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x50a594` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x50a594` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x50a594` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x50a594` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x50a594` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x50a594` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x50a594` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x50a594` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x50a594` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xed2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x50a59c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1620 | `0x50a59c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x50a59c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x50a59c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x50a59c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x50a59c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x50a59c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x50a59c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x50a59c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x50a59c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x50a59c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1630 | `0x50a59c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1631 | `0x50a59c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x50a59c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x50a59c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x50a59c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x50a59c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x50a59c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x50a59c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x50a59c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x50a59c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x50a59c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x50a59c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x50a59c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x50a59c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x50a59c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x50a59c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x50a59c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x50a59c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x50a59c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x50a59c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x50a59c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x50a59c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x50a59c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x50a59c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x50a59c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x50a59c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x50a59c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x50a59c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x50a59c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xed5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x50a5a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1660 | `0x50a5a0` | **PTRSUB** | `(unique, 0x100013f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x50a5a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013f8, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x50a5ac` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1663 | `0x50a5ac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 1664 | `0x50a5ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 1665 | `0x50a5bc` | **PTRSUB** | `(unique, 0x100012c0, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 1666 | `0x50a5bc` | **PTRADD** | `(unique, 0x100018e0, 8)` | `(unique, 0x100012c0, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 1667 | `0x50a5bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100018e0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1668 | `0x50a5c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a760, 8), (unique, 0x23700, 8)` | Direct function call |
| 1669 | `0x50a5c4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x50a5c4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x50a5c4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x50a5c4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x50a5c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x50a5c4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x50a5c4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x50a5c4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x50a5c4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x50a5c4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1679 | `0x50a5c4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1680 | `0x50a5c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x50a5c4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x50a5c4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x50a5c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x50a5c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x50a5c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x50a5c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x50a5c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x50a5c4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x50a5c4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x50a5c4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x50a5c4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x50a5c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x50a5c4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x50a5c4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x50a5c4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x50a5c4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x50a5c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x50a5c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x50a5c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x50a5c4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x50a5c4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x50a5c4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x50a5c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x50a5c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x50a5c4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x50a5c4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x50a5c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xeea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x50a5d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1709 | `0x50a5d0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x50a5d0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x50a5d0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x50a5d0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x50a5d0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x50a5d0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x50a5d0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x50a5d0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x50a5d0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x50a5d0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1719 | `0x50a5d0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1720 | `0x50a5d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x50a5d0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x50a5d0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x50a5d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x50a5d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x50a5d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x50a5d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x50a5d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x50a5d0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x50a5d0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x50a5d0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x50a5d0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x50a5d0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x50a5d0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x50a5d0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x50a5d0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x50a5d0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x50a5d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x50a5d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x50a5d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x50a5d0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x50a5d0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x50a5d0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x50a5d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x50a5d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x50a5d0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x50a5d0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x50a5d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xeee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x50a5d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1749 | `0x50a5d4` | **PTRSUB** | `(unique, 0x10001418, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1750 | `0x50a5d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001418, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1751 | `0x50a5dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1752 | `0x50a5dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x57, 8)` | Pointer subtraction or struct field offset access |
| 1753 | `0x50a5e4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(register, 0x4000, 4), (register, 0x4040, 4)` | Integer subtraction |
| 1754 | `0x50a5e4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1755 | `0x50a5ec` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x79a00, 4), (ram, 0xb001ac, 4)` | Integer subtraction |
| 1756 | `0x50a5f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 1757 | `0x50a5f4` | **CBRANCH** | `` | `(ram, 0x50bd3c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1758 | `0x50a5fc` | **CALL** | `` | `(ram, 0x31d2b0, 8), (unique, 0x23700, 8), (unique, 0x79a00, 4)` | Direct function call |
| 1759 | `0x50a5fc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x50a5fc` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x50a5fc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x50a5fc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x50a5fc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x50a5fc` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x50a5fc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x50a5fc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x50a5fc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x50a5fc` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1769 | `0x50a5fc` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1770 | `0x50a5fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x50a5fc` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x50a5fc` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x50a5fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x50a5fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x50a5fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x50a5fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x50a5fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x50a5fc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x50a5fc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x50a5fc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x50a5fc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x50a5fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x50a5fc` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x50a5fc` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x50a5fc` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x50a5fc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x50a5fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x50a5fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x50a5fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x50a5fc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x50a5fc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x50a5fc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x50a5fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x50a5fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x50a5fc` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x50a5fc` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x50a5fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x50a600` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 1799 | `0x50a60c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1800 | `0x50a60c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x50a60c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x50a60c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x50a60c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x50a60c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x50a60c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x50a60c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x50a60c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x50a60c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x50a60c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1810 | `0x50a60c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1811 | `0x50a60c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x50a60c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x50a60c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x50a60c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x50a60c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x50a60c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x50a60c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x50a60c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x50a60c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x50a60c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x50a60c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x50a60c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x50a60c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x50a60c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x50a60c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x50a60c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x50a60c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x50a60c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x50a60c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x50a60c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x50a60c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x50a60c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x50a60c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x50a60c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x50a60c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x50a60c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x50a60c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x50a60c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x50a61c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1840 | `0x50a61c` | **CBRANCH** | `` | `(ram, 0x50b948, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1841 | `0x50a628` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002884, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1842 | `0x50a628` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1843 | `0x50a628` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1844 | `0x50a628` | **CAST** | `(unique, 0x10002884, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1845 | `0x50a630` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1846 | `0x50a630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1847 | `0x50a634` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1848 | `0x50a634` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1849 | `0x50a638` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1850 | `0x50a638` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1851 | `0x50a638` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1852 | `0x50a63c` | **CBRANCH** | `` | `(ram, 0x50b948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1853 | `0x50a640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001438, 8)` | Load value from memory address |
| 1854 | `0x50a640` | **PTRSUB** | `(unique, 0x10001438, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1855 | `0x50a648` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1856 | `0x50a64c` | **BRANCH** | `` | `(ram, 0x50b94c, 1)` | Unconditional jump to target address |
| 1857 | `0x50a658` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 1858 | `0x50a658` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x50a658` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x50a658` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x50a658` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x50a658` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x50a658` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x50a658` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x50a658` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1866 | `0x50a658` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1867 | `0x50a658` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x50a658` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x50a658` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x50a658` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x50a658` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x50a658` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x50a658` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x50a658` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x50a658` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x50a658` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x50a658` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x50a658` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x50a658` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x50a658` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x50a658` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x50a658` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x50a658` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x50a658` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x50a658` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x50a658` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x50a658` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x50a658` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x50a658` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x50a658` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x50a658` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x50a658` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x50a658` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x50a658` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe09, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x50a664` | **COPY** | `(unique, 0x10000e30, 4)` | `(unique, 0x10002864, 4)` | Direct copy/assignment of a value |
| 1896 | `0x50a664` | **CAST** | `(unique, 0x10002864, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1897 | `0x50a668` | **PIECE** | `(unique, 0x10000f04, 8)` | `(unique, 0x10000f08, 4), (unique, 0x10000f04, 4)` | Concatenate two values into a larger one |
| 1898 | `0x50a668` | **PIECE** | `(unique, 0x10000f04, 10)` | `(unique, 0x10000f0c, 2), (unique, 0x10000f04, 8)` | Concatenate two values into a larger one |
| 1899 | `0x50a668` | **PIECE** | `(unique, 0x10000f04, 12)` | `(unique, 0x10000f0e, 2), (unique, 0x10000f04, 10)` | Concatenate two values into a larger one |
| 1900 | `0x50a668` | **PIECE** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda2, 2), (stack, 0xfffffffffffffda0, 2)` | Concatenate two values into a larger one |
| 1901 | `0x50a668` | **COPY** | `(unique, 0x10000f0e, 2)` | `(ram, 0xb001b6, 2)` | Direct copy/assignment of a value |
| 1902 | `0x50a668` | **COPY** | `(unique, 0x10000f0c, 2)` | `(ram, 0xb001b4, 2)` | Direct copy/assignment of a value |
| 1903 | `0x50a668` | **COPY** | `(unique, 0x10000f08, 4)` | `(unique, 0x10002868, 4)` | Direct copy/assignment of a value |
| 1904 | `0x50a668` | **COPY** | `(unique, 0x10000f04, 4)` | `(unique, 0x1000286c, 4)` | Direct copy/assignment of a value |
| 1905 | `0x50a668` | **COPY** | `(stack, 0xfffffffffffffda2, 2)` | `(ram, 0xb001b6, 2)` | Direct copy/assignment of a value |
| 1906 | `0x50a668` | **COPY** | `(stack, 0xfffffffffffffda0, 2)` | `(ram, 0xb001b4, 2)` | Direct copy/assignment of a value |
| 1907 | `0x50a668` | **CAST** | `(unique, 0x10002868, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1908 | `0x50a668` | **CAST** | `(unique, 0x1000286c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1909 | `0x50a684` | **PIECE** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffd9c, 4)` | Concatenate two values into a larger one |
| 1910 | `0x50a684` | **COPY** | `(stack, 0xfffffffffffffd9c, 4)` | `(unique, 0x10002870, 4)` | Direct copy/assignment of a value |
| 1911 | `0x50a684` | **CAST** | `(unique, 0x10002870, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1912 | `0x50a688` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1913 | `0x50a688` | **CBRANCH** | `` | `(ram, 0x50b990, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1914 | `0x50a694` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002874, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1915 | `0x50a694` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1916 | `0x50a694` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1917 | `0x50a694` | **CAST** | `(unique, 0x10002874, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1918 | `0x50a69c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1919 | `0x50a69c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1920 | `0x50a6a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1921 | `0x50a6a0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1922 | `0x50a6a4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001bc, 4), (const, 0xff, 4)` | Bitwise AND |
| 1923 | `0x50a6a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1924 | `0x50a6a4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1925 | `0x50a6a8` | **CBRANCH** | `` | `(ram, 0x50b990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1926 | `0x50a6ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001448, 8)` | Load value from memory address |
| 1927 | `0x50a6ac` | **PTRSUB** | `(unique, 0x10001448, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1928 | `0x50a6b4` | **PTRADD** | `(unique, 0x10002878, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1929 | `0x50a6b4` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10002878, 8)` | Type cast without changing bit representation |
| 1930 | `0x50a6b8` | **BRANCH** | `` | `(ram, 0x50b994, 1)` | Unconditional jump to target address |
| 1931 | `0x50a6c4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1932 | `0x50a6c4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x50a6c4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x50a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x50a6c4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x50a6c4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x50a6c4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x50a6c4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x50a6c4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x50a6c4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x50a6c4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1942 | `0x50a6c4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1943 | `0x50a6c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x50a6c4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x50a6c4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x50a6c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x50a6c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x50a6c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x50a6c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x50a6c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x50a6c4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x50a6c4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x50a6c4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x50a6c4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x50a6c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x50a6c4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x50a6c4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x50a6c4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x50a6c4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x50a6c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x50a6c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x50a6c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x50a6c4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x50a6c4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x50a6c4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x50a6c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x50a6c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x50a6c4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x50a6c4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x50a6c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xde6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x50a6d8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1972 | `0x50a6e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1973 | `0x50a6e0` | **PTRSUB** | `(unique, 0x10001210, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1974 | `0x50a6e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001210, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1975 | `0x50a6e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1976 | `0x50a6e8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1977 | `0x50a6e8` | **PTRADD** | `(unique, 0x10001bca, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1978 | `0x50a6e8` | **PTRSUB** | `(unique, 0x10001bd2, 8)` | `(unique, 0x10001bca, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1979 | `0x50a6e8` | **INT_ADD** | `(unique, 0x1000285c, 8)` | `(unique, 0x10002854, 8), (const, 0x2, 8)` | Integer addition |
| 1980 | `0x50a6e8` | **CAST** | `(unique, 0x10002854, 8)` | `(unique, 0x10001bd2, 8)` | Type cast without changing bit representation |
| 1981 | `0x50a6e8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000285c, 8)` | Type cast without changing bit representation |
| 1982 | `0x50a6f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1983 | `0x50a6f8` | **PTRSUB** | `(unique, 0x10001318, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 1984 | `0x50a6f8` | **PTRSUB** | `(unique, 0x100018f8, 8)` | `(unique, 0x10001318, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x50a6f8` | **PTRADD** | `(unique, 0x10001be2, 8)` | `(unique, 0x100018f8, 8), (register, 0x4048, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 1986 | `0x50a6f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001be2, 8), (const, 0xd8, 8)` | Pointer subtraction or struct field offset access |
| 1987 | `0x50a700` | **BRANCH** | `` | `(ram, 0x50b924, 1)` | Unconditional jump to target address |
| 1988 | `0x50a70c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0xc, 2)` | Direct function call |
| 1989 | `0x50a70c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x50a70c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x50a70c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x50a70c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x50a70c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x50a70c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x50a70c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x50a70c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x50a70c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x50a70c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1999 | `0x50a70c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2000 | `0x50a70c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x50a70c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x50a70c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x50a70c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x50a70c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x50a70c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x50a70c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x50a70c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x50a70c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x50a70c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x50a70c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x50a70c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x50a70c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x50a70c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x50a70c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x50a70c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x50a70c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x50a70c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x50a70c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x50a70c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x50a70c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x50a70c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x50a70c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x50a70c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x50a70c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x50a70c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x50a70c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x50a70c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x50a728` | **PIECE** | `(unique, 0x10002840, 4)` | `(ram, 0xb001b6, 2), (ram, 0xb001b4, 2)` | Concatenate two values into a larger one |
| 2029 | `0x50a728` | **CAST** | `(unique, 0x10000f8e, 4)` | `(unique, 0x10002840, 4)` | Type cast without changing bit representation |
| 2030 | `0x50a744` | **FLOAT_ADD** | `(unique, 0x100006d0, 4)` | `(unique, 0x10000f8e, 4), (const, 0x3c75c28f, 4)` | Floating-point addition |
| 2031 | `0x50a748` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(unique, 0x10000f8e, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 2032 | `0x50a748` | **CBRANCH** | `` | `(ram, 0x50a74c, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 2033 | `0x50a748` | **COPY** | `(unique, 0x10002518, 4)` | `(unique, 0x100006d0, 4)` | Direct copy/assignment of a value |
| 2034 | `0x50a748` | **COPY** | `(unique, 0x1000251c, 4)` | `(unique, 0x10000f8e, 4)` | Direct copy/assignment of a value |
| 2035 | `0x50a74c` | **MULTIEQUAL** | `(unique, 0x10000c8c, 4)` | `(unique, 0x10002518, 4), (unique, 0x1000251c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x50a758` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x326870, 8), (unique, 0x10002844, 4), (unique, 0x10002848, 4),...` | Direct function call |
| 2037 | `0x50a758` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2038 | `0x50a758` | **SUBPIECE** | `(register, 0x4010, 2)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2039 | `0x50a758` | **SUBPIECE** | `(register, 0x4018, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2040 | `0x50a758` | **SUBPIECE** | `(register, 0x4020, 1)` | `(ram, 0xb001cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2041 | `0x50a758` | **SUBPIECE** | `(register, 0x4028, 1)` | `(ram, 0xb001d0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2042 | `0x50a758` | **SUBPIECE** | `(register, 0x4030, 2)` | `(ram, 0xb001d4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2043 | `0x50a758` | **SUBPIECE** | `(register, 0x4038, 2)` | `(ram, 0xb001d8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2044 | `0x50a758` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x50a758` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x50a758` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x50a758` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x50a758` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x50a758` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x50a758` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x50a758` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x50a758` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x50a758` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2054 | `0x50a758` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2055 | `0x50a758` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x50a758` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x50a758` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x50a758` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x50a758` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x50a758` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x50a758` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x50a758` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x50a758` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x50a758` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x50a758` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x50a758` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x50a758` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x50a758` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x50a758` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x50a758` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x50a758` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x50a758` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x50a758` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x50a758` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x50a758` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x50a758` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x50a758` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x50a758` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x50a758` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x50a758` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x50a758` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x50a758` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x50a758` | **CAST** | `(unique, 0x10002844, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2084 | `0x50a758` | **CAST** | `(unique, 0x10002848, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2085 | `0x50a758` | **CAST** | `(unique, 0x1000284c, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2086 | `0x50a760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 2087 | `0x50a76c` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2088 | `0x50a76c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x50a76c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x50a76c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x50a76c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x50a76c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x50a76c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x50a76c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x50a76c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x50a76c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x50a76c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2098 | `0x50a76c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2099 | `0x50a76c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x50a76c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x50a76c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x50a76c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x50a76c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x50a76c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x50a76c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x50a76c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x50a76c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x50a76c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x50a76c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x50a76c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x50a76c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x50a76c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x50a76c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x50a76c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x50a76c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x50a76c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x50a76c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x50a76c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x50a76c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x50a76c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x50a76c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x50a76c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x50a76c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x50a76c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x50a76c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x50a76c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x50a774` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x5f, 4)` | Integer equality comparison (==) |
| 2128 | `0x50a774` | **INT_AND** | `(register, 0x4040, 4)` | `(unique, 0x10002850, 4), (const, 0xff, 4)` | Bitwise AND |
| 2129 | `0x50a774` | **CAST** | `(unique, 0x10002850, 4)` | `(stack, 0xfffffffffffffd98, 4)` | Type cast without changing bit representation |
| 2130 | `0x50a778` | **CBRANCH** | `` | `(ram, 0x50a780, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2131 | `0x50a77c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2132 | `0x50a77c` | **CBRANCH** | `` | `(ram, 0x50a788, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2133 | `0x50a784` | **SUBPIECE** | `(stack, 0xfffffffffffffd99, 3)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2134 | `0x50a784` | **PIECE** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd99, 3), (stack, 0xfffffffffffffd98, 1)` | Concatenate two values into a larger one |
| 2135 | `0x50a784` | **COPY** | `(stack, 0xfffffffffffffd98, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 2136 | `0x50a788` | **SUBPIECE** | `(stack, 0xfffffffffffffd99, 1)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2137 | `0x50a788` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x50a78c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xfffffffffffffd99, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2139 | `0x50a78c` | **CBRANCH** | `` | `(ram, 0x50a798, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2140 | `0x50a790` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffd99, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 2141 | `0x50a794` | **CBRANCH** | `` | `(ram, 0x50a7a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2142 | `0x50a79c` | **SUBPIECE** | `(stack, 0xfffffffffffffd9a, 2)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2143 | `0x50a79c` | **SUBPIECE** | `(stack, 0xfffffffffffffd98, 1)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2144 | `0x50a79c` | **PIECE** | `(stack, 0xfffffffffffffd98, 2)` | `(stack, 0xfffffffffffffd99, 1), (stack, 0xfffffffffffffd98, 1)` | Concatenate two values into a larger one |
| 2145 | `0x50a79c` | **PIECE** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd9a, 2), (stack, 0xfffffffffffffd98, 2)` | Concatenate two values into a larger one |
| 2146 | `0x50a79c` | **COPY** | `(stack, 0xfffffffffffffd99, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 2147 | `0x50a7a0` | **SUBPIECE** | `(stack, 0xfffffffffffffd9a, 1)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2148 | `0x50a7a0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x50a7a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffd9a, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 2150 | `0x50a7a8` | **CBRANCH** | `` | `(ram, 0x50a7b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2151 | `0x50a7ac` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffd9a, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2152 | `0x50a7ac` | **CBRANCH** | `` | `(ram, 0x50a7b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2153 | `0x50a7b4` | **SUBPIECE** | `(stack, 0xfffffffffffffd9b, 1)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2154 | `0x50a7b4` | **SUBPIECE** | `(stack, 0xfffffffffffffd98, 2)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2155 | `0x50a7b4` | **PIECE** | `(stack, 0xfffffffffffffd98, 3)` | `(stack, 0xfffffffffffffd9a, 1), (stack, 0xfffffffffffffd98, 2)` | Concatenate two values into a larger one |
| 2156 | `0x50a7b4` | **PIECE** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd9b, 1), (stack, 0xfffffffffffffd98, 3)` | Concatenate two values into a larger one |
| 2157 | `0x50a7b4` | **COPY** | `(stack, 0xfffffffffffffd9a, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 2158 | `0x50a7b8` | **SUBPIECE** | `(stack, 0xfffffffffffffd9b, 1)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2159 | `0x50a7b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x50a7bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffd9b, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 2161 | `0x50a7c0` | **CBRANCH** | `` | `(ram, 0x50a7c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2162 | `0x50a7c4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffd9b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2163 | `0x50a7c4` | **CBRANCH** | `` | `(ram, 0x50a7d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2164 | `0x50a7cc` | **SUBPIECE** | `(stack, 0xfffffffffffffd98, 3)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2165 | `0x50a7cc` | **PIECE** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd9b, 1), (stack, 0xfffffffffffffd98, 3)` | Concatenate two values into a larger one |
| 2166 | `0x50a7cc` | **COPY** | `(stack, 0xfffffffffffffd9b, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 2167 | `0x50a7d0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x50a7d0` | **SUBPIECE** | `(stack, 0xfffffffffffffd9c, 1)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2169 | `0x50a7d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffd9c, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 2170 | `0x50a7d8` | **CBRANCH** | `` | `(ram, 0x50a7e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2171 | `0x50a7dc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffd9c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2172 | `0x50a7dc` | **CBRANCH** | `` | `(ram, 0x50a7e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2173 | `0x50a7e4` | **SUBPIECE** | `(stack, 0xfffffffffffffd9d, 7)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2174 | `0x50a7e4` | **PIECE** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9d, 7), (stack, 0xfffffffffffffd9c, 1)` | Concatenate two values into a larger one |
| 2175 | `0x50a7e4` | **COPY** | `(stack, 0xfffffffffffffd9c, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 2176 | `0x50a7e8` | **SUBPIECE** | `(stack, 0xfffffffffffffd9d, 1)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2177 | `0x50a7e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x50a7ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffd9d, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 2179 | `0x50a7f0` | **CBRANCH** | `` | `(ram, 0x50a7f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2180 | `0x50a7f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffd9d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2181 | `0x50a7f4` | **CBRANCH** | `` | `(ram, 0x50a800, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2182 | `0x50a7fc` | **SUBPIECE** | `(stack, 0xfffffffffffffd9e, 6)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2183 | `0x50a7fc` | **SUBPIECE** | `(stack, 0xfffffffffffffd9c, 1)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2184 | `0x50a7fc` | **PIECE** | `(stack, 0xfffffffffffffd9c, 2)` | `(stack, 0xfffffffffffffd9d, 1), (stack, 0xfffffffffffffd9c, 1)` | Concatenate two values into a larger one |
| 2185 | `0x50a7fc` | **PIECE** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9e, 6), (stack, 0xfffffffffffffd9c, 2)` | Concatenate two values into a larger one |
| 2186 | `0x50a7fc` | **COPY** | `(stack, 0xfffffffffffffd9d, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 2187 | `0x50a800` | **SUBPIECE** | `(stack, 0xfffffffffffffd9e, 1)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2188 | `0x50a800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2189 | `0x50a804` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffd9e, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 2190 | `0x50a808` | **CBRANCH** | `` | `(ram, 0x50a810, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2191 | `0x50a80c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffd9e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2192 | `0x50a80c` | **CBRANCH** | `` | `(ram, 0x50a818, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2193 | `0x50a814` | **SUBPIECE** | `(stack, 0xfffffffffffffd9f, 5)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2194 | `0x50a814` | **SUBPIECE** | `(stack, 0xfffffffffffffd9c, 2)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2195 | `0x50a814` | **PIECE** | `(stack, 0xfffffffffffffd9c, 3)` | `(stack, 0xfffffffffffffd9e, 1), (stack, 0xfffffffffffffd9c, 2)` | Concatenate two values into a larger one |
| 2196 | `0x50a814` | **PIECE** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9f, 5), (stack, 0xfffffffffffffd9c, 3)` | Concatenate two values into a larger one |
| 2197 | `0x50a814` | **COPY** | `(stack, 0xfffffffffffffd9e, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 2198 | `0x50a818` | **SUBPIECE** | `(stack, 0xfffffffffffffd9f, 1)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2199 | `0x50a818` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2200 | `0x50a81c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xfffffffffffffd9f, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 2201 | `0x50a820` | **CBRANCH** | `` | `(ram, 0x50a828, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2202 | `0x50a824` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xfffffffffffffd9f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2203 | `0x50a824` | **CBRANCH** | `` | `(ram, 0x50a830, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2204 | `0x50a82c` | **SUBPIECE** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2205 | `0x50a82c` | **SUBPIECE** | `(stack, 0xfffffffffffffd9c, 3)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2206 | `0x50a82c` | **PIECE** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9f, 1), (stack, 0xfffffffffffffd9c, 3)` | Concatenate two values into a larger one |
| 2207 | `0x50a82c` | **PIECE** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffd9c, 4)` | Concatenate two values into a larger one |
| 2208 | `0x50a82c` | **COPY** | `(stack, 0xfffffffffffffd9f, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 2209 | `0x50a830` | **SUBPIECE** | `(stack, 0xfffffffffffffda1, 3)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x5, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2210 | `0x50a830` | **SUBPIECE** | `(stack, 0xfffffffffffffd9c, 4)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2211 | `0x50a830` | **PIECE** | `(stack, 0xfffffffffffffd9c, 5)` | `(stack, 0xfffffffffffffda0, 1), (stack, 0xfffffffffffffd9c, 4)` | Concatenate two values into a larger one |
| 2212 | `0x50a830` | **PIECE** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffda1, 3), (stack, 0xfffffffffffffd9c, 5)` | Concatenate two values into a larger one |
| 2213 | `0x50a830` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2214 | `0x50a830` | **COPY** | `(stack, 0xfffffffffffffda0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2215 | `0x50a83c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x50a844` | **CALL** | `` | `(ram, 0x318eb0, 8), (unique, 0x10001310, 8), (register, 0x4000, 4), (...` | Direct function call |
| 2217 | `0x50a844` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x50a844` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x50a844` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x50a844` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x50a844` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x50a844` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x50a844` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x50a844` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x50a844` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x50a844` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2227 | `0x50a844` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2228 | `0x50a844` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x50a844` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x50a844` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x50a844` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x50a844` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x50a844` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x50a844` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x50a844` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x50a844` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x50a844` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x50a844` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x50a844` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x50a844` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x50a844` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x50a844` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x50a844` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x50a844` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x50a844` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x50a844` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x50a844` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x50a844` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x50a844` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x50a844` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x50a844` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x50a844` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x50a844` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x50a844` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x50a844` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xddf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x50a844` | **PTRSUB** | `(unique, 0x10001310, 8)` | `(const, 0x0, 8), (const, 0xda6638, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x50a84c` | **BRANCH** | `` | `(ram, 0x50b924, 1)` | Unconditional jump to target address |
| 2258 | `0x50a858` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2259 | `0x50a858` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x50a858` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x50a858` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x50a858` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x50a858` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x50a858` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x50a858` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x50a858` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x50a858` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x50a858` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2269 | `0x50a858` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2270 | `0x50a858` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x50a858` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x50a858` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x50a858` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x50a858` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x50a858` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x50a858` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x50a858` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x50a858` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x50a858` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x50a858` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x50a858` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x50a858` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x50a858` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x50a858` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x50a858` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x50a858` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x50a858` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x50a858` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x50a858` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x50a858` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x50a858` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x50a858` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x50a858` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x50a858` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x50a858` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x50a858` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x50a858` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x50a874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001470, 8)` | Load value from memory address |
| 2299 | `0x50a874` | **PTRSUB** | `(unique, 0x10001470, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2300 | `0x50a87c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002834, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2301 | `0x50a87c` | **CAST** | `(unique, 0x10002834, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2302 | `0x50a880` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2303 | `0x50a884` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x10002838, 8)` | Load value from memory address |
| 2304 | `0x50a884` | **PTRADD** | `(unique, 0x10001bfa, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2305 | `0x50a884` | **PTRSUB** | `(unique, 0x10001c02, 8)` | `(unique, 0x10001bfa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2306 | `0x50a884` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001c02, 8), (const, 0x770, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2307 | `0x50a884` | **CAST** | `(unique, 0x10002838, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2308 | `0x50a888` | **INT_RIGHT** | `(unique, 0x10000b68, 2)` | `(unique, 0x4a500, 2), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 2309 | `0x50a888` | **INT_AND** | `(unique, 0x81f00, 1)` | `(unique, 0x10000dbf, 1), (const, 0x1, 1)` | Bitwise AND |
| 2310 | `0x50a888` | **SUBPIECE** | `(unique, 0x10000dbf, 1)` | `(unique, 0x10000b68, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2311 | `0x50a88c` | **BRANCH** | `` | `(ram, 0x50bd34, 1)` | Unconditional jump to target address |
| 2312 | `0x50a898` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2313 | `0x50a898` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x50a898` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x50a898` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x50a898` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x50a898` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x50a898` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x50a898` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x50a898` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x50a898` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x50a898` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2323 | `0x50a898` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2324 | `0x50a898` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x50a898` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x50a898` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x50a898` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x50a898` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x50a898` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x50a898` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x50a898` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x50a898` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x50a898` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x50a898` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x50a898` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x50a898` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x50a898` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x50a898` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x50a898` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x50a898` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x50a898` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x50a898` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x50a898` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x50a898` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x50a898` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x50a898` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x50a898` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x50a898` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x50a898` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x50a898` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x50a898` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x50a8a8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2353 | `0x50a8b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2354 | `0x50a8c0` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 2355 | `0x50a8c0` | **COPY** | `(unique, 0x10002594, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2356 | `0x50a8cc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 2357 | `0x50a8cc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x50a8cc` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x50a8cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x50a8cc` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x50a8cc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x50a8cc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x50a8cc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x50a8cc` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2365 | `0x50a8cc` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2366 | `0x50a8cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x50a8cc` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x50a8cc` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x50a8cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x50a8cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x50a8cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x50a8cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x50a8cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x50a8cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x50a8cc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x50a8cc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x50a8cc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x50a8cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x50a8cc` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x50a8cc` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x50a8cc` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x50a8cc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x50a8cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x50a8cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x50a8cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x50a8cc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x50a8cc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x50a8cc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x50a8cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x50a8cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x50a8cc` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x50a8cc` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x50a8cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbe5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x50a8ec` | **COPY** | `(unique, 0x10000e44, 4)` | `(unique, 0x10002814, 4)` | Direct copy/assignment of a value |
| 2395 | `0x50a8ec` | **CAST** | `(unique, 0x10002814, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2396 | `0x50a8f0` | **PIECE** | `(unique, 0x10000f26, 8)` | `(unique, 0x10000f2a, 4), (unique, 0x10000f26, 4)` | Concatenate two values into a larger one |
| 2397 | `0x50a8f0` | **PIECE** | `(unique, 0x10000f26, 10)` | `(unique, 0x10000f2e, 2), (unique, 0x10000f26, 8)` | Concatenate two values into a larger one |
| 2398 | `0x50a8f0` | **PIECE** | `(unique, 0x10000f26, 12)` | `(unique, 0x10000f30, 2), (unique, 0x10000f26, 10)` | Concatenate two values into a larger one |
| 2399 | `0x50a8f0` | **PIECE** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda2, 2), (stack, 0xfffffffffffffda0, 2)` | Concatenate two values into a larger one |
| 2400 | `0x50a8f0` | **COPY** | `(unique, 0x10000f30, 2)` | `(ram, 0xb001b6, 2)` | Direct copy/assignment of a value |
| 2401 | `0x50a8f0` | **COPY** | `(unique, 0x10000f2e, 2)` | `(ram, 0xb001b4, 2)` | Direct copy/assignment of a value |
| 2402 | `0x50a8f0` | **COPY** | `(unique, 0x10000f2a, 4)` | `(unique, 0x10002818, 4)` | Direct copy/assignment of a value |
| 2403 | `0x50a8f0` | **COPY** | `(unique, 0x10000f26, 4)` | `(unique, 0x1000281c, 4)` | Direct copy/assignment of a value |
| 2404 | `0x50a8f0` | **COPY** | `(stack, 0xfffffffffffffda2, 2)` | `(ram, 0xb001b6, 2)` | Direct copy/assignment of a value |
| 2405 | `0x50a8f0` | **COPY** | `(stack, 0xfffffffffffffda0, 2)` | `(ram, 0xb001b4, 2)` | Direct copy/assignment of a value |
| 2406 | `0x50a8f0` | **CAST** | `(unique, 0x10002818, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2407 | `0x50a8f0` | **CAST** | `(unique, 0x1000281c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2408 | `0x50a8f4` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(ram, 0xb001c0, 4)` | P-code operation |
| 2409 | `0x50a8f8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(ram, 0xb001b8, 4)` | P-code operation |
| 2410 | `0x50a8fc` | **INT2FLOAT** | `(unique, 0x100006e0, 4)` | `(ram, 0xb001bc, 4)` | P-code operation |
| 2411 | `0x50a900` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 2412 | `0x50a904` | **FLOAT_DIV** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 2413 | `0x50a908` | **FLOAT_DIV** | `(register, 0x5200, 4)` | `(unique, 0x100006e0, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 2414 | `0x50a938` | **PIECE** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffd9c, 4)` | Concatenate two values into a larger one |
| 2415 | `0x50a938` | **COPY** | `(stack, 0xfffffffffffffd9c, 4)` | `(unique, 0x10002820, 4)` | Direct copy/assignment of a value |
| 2416 | `0x50a938` | **CAST** | `(unique, 0x10002820, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2417 | `0x50a940` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (unique, 0x10000f26, 12), (uniqu...` | Direct function call |
| 2418 | `0x50a940` | **INT_ZEXT** | `(VARIABLE, 0x10, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 2419 | `0x50a940` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x50a940` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x50a940` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(unique, 0x10000e44, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x50a940` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x50a940` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x50a940` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x50a940` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x50a940` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x50a940` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x50a940` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2429 | `0x50a940` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2430 | `0x50a940` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x50a940` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x50a940` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x50a940` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x50a940` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x50a940` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x50a940` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x50a940` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x50a940` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x50a940` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x50a940` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x50a940` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x50a940` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x50a940` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x50a940` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x50a940` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x50a940` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x50a940` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x50a940` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x50a940` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x50a940` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x50a940` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x50a940` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x50a940` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x50a940` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x50a940` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x50a940` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x50a940` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x50a940` | **CAST** | `(unique, 0x10002824, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 2459 | `0x50a940` | **CAST** | `(unique, 0x10002830, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 2460 | `0x50a944` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 2461 | `0x50a950` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2462 | `0x50a950` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x50a950` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x50a950` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x50a950` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x50a950` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x50a950` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x50a950` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x50a950` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x50a950` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x50a950` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2472 | `0x50a950` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2473 | `0x50a950` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x50a950` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x50a950` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x50a950` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x50a950` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x50a950` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x50a950` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x50a950` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x50a950` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x50a950` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x50a950` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x50a950` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x50a950` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x50a950` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x50a950` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x50a950` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x50a950` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x50a950` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x50a950` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x50a950` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x50a950` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x50a950` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x50a950` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x50a950` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x50a950` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x50a950` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x50a950` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x50a950` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x50a960` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2502 | `0x50a968` | **CALL** | `` | `(ram, 0x328440, 8), (register, 0x108, 1)` | Direct function call |
| 2503 | `0x50a968` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x50a968` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x50a968` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x50a968` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x50a968` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x50a968` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x50a968` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x50a968` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x50a968` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x50a968` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2513 | `0x50a968` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2514 | `0x50a968` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x50a968` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x50a968` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x50a968` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x50a968` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x50a968` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x50a968` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x50a968` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x50a968` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x50a968` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x50a968` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x50a968` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x50a968` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x50a968` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x50a968` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x50a968` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x50a968` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x50a968` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x50a968` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x50a968` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x50a968` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x50a968` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x50a968` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x50a968` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x50a968` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x50a968` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x50a968` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x50a968` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x50a96c` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 2543 | `0x50a97c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2544 | `0x50a97c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x50a97c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x50a97c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x50a97c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x50a97c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x50a97c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x50a97c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x50a97c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x50a97c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x50a97c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2554 | `0x50a97c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2555 | `0x50a97c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x50a97c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x50a97c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x50a97c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x50a97c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x50a97c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x50a97c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x50a97c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x50a97c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x50a97c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x50a97c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x50a97c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x50a97c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x50a97c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x50a97c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x50a97c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x50a97c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x50a97c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x50a97c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x50a97c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x50a97c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x50a97c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x50a97c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x50a97c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x50a97c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x50a97c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x50a97c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x50a97c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x50a98c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 2584 | `0x50a98c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x50a98c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x50a98c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x50a98c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x50a98c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x50a98c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x50a98c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x50a98c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x50a98c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x50a98c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2594 | `0x50a98c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2595 | `0x50a98c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x50a98c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x50a98c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x50a98c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x50a98c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x50a98c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x50a98c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x50a98c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x50a98c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x50a98c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x50a98c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x50a98c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x50a98c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x50a98c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x50a98c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x50a98c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x50a98c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x50a98c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x50a98c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x50a98c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x50a98c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x50a98c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x50a98c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x50a98c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x50a98c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x50a98c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x50a98c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x50a98c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x50a990` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2624 | `0x50a990` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2625 | `0x50a994` | **INT_RIGHT** | `(unique, 0x10000b6a, 2)` | `(unique, 0x4a500, 2), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 2626 | `0x50a994` | **INT_XOR** | `(unique, 0x10000dc1, 1)` | `(unique, 0x10000dc3, 1), (const, 0xff, 1)` | Bitwise exclusive OR |
| 2627 | `0x50a994` | **INT_AND** | `(unique, 0x2b900, 1)` | `(unique, 0x10000dc1, 1), (const, 0x1, 1)` | Bitwise AND |
| 2628 | `0x50a994` | **SUBPIECE** | `(unique, 0x10000dc3, 1)` | `(unique, 0x10000b6a, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2629 | `0x50a998` | **BRANCH** | `` | `(ram, 0x50bd34, 1)` | Unconditional jump to target address |
| 2630 | `0x50a9a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2631 | `0x50a9a4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x50a9a4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x50a9a4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x50a9a4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x50a9a4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x50a9a4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x50a9a4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x50a9a4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x50a9a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x50a9a4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2641 | `0x50a9a4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2642 | `0x50a9a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x50a9a4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x50a9a4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x50a9a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x50a9a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x50a9a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x50a9a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x50a9a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x50a9a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x50a9a4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x50a9a4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x50a9a4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x50a9a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x50a9a4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x50a9a4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x50a9a4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x50a9a4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x50a9a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x50a9a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x50a9a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x50a9a4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x50a9a4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x50a9a4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x50a9a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x50a9a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x50a9a4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x50a9a4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x50a9a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x50a9c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001480, 8)` | Load value from memory address |
| 2671 | `0x50a9c0` | **PTRSUB** | `(unique, 0x10001480, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2672 | `0x50a9c8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002810, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2673 | `0x50a9c8` | **CAST** | `(unique, 0x10002810, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2674 | `0x50a9cc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2675 | `0x50a9d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2676 | `0x50a9d0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 2677 | `0x50a9d0` | **PTRADD** | `(unique, 0x10001c1a, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2678 | `0x50a9d0` | **PTRSUB** | `(unique, 0x10001c22, 8)` | `(unique, 0x10001c1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2679 | `0x50a9d0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c22, 8), (const, 0x4b, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2680 | `0x50a9d4` | **BRANCH** | `` | `(ram, 0x50ae38, 1)` | Unconditional jump to target address |
| 2681 | `0x50a9e0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2682 | `0x50a9e0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x50a9e0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x50a9e0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x50a9e0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x50a9e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x50a9e0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x50a9e0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x50a9e0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x50a9e0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x50a9e0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2692 | `0x50a9e0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2693 | `0x50a9e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x50a9e0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x50a9e0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x50a9e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x50a9e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x50a9e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x50a9e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x50a9e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x50a9e0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x50a9e0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x50a9e0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x50a9e0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x50a9e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x50a9e0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x50a9e0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x50a9e0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x50a9e0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x50a9e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x50a9e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x50a9e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x50a9e0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x50a9e0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x50a9e0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x50a9e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x50a9e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x50a9e0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x50a9e0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x50a9e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x50a9f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2722 | `0x50a9f0` | **CBRANCH** | `` | `(ram, 0x50b9a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2723 | `0x50a9fc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002804, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2724 | `0x50a9fc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2725 | `0x50a9fc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2726 | `0x50a9fc` | **CAST** | `(unique, 0x10002804, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2727 | `0x50aa04` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2728 | `0x50aa04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2729 | `0x50aa08` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2730 | `0x50aa08` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2731 | `0x50aa0c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2732 | `0x50aa0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2733 | `0x50aa0c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2734 | `0x50aa10` | **CBRANCH** | `` | `(ram, 0x50b9a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2735 | `0x50aa14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001490, 8)` | Load value from memory address |
| 2736 | `0x50aa14` | **PTRSUB** | `(unique, 0x10001490, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2737 | `0x50aa1c` | **PTRADD** | `(unique, 0x10002808, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2738 | `0x50aa1c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002808, 8)` | Type cast without changing bit representation |
| 2739 | `0x50aa20` | **BRANCH** | `` | `(ram, 0x50b9a8, 1)` | Unconditional jump to target address |
| 2740 | `0x50aa2c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2741 | `0x50aa2c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x50aa2c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x50aa2c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x50aa2c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x50aa2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x50aa2c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x50aa2c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x50aa2c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x50aa2c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x50aa2c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2751 | `0x50aa2c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2752 | `0x50aa2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x50aa2c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x50aa2c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x50aa2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x50aa2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x50aa2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x50aa2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x50aa2c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x50aa2c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x50aa2c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x50aa2c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x50aa2c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x50aa2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x50aa2c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x50aa2c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x50aa2c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x50aa2c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x50aa2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x50aa2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x50aa2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x50aa2c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x50aa2c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x50aa2c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x50aa2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x50aa2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x50aa2c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x50aa2c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x50aa2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x50aa40` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 2781 | `0x50aa50` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10001c3a, 8)` | Load value from memory address |
| 2782 | `0x50aa50` | **PTRSUB** | `(unique, 0x100012a8, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2783 | `0x50aa50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100012a8, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2784 | `0x50aa50` | **PTRSUB** | `(unique, 0x10001c3a, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2785 | `0x50aa54` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2786 | `0x50aa54` | **CBRANCH** | `` | `(ram, 0x50bcd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2787 | `0x50aa58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2788 | `0x50aa58` | **PTRSUB** | `(unique, 0x1000218c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2789 | `0x50aa58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000218c, 8), (const, 0x660, 8)` | Pointer subtraction or struct field offset access |
| 2790 | `0x50aa5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2791 | `0x50aa5c` | **CBRANCH** | `` | `(ram, 0x50bd3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2792 | `0x50aa60` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2793 | `0x50aa60` | **PTRSUB** | `(unique, 0x1000219c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2794 | `0x50aa60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000219c, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2795 | `0x50aa64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2796 | `0x50aa64` | **PTRSUB** | `(unique, 0x100014b0, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2797 | `0x50aa64` | **PTRSUB** | `(unique, 0x10001c42, 8)` | `(unique, 0x100014b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2798 | `0x50aa64` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001c42, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2799 | `0x50aa68` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2800 | `0x50aa68` | **CBRANCH** | `` | `(ram, 0x50bd3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2801 | `0x50aa70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 2802 | `0x50aa70` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x50aa70` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x50aa70` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x50aa70` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x50aa70` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x50aa70` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x50aa70` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x50aa70` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x50aa70` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x50aa70` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2812 | `0x50aa70` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2813 | `0x50aa70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x50aa70` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x50aa70` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x50aa70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x50aa70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x50aa70` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x50aa70` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x50aa70` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x50aa70` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x50aa70` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x50aa70` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x50aa70` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x50aa70` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x50aa70` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x50aa70` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x50aa70` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x50aa70` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x50aa70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x50aa70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x50aa70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x50aa70` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x50aa70` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x50aa70` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x50aa70` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x50aa70` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x50aa70` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x50aa70` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x50aa70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x50aa78` | **CALL** | `` | `(ram, 0x31ebc0, 8), (unique, 0x100027fc, 8)` | Direct function call |
| 2842 | `0x50aa78` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x50aa78` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x50aa78` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x50aa78` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x50aa78` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x50aa78` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x50aa78` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x50aa78` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x50aa78` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x50aa78` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2852 | `0x50aa78` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2853 | `0x50aa78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x50aa78` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x50aa78` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x50aa78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x50aa78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x50aa78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x50aa78` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x50aa78` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x50aa78` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x50aa78` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x50aa78` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x50aa78` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x50aa78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x50aa78` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x50aa78` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x50aa78` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x50aa78` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x50aa78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x50aa78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x50aa78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x50aa78` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x50aa78` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x50aa78` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x50aa78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x50aa78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x50aa78` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x50aa78` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x50aa78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x50aa78` | **CAST** | `(unique, 0x100027fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2882 | `0x50aa7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2883 | `0x50aa8c` | **CALL** | `` | `(ram, 0x324b30, 8), (unique, 0x23700, 8), (register, 0x4000, 8), (con...` | Direct function call |
| 2884 | `0x50aa8c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x50aa8c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x50aa8c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x50aa8c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x50aa8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x50aa8c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x50aa8c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x50aa8c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x50aa8c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x50aa8c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2894 | `0x50aa8c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2895 | `0x50aa8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x50aa8c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x50aa8c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x50aa8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x50aa8c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x50aa8c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x50aa8c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x50aa8c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x50aa8c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x50aa8c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x50aa8c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x50aa8c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x50aa8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x50aa8c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x50aa8c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x50aa8c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x50aa8c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x50aa8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x50aa8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x50aa8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x50aa8c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x50aa8c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x50aa8c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x50aa8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x50aa8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x50aa8c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x50aa8c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x50aa8c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x50aa90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2924 | `0x50aa90` | **PTRSUB** | `(unique, 0x100021b4, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2925 | `0x50aa90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100021b4, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2926 | `0x50aa94` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2927 | `0x50aa94` | **CBRANCH** | `` | `(ram, 0x50bd3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2928 | `0x50aa9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2929 | `0x50aaa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 2930 | `0x50aaa0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x50aaa0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x50aaa0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x50aaa0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x50aaa0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x50aaa0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x50aaa0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x50aaa0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x50aaa0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x50aaa0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x50aaa0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x50aaa0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x50aaa0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x50aaa0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x50aaa0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x50aaa0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x50aaa0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x50aaa0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x50aaa0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x50aaa0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x50aaa0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x50aaa0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x50aaa0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x50aaa0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x50aaa0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x50aaa0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x50aaa0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x50aaa0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x50aaa0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x50aaa0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x50aaa0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x50aaa0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x50aaa0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x50aaa0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x50aaa0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa1, 8)` | Pointer subtraction or struct field offset access |
| 2965 | `0x50aaa4` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 2966 | `0x50aaa4` | **COPY** | `(unique, 0x10002590, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2967 | `0x50aab0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2968 | `0x50aab0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x50aab0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x50aab0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x50aab0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x50aab0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x50aab0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x50aab0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x50aab0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x50aab0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x50aab0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2978 | `0x50aab0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2979 | `0x50aab0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x50aab0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x50aab0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x50aab0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x50aab0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x50aab0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x50aab0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x50aab0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x50aab0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x50aab0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x50aab0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x50aab0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x50aab0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x50aab0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x50aab0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x50aab0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x50aab0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x50aab0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x50aab0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x50aab0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x50aab0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x50aab0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x50aab0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x50aab0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x50aab0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x50aab0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x50aab0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x50aab0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb04, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x50aac8` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xcba8c4, 8)` | Pointer subtraction or struct field offset access |
| 3008 | `0x50aacc` | **BRANCH** | `` | `(ram, 0x50b730, 1)` | Unconditional jump to target address |
| 3009 | `0x50aad8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3010 | `0x50aad8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x50aad8` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x50aad8` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x50aad8` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x50aad8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x50aad8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x50aad8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x50aad8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x50aad8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x50aad8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3020 | `0x50aad8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3021 | `0x50aad8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x50aad8` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x50aad8` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x50aad8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x50aad8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x50aad8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x50aad8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x50aad8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x50aad8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x50aad8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x50aad8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x50aad8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x50aad8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x50aad8` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x50aad8` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x50aad8` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x50aad8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x50aad8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x50aad8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x50aad8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x50aad8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x50aad8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x50aad8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x50aad8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x50aad8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x50aad8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x50aad8` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x50aad8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x50aaf4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3050 | `0x50aaf4` | **CBRANCH** | `` | `(ram, 0x50b9b4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3051 | `0x50aaf8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3052 | `0x50aaf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3053 | `0x50aafc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100027dc, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3054 | `0x50aafc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3055 | `0x50aafc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3056 | `0x50aafc` | **CAST** | `(unique, 0x100027dc, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3057 | `0x50ab00` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3058 | `0x50ab00` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3059 | `0x50ab04` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3060 | `0x50ab04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3061 | `0x50ab04` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3062 | `0x50ab08` | **CBRANCH** | `` | `(ram, 0x50b9b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3063 | `0x50ab0c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100014e0, 8)` | Load value from memory address |
| 3064 | `0x50ab0c` | **PTRSUB** | `(unique, 0x100014e0, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3065 | `0x50ab14` | **PTRADD** | `(unique, 0x100027e0, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3066 | `0x50ab14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100027e0, 8)` | Type cast without changing bit representation |
| 3067 | `0x50ab1c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3068 | `0x50ab1c` | **CBRANCH** | `` | `(ram, 0x50b9c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3069 | `0x50ab2c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3070 | `0x50ab2c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x50ab2c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x50ab2c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x50ab2c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x50ab2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x50ab2c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x50ab2c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x50ab2c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x50ab2c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x50ab2c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3080 | `0x50ab2c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3081 | `0x50ab2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x50ab2c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x50ab2c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x50ab2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x50ab2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x50ab2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x50ab2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x50ab2c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x50ab2c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x50ab2c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x50ab2c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x50ab2c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x50ab2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x50ab2c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x50ab2c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x50ab2c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x50ab2c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x50ab2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x50ab2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x50ab2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x50ab2c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x50ab2c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x50ab2c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x50ab2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x50ab2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x50ab2c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x50ab2c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x50ab2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x50ab3c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3110 | `0x50ab48` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3111 | `0x50ab4c` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 3112 | `0x50ab4c` | **COPY** | `(unique, 0x1000258c, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3113 | `0x50ab58` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 3114 | `0x50ab58` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x50ab58` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x50ab58` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x50ab58` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x50ab58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x50ab58` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x50ab58` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x50ab58` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x50ab58` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x50ab58` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3124 | `0x50ab58` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3125 | `0x50ab58` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x50ab58` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x50ab58` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x50ab58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x50ab58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x50ab58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x50ab58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x50ab58` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x50ab58` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x50ab58` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x50ab58` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x50ab58` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x50ab58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x50ab58` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x50ab58` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x50ab58` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x50ab58` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x50ab58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x50ab58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x50ab58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x50ab58` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x50ab58` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x50ab58` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x50ab58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x50ab58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x50ab58` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x50ab58` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x50ab58` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x50ab6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3154 | `0x50ab70` | **COPY** | `(unique, 0x10000e68, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3155 | `0x50ab74` | **PIECE** | `(unique, 0x10000f78, 6)` | `(unique, 0x10000f7c, 2), (unique, 0x10000f78, 4)` | Concatenate two values into a larger one |
| 3156 | `0x50ab74` | **PIECE** | `(unique, 0x10000f78, 8)` | `(unique, 0x10000f7e, 2), (unique, 0x10000f78, 6)` | Concatenate two values into a larger one |
| 3157 | `0x50ab74` | **COPY** | `(unique, 0x10000f7e, 2)` | `(ram, 0xb001b6, 2)` | Direct copy/assignment of a value |
| 3158 | `0x50ab74` | **COPY** | `(unique, 0x10000f7c, 2)` | `(ram, 0xb001b4, 2)` | Direct copy/assignment of a value |
| 3159 | `0x50ab74` | **COPY** | `(unique, 0x10000f78, 4)` | `(unique, 0x100027d4, 4)` | Direct copy/assignment of a value |
| 3160 | `0x50ab74` | **CAST** | `(unique, 0x100027d4, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3161 | `0x50ab88` | **COPY** | `(ram, 0xcbb644, 4)` | `(unique, 0x100027d8, 4)` | Direct copy/assignment of a value |
| 3162 | `0x50ab88` | **CAST** | `(unique, 0x100027d8, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 3163 | `0x50ab8c` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 3164 | `0x50ab8c` | **COPY** | `(unique, 0x10002588, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3165 | `0x50aba0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3166 | `0x50aba4` | **COPY** | `(ram, 0xcbb638, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 3167 | `0x50abac` | **PIECE** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb640, 4), (ram, 0xcbb63c, 4)` | Concatenate two values into a larger one |
| 3168 | `0x50abac` | **COPY** | `(ram, 0xcbb63c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3169 | `0x50abac` | **COPY** | `(ram, 0xcbb640, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3170 | `0x50abb0` | **COPY** | `(ram, 0xcbb644, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3171 | `0x50abb4` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 3172 | `0x50abc0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3173 | `0x50abc0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x50abc0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x50abc0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x50abc0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x50abc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x50abc0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x50abc0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x50abc0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x50abc0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x50abc0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3183 | `0x50abc0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3184 | `0x50abc0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x50abc0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x50abc0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x50abc0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x50abc0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x50abc0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x50abc0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x50abc0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x50abc0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x50abc0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x50abc0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x50abc0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x50abc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x50abc0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x50abc0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x50abc0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x50abc0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x50abc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x50abc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x50abc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x50abc0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x50abc0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x50abc0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x50abc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x50abc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x50abc0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x50abc0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x50abc0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa12, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x50abd0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3213 | `0x50abd0` | **CBRANCH** | `` | `(ram, 0x50b9e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3214 | `0x50abdc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100027c8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3215 | `0x50abdc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3216 | `0x50abdc` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3217 | `0x50abdc` | **CAST** | `(unique, 0x100027c8, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3218 | `0x50abe4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3219 | `0x50abe4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3220 | `0x50abe8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3221 | `0x50abe8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3222 | `0x50abec` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3223 | `0x50abec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3224 | `0x50abec` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3225 | `0x50abf0` | **CBRANCH** | `` | `(ram, 0x50b9e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3226 | `0x50abf4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100014f0, 8)` | Load value from memory address |
| 3227 | `0x50abf4` | **PTRSUB** | `(unique, 0x100014f0, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3228 | `0x50abfc` | **PTRADD** | `(unique, 0x100027cc, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3229 | `0x50abfc` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100027cc, 8)` | Type cast without changing bit representation |
| 3230 | `0x50ac00` | **BRANCH** | `` | `(ram, 0x50b9e8, 1)` | Unconditional jump to target address |
| 3231 | `0x50ac0c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3232 | `0x50ac0c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x50ac0c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x50ac0c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x50ac0c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x50ac0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x50ac0c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x50ac0c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x50ac0c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x50ac0c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x50ac0c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3242 | `0x50ac0c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3243 | `0x50ac0c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x50ac0c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x50ac0c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x50ac0c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x50ac0c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x50ac0c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x50ac0c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x50ac0c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x50ac0c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x50ac0c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x50ac0c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x50ac0c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x50ac0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x50ac0c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x50ac0c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x50ac0c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x50ac0c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x50ac0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x50ac0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x50ac0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x50ac0c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x50ac0c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x50ac0c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x50ac0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x50ac0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x50ac0c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x50ac0c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x50ac0c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x50ac20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x7, 1)` | Direct function call |
| 3272 | `0x50ac20` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x50ac20` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x50ac20` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x50ac20` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x50ac20` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x50ac20` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x50ac20` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x50ac20` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x50ac20` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x50ac20` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3282 | `0x50ac20` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3283 | `0x50ac20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x50ac20` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x50ac20` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x50ac20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x50ac20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x50ac20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x50ac20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x50ac20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x50ac20` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x50ac20` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x50ac20` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x50ac20` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x50ac20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x50ac20` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x50ac20` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x50ac20` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x50ac20` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x50ac20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x50ac20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x50ac20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x50ac20` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x50ac20` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x50ac20` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x50ac20` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x50ac20` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x50ac20` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x50ac20` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x50ac20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x50ac2c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x13, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 3312 | `0x50ac2c` | **CBRANCH** | `` | `(ram, 0x50ba6c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3313 | `0x50ac3c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0xd8c170, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3314 | `0x50ac3c` | **CBRANCH** | `` | `(ram, 0x50ac54, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3315 | `0x50ac3c` | **COPY** | `(unique, 0x10002520, 8)` | `(ram, 0xd8c170, 8)` | Direct copy/assignment of a value |
| 3316 | `0x50ac44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0xf1c0, 8)` | Direct function call |
| 3317 | `0x50ac44` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x50ac44` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x50ac44` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x50ac44` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x50ac44` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x50ac44` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x50ac44` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x50ac44` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x50ac44` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x50ac44` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3327 | `0x50ac44` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3328 | `0x50ac44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x50ac44` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x50ac44` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x50ac44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x50ac44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x50ac44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x50ac44` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x50ac44` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x50ac44` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x50ac44` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x50ac44` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x50ac44` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x50ac44` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x50ac44` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x50ac44` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x50ac44` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x50ac44` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x50ac44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x50ac44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x50ac44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x50ac44` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x50ac44` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x50ac44` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x50ac44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x50ac44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x50ac44` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x50ac44` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x50ac44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x50ac4c` | **CALL** | `` | `(ram, 0x319620, 8), (register, 0x4000, 8)` | Direct function call |
| 3357 | `0x50ac4c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x50ac4c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x50ac4c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x50ac4c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x50ac4c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x50ac4c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x50ac4c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x50ac4c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x50ac4c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x50ac4c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3367 | `0x50ac4c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3368 | `0x50ac4c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x50ac4c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x50ac4c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x50ac4c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x50ac4c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x50ac4c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x50ac4c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x50ac4c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x50ac4c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x50ac4c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x50ac4c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x50ac4c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x50ac4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x50ac4c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x50ac4c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x50ac4c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x50ac4c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x50ac4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x50ac4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x50ac4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x50ac4c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x50ac4c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x50ac4c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x50ac4c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x50ac4c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x50ac4c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x50ac4c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x50ac4c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x50ac50` | **COPY** | `(unique, 0x10002528, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 3397 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (ram, 0x568, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3398 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (ram, 0x734, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3399 | `0x50ac54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (stack, 0xfffffffffffffd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3400 | `0x50ac54` | **MULTIEQUAL** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (stack, 0xfffffffffffffd9c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3401 | `0x50ac54` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (stack, 0xffffffffffffffa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3402 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3403 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (ram, 0x9bef08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3404 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3405 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3406 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (ram, 0xb001b4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (ram, 0xb001b6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3409 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3410 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3411 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3413 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3415 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3416 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (ram, 0xb001d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3419 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (ram, 0xcbb638, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (ram, 0xcbb63c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (ram, 0xcbb644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3423 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3424 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3425 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3426 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (ram, 0xd1de88, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3427 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3428 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(unique, 0x10002520, 8), (unique, 0x10002528, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3429 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3430 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3431 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (ram, 0xe2b029, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3432 | `0x50ac54` | **MULTIEQUAL** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (ram, 0xe2b02c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3433 | `0x50ac54` | **MULTIEQUAL** | `(unique, 0x100011aa, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3434 | `0x50ac5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x100027c4, 4)` | Sign-extend integer to a larger bit-width |
| 3435 | `0x50ac5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100012d0, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3436 | `0x50ac5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3437 | `0x50ac5c` | **PTRSUB** | `(unique, 0x100012d0, 8)` | `(const, 0x0, 8), (const, 0xd8c2f8, 8)` | Pointer subtraction or struct field offset access |
| 3438 | `0x50ac5c` | **CAST** | `(unique, 0x100027c4, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3439 | `0x50ac60` | **BRANCH** | `` | `(ram, 0x50bd34, 1)` | Unconditional jump to target address |
| 3440 | `0x50ac6c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3441 | `0x50ac6c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x50ac6c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x50ac6c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x50ac6c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x50ac6c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x50ac6c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x50ac6c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x50ac6c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x50ac6c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x50ac6c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3451 | `0x50ac6c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3452 | `0x50ac6c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x50ac6c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x50ac6c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x50ac6c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x50ac6c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x50ac6c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x50ac6c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x50ac6c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x50ac6c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x50ac6c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x50ac6c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x50ac6c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x50ac6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x50ac6c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x50ac6c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x50ac6c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x50ac6c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x50ac6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x50ac6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x50ac6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x50ac6c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x50ac6c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x50ac6c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x50ac6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x50ac6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x50ac6c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x50ac6c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x50ac6c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x995, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x50ac80` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3481 | `0x50ac8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100014f8, 8)` | Load value from memory address |
| 3482 | `0x50ac8c` | **PTRSUB** | `(unique, 0x100014f8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3483 | `0x50ac94` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100027b0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3484 | `0x50ac94` | **CAST** | `(unique, 0x100027b0, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3485 | `0x50ac98` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3486 | `0x50ac9c` | **PTRADD** | `(unique, 0x10001c6a, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3487 | `0x50ac9c` | **PTRSUB** | `(unique, 0x10001c72, 8)` | `(unique, 0x10001c6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3488 | `0x50ac9c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001c72, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3489 | `0x50aca0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100027b4, 8)` | Load value from memory address |
| 3490 | `0x50aca0` | **CAST** | `(unique, 0x100027b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3491 | `0x50aca4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3492 | `0x50aca8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3493 | `0x50acac` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x2f, 8)` | Left bit shift |
| 3494 | `0x50acac` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4050, 8), (const, 0xffff000000000000, 8)` | Bitwise AND |
| 3495 | `0x50acac` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000b7c, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 3496 | `0x50acac` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 3497 | `0x50acac` | **INT_AND** | `(unique, 0x10000b7c, 8)` | `(register, 0x4050, 8), (const, 0x7fffffffffff, 8)` | Bitwise AND |
| 3498 | `0x50acb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027bc, 8), (register, 0x4050, 8)` | Store value to memory address |
| 3499 | `0x50acb0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x50acb0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x50acb0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x50acb0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x50acb0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x50acb0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x50acb0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x50acb0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x50acb0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x50acb0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x50acb0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x50acb0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x50acb0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x50acb0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x50acb0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x50acb0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x50acb0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x50acb0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x50acb0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x50acb0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x50acb0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x50acb0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x50acb0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x50acb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x50acb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x50acb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x50acb0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x50acb0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x50acb0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x50acb0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x50acb0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x50acb0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x50acb0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x50acb0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x50acb0` | **CAST** | `(unique, 0x100027bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3534 | `0x50acb4` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 3535 | `0x50acb4` | **COPY** | `(unique, 0x10002580, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3536 | `0x50acc0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3537 | `0x50acc0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x50acc0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x50acc0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x50acc0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x50acc0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x50acc0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x50acc0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x50acc0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x50acc0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x50acc0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3547 | `0x50acc0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3548 | `0x50acc0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x50acc0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x50acc0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x50acc0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x50acc0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x50acc0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x50acc0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x50acc0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x50acc0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x50acc0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x50acc0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x50acc0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x50acc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x50acc0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x50acc0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x50acc0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x50acc0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x50acc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x50acc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x50acc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x50acc0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x50acc0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x50acc0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x50acc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x50acc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x50acc0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x50acc0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x50acc0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x50acd0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3577 | `0x50acd0` | **CBRANCH** | `` | `(ram, 0x50bcdc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3578 | `0x50acd4` | **CALL** | `` | `(ram, 0x31d910, 8)` | Direct function call |
| 3579 | `0x50acd4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x50acd4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x50acd4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x50acd4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x50acd4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x50acd4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x50acd4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x50acd4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x50acd4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x50acd4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3589 | `0x50acd4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3590 | `0x50acd4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x50acd4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x50acd4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x50acd4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x50acd4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x50acd4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x50acd4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x50acd4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x50acd4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x50acd4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x50acd4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x50acd4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x50acd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x50acd4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x50acd4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x50acd4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x50acd4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x50acd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x50acd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x50acd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x50acd4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x50acd4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x50acd4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x50acd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x50acd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x50acd4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x50acd4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x50acd4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x98d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x50acd8` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 3619 | `0x50ace4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3620 | `0x50ace4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x50ace4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x50ace4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x50ace4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x50ace4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x50ace4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x50ace4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x50ace4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x50ace4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x50ace4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3630 | `0x50ace4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3631 | `0x50ace4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x50ace4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x50ace4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x50ace4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x50ace4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x50ace4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x50ace4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x50ace4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x50ace4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x50ace4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x50ace4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x50ace4` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x50ace4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x50ace4` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x50ace4` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x50ace4` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x50ace4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x50ace4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x50ace4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x50ace4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x50ace4` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x50ace4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x50ace4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x50ace4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x50ace4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x50ace4` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x50ace4` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x50ace4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x93c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x50acf8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3660 | `0x50ad04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001500, 8)` | Load value from memory address |
| 3661 | `0x50ad04` | **PTRSUB** | `(unique, 0x10001500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3662 | `0x50ad0c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000279c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3663 | `0x50ad0c` | **CAST** | `(unique, 0x1000279c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3664 | `0x50ad10` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3665 | `0x50ad14` | **PTRADD** | `(unique, 0x10001c8a, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3666 | `0x50ad14` | **PTRSUB** | `(unique, 0x10001c92, 8)` | `(unique, 0x10001c8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3667 | `0x50ad14` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001c92, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3668 | `0x50ad18` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100027a0, 8)` | Load value from memory address |
| 3669 | `0x50ad18` | **CAST** | `(unique, 0x100027a0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3670 | `0x50ad1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3671 | `0x50ad20` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3672 | `0x50ad24` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x31, 8)` | Left bit shift |
| 3673 | `0x50ad24` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4050, 8), (const, 0xfffc000000000000, 8)` | Bitwise AND |
| 3674 | `0x50ad24` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000b8c, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 3675 | `0x50ad24` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 3676 | `0x50ad24` | **INT_AND** | `(unique, 0x10000b8c, 8)` | `(register, 0x4050, 8), (const, 0x1ffffffffffff, 8)` | Bitwise AND |
| 3677 | `0x50ad28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100027a8, 8), (register, 0x4050, 8)` | Store value to memory address |
| 3678 | `0x50ad28` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x50ad28` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x50ad28` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x50ad28` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x50ad28` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x50ad28` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x50ad28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x50ad28` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x50ad28` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x50ad28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x50ad28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x50ad28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x50ad28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x50ad28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x50ad28` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x50ad28` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x50ad28` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x50ad28` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x50ad28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x50ad28` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x50ad28` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x50ad28` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x50ad28` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x50ad28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x50ad28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x50ad28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x50ad28` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x50ad28` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x50ad28` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x50ad28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x50ad28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x50ad28` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x50ad28` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x50ad28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x97e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x50ad28` | **CAST** | `(unique, 0x100027a8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3713 | `0x50ad2c` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 3714 | `0x50ad2c` | **COPY** | `(unique, 0x1000257c, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3715 | `0x50ad38` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3716 | `0x50ad38` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x50ad38` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x50ad38` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x50ad38` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x50ad38` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x50ad38` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x50ad38` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x50ad38` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x50ad38` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x50ad38` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3726 | `0x50ad38` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3727 | `0x50ad38` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x50ad38` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x50ad38` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x50ad38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x50ad38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x50ad38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x50ad38` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x50ad38` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x50ad38` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x50ad38` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x50ad38` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x50ad38` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x50ad38` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x50ad38` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x50ad38` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x50ad38` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x50ad38` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x50ad38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x50ad38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x50ad38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x50ad38` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x50ad38` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x50ad38` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x50ad38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x50ad38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x50ad38` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x50ad38` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x50ad38` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x50ad48` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3756 | `0x50ad48` | **CBRANCH** | `` | `(ram, 0x50b9fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3757 | `0x50ad54` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002790, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3758 | `0x50ad54` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3759 | `0x50ad54` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3760 | `0x50ad54` | **CAST** | `(unique, 0x10002790, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3761 | `0x50ad5c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3762 | `0x50ad5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3763 | `0x50ad60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3764 | `0x50ad60` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3765 | `0x50ad64` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3766 | `0x50ad64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3767 | `0x50ad64` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3768 | `0x50ad68` | **CBRANCH** | `` | `(ram, 0x50b9fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3769 | `0x50ad6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001510, 8)` | Load value from memory address |
| 3770 | `0x50ad6c` | **PTRSUB** | `(unique, 0x10001510, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3771 | `0x50ad74` | **PTRADD** | `(unique, 0x10002794, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3772 | `0x50ad74` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10002794, 8)` | Type cast without changing bit representation |
| 3773 | `0x50ad78` | **BRANCH** | `` | `(ram, 0x50ba00, 1)` | Unconditional jump to target address |
| 3774 | `0x50ad80` | **CALL** | `` | `(ram, 0x324590, 8), (const, 0x1, 1)` | Direct function call |
| 3775 | `0x50ad80` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x50ad80` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x50ad80` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x50ad80` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x50ad80` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x50ad80` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x50ad80` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x50ad80` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x50ad80` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x50ad80` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3785 | `0x50ad80` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3786 | `0x50ad80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x50ad80` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x50ad80` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x50ad80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x50ad80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x50ad80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x50ad80` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x50ad80` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x50ad80` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x50ad80` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x50ad80` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x50ad80` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x50ad80` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x50ad80` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x50ad80` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x50ad80` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x50ad80` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x50ad80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x50ad80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x50ad80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x50ad80` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x50ad80` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x50ad80` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x50ad80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x50ad80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x50ad80` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x50ad80` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x50ad80` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x50ad84` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 3815 | `0x50ad8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 3816 | `0x50ad8c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x50ad8c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x50ad8c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x50ad8c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x50ad8c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x50ad8c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x50ad8c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x50ad8c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x50ad8c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x50ad8c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3826 | `0x50ad8c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3827 | `0x50ad8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x50ad8c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x50ad8c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x50ad8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x50ad8c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x50ad8c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x50ad8c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x50ad8c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x50ad8c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x50ad8c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x50ad8c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x50ad8c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x50ad8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x50ad8c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x50ad8c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x50ad8c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x50ad8c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x50ad8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x50ad8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x50ad8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x50ad8c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x50ad8c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x50ad8c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x50ad8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x50ad8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x50ad8c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x50ad8c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x50ad8c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x50ad90` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3856 | `0x50ad90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x113, 8)` | Pointer subtraction or struct field offset access |
| 3857 | `0x50ad94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 3858 | `0x50ad98` | **BRANCH** | `` | `(ram, 0x50b988, 1)` | Unconditional jump to target address |
| 3859 | `0x50adac` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(ram, 0xd1de88, 1), (const, 0x5, 1)` | Signed integer less-than (<) |
| 3860 | `0x50adac` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3861 | `0x50adac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 3862 | `0x50adac` | **INT_SEXT** | `(register, 0x4040, 4)` | `(ram, 0xd1de88, 1)` | Sign-extend integer to a larger bit-width |
| 3863 | `0x50adbc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3864 | `0x50adbc` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x50adbc` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x50adbc` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x50adbc` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x50adbc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x50adbc` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x50adbc` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x50adbc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x50adbc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x50adbc` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3874 | `0x50adbc` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3875 | `0x50adbc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x50adbc` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x50adbc` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x50adbc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x50adbc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x50adbc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x50adbc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x50adbc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x50adbc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x50adbc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x50adbc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x50adbc` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x50adbc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x50adbc` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x50adbc` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x50adbc` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x50adbc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x50adbc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x50adbc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x50adbc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x50adbc` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x50adbc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x50adbc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x50adbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x50adbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x50adbc` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x50adbc` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x50adbc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x50adcc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3904 | `0x50adcc` | **CBRANCH** | `` | `(ram, 0x50ba14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3905 | `0x50add8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000277c, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3906 | `0x50add8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3907 | `0x50add8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3908 | `0x50add8` | **CAST** | `(unique, 0x1000277c, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3909 | `0x50ade0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3910 | `0x50ade0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3911 | `0x50ade4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3912 | `0x50ade4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3913 | `0x50ade8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3914 | `0x50ade8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3915 | `0x50ade8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3916 | `0x50adec` | **CBRANCH** | `` | `(ram, 0x50ba14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3917 | `0x50adf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001528, 8)` | Load value from memory address |
| 3918 | `0x50adf0` | **PTRSUB** | `(unique, 0x10001528, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3919 | `0x50adf8` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3920 | `0x50adfc` | **BRANCH** | `` | `(ram, 0x50ba18, 1)` | Unconditional jump to target address |
| 3921 | `0x50ae00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 3922 | `0x50ae0c` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3923 | `0x50ae0c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x50ae0c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x50ae0c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x50ae0c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x50ae0c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x50ae0c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x50ae0c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x50ae0c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x50ae0c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x50ae0c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3933 | `0x50ae0c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3934 | `0x50ae0c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x50ae0c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x50ae0c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x50ae0c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x50ae0c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x50ae0c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x50ae0c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x50ae0c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x50ae0c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x50ae0c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x50ae0c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x50ae0c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x50ae0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x50ae0c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x50ae0c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x50ae0c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x50ae0c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x50ae0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x50ae0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x50ae0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x50ae0c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x50ae0c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x50ae0c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x50ae0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x50ae0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x50ae0c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x50ae0c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x50ae0c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x874, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x50ae18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffd98, 8)` | Pointer subtraction or struct field offset access |
| 3963 | `0x50ae1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100012d8, 8), (unique, 0x23700, 8)` | Direct function call |
| 3964 | `0x50ae1c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x50ae1c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x50ae1c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x50ae1c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x50ae1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x50ae1c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x50ae1c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x50ae1c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x50ae1c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x50ae1c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3974 | `0x50ae1c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3975 | `0x50ae1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x50ae1c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x50ae1c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x50ae1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x50ae1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x50ae1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x50ae1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x50ae1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x50ae1c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x50ae1c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x50ae1c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x50ae1c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x50ae1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x50ae1c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x50ae1c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x50ae1c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x50ae1c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x50ae1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x50ae1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x50ae1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x50ae1c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x50ae1c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x50ae1c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x50ae1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x50ae1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x50ae1c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x50ae1c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x50ae1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x50ae1c` | **PTRSUB** | `(unique, 0x100012d8, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 4004 | `0x50ae28` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x318f10, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 4005 | `0x50ae28` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x50ae28` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x50ae28` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x50ae28` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x50ae28` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x50ae28` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x50ae28` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x50ae28` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x50ae28` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x50ae28` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4015 | `0x50ae28` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4016 | `0x50ae28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x50ae28` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x50ae28` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x50ae28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x50ae28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x50ae28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x50ae28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x50ae28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x50ae28` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x50ae28` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x50ae28` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x50ae28` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x50ae28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x50ae28` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x50ae28` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x50ae28` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x50ae28` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x50ae28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x50ae28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x50ae28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x50ae28` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x50ae28` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x50ae28` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x50ae28` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x50ae28` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x50ae28` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x50ae28` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x50ae28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x884, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x50ae2c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 4045 | `0x50ae48` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4046 | `0x50ae48` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x50ae48` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x50ae48` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x50ae48` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x50ae48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x50ae48` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x50ae48` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x50ae48` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x50ae48` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x50ae48` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4056 | `0x50ae48` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4057 | `0x50ae48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x50ae48` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x50ae48` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x50ae48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x50ae48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x50ae48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x50ae48` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x50ae48` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x50ae48` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x50ae48` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x50ae48` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x50ae48` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x50ae48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x50ae48` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x50ae48` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x50ae48` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x50ae48` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x50ae48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x50ae48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x50ae48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x50ae48` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x50ae48` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x50ae48` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x50ae48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x50ae48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x50ae48` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x50ae48` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x50ae48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x83b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x50ae64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001540, 8)` | Load value from memory address |
| 4086 | `0x50ae64` | **PTRSUB** | `(unique, 0x10001540, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4087 | `0x50ae6c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002750, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4088 | `0x50ae6c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4089 | `0x50ae6c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4090 | `0x50ae6c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4091 | `0x50ae6c` | **CAST** | `(unique, 0x10002750, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4092 | `0x50ae74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4093 | `0x50ae74` | **PTRADD** | `(unique, 0x10001cba, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4094 | `0x50ae74` | **PTRSUB** | `(unique, 0x10001cc2, 8)` | `(unique, 0x10001cba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4095 | `0x50ae74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001cc2, 8), (const, 0x4ba, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4096 | `0x50ae78` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000ba5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4097 | `0x50ae78` | **CBRANCH** | `` | `(ram, 0x50bd3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4098 | `0x50ae78` | **INT_RIGHT** | `(unique, 0x10000ba4, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 4099 | `0x50ae78` | **INT_AND** | `(unique, 0x10000ba5, 1)` | `(unique, 0x10000ba4, 1), (const, 0x1, 1)` | Bitwise AND |
| 4100 | `0x50ae84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002754, 8)` | Load value from memory address |
| 4101 | `0x50ae84` | **PTRADD** | `(unique, 0x10001cda, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4102 | `0x50ae84` | **PTRSUB** | `(unique, 0x10001ce2, 8)` | `(unique, 0x10001cda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4103 | `0x50ae84` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001ce2, 8), (const, 0x734, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4104 | `0x50ae84` | **CAST** | `(unique, 0x10002754, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 4105 | `0x50ae88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 4106 | `0x50ae88` | **CBRANCH** | `` | `(ram, 0x50bd3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4107 | `0x50ae94` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4108 | `0x50ae98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000244c, 8), (const, 0x0, 1)` | Store value to memory address |
| 4109 | `0x50ae98` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x50ae98` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x50ae98` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x50ae98` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x50ae98` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x50ae98` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x50ae98` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x50ae98` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x50ae98` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x50ae98` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x50ae98` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x50ae98` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x50ae98` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x50ae98` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x50ae98` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x50ae98` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x50ae98` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x50ae98` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x50ae98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x50ae98` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x50ae98` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x50ae98` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x50ae98` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x50ae98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x50ae98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x50ae98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x50ae98` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x50ae98` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x50ae98` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x50ae98` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x50ae98` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x50ae98` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x50ae98` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x50ae98` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x868, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x50ae98` | **PTRADD** | `(unique, 0x10001cfa, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4144 | `0x50ae98` | **INT_ADD** | `(unique, 0x10002764, 8)` | `(unique, 0x1000275c, 8), (const, 0xa88, 8)` | Integer addition |
| 4145 | `0x50ae98` | **INT_ADD** | `(unique, 0x10002774, 8)` | `(unique, 0x1000276c, 8), (const, 0xa89, 8)` | Integer addition |
| 4146 | `0x50ae98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002454, 8), (const, 0x0, 1)` | Store value to memory address |
| 4147 | `0x50ae98` | **CAST** | `(unique, 0x1000275c, 8)` | `(unique, 0x10001cfa, 8)` | Type cast without changing bit representation |
| 4148 | `0x50ae98` | **CAST** | `(unique, 0x1000244c, 8)` | `(unique, 0x10002764, 8)` | Type cast without changing bit representation |
| 4149 | `0x50ae98` | **CAST** | `(unique, 0x1000276c, 8)` | `(unique, 0x10001cfa, 8)` | Type cast without changing bit representation |
| 4150 | `0x50ae98` | **CAST** | `(unique, 0x10002454, 8)` | `(unique, 0x10002774, 8)` | Type cast without changing bit representation |
| 4151 | `0x50ae9c` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 4152 | `0x50ae9c` | **COPY** | `(unique, 0x10002578, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4153 | `0x50aea8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 4154 | `0x50aea8` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x50aea8` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x50aea8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x50aea8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x50aea8` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x50aea8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x50aea8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x50aea8` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4162 | `0x50aea8` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4163 | `0x50aea8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x50aea8` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x50aea8` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x50aea8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x50aea8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x50aea8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x50aea8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x50aea8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x50aea8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x50aea8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x50aea8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x50aea8` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x50aea8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x50aea8` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x50aea8` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x50aea8` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x50aea8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x50aea8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x50aea8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x50aea8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x50aea8` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x50aea8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x50aea8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x50aea8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x50aea8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x50aea8` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x50aea8` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x50aea8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x80f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x50aeb4` | **COPY** | `(unique, 0x10000e8c, 4)` | `(unique, 0x10002740, 4)` | Direct copy/assignment of a value |
| 4192 | `0x50aeb4` | **CAST** | `(unique, 0x10002740, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4193 | `0x50aeb8` | **PIECE** | `(unique, 0x10000f48, 8)` | `(unique, 0x10000f4c, 4), (unique, 0x10000f48, 4)` | Concatenate two values into a larger one |
| 4194 | `0x50aeb8` | **PIECE** | `(unique, 0x10000f48, 10)` | `(unique, 0x10000f50, 2), (unique, 0x10000f48, 8)` | Concatenate two values into a larger one |
| 4195 | `0x50aeb8` | **PIECE** | `(unique, 0x10000f48, 12)` | `(unique, 0x10000f52, 2), (unique, 0x10000f48, 10)` | Concatenate two values into a larger one |
| 4196 | `0x50aeb8` | **PIECE** | `(stack, 0xfffffffffffffda0, 4)` | `(stack, 0xfffffffffffffda2, 2), (stack, 0xfffffffffffffda0, 2)` | Concatenate two values into a larger one |
| 4197 | `0x50aeb8` | **COPY** | `(unique, 0x10000f52, 2)` | `(ram, 0xb001b6, 2)` | Direct copy/assignment of a value |
| 4198 | `0x50aeb8` | **COPY** | `(unique, 0x10000f50, 2)` | `(ram, 0xb001b4, 2)` | Direct copy/assignment of a value |
| 4199 | `0x50aeb8` | **COPY** | `(unique, 0x10000f4c, 4)` | `(unique, 0x10002744, 4)` | Direct copy/assignment of a value |
| 4200 | `0x50aeb8` | **COPY** | `(unique, 0x10000f48, 4)` | `(unique, 0x10002748, 4)` | Direct copy/assignment of a value |
| 4201 | `0x50aeb8` | **COPY** | `(stack, 0xfffffffffffffda2, 2)` | `(ram, 0xb001b6, 2)` | Direct copy/assignment of a value |
| 4202 | `0x50aeb8` | **COPY** | `(stack, 0xfffffffffffffda0, 2)` | `(ram, 0xb001b4, 2)` | Direct copy/assignment of a value |
| 4203 | `0x50aeb8` | **CAST** | `(unique, 0x10002744, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 4204 | `0x50aeb8` | **CAST** | `(unique, 0x10002748, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4205 | `0x50aecc` | **PIECE** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffda0, 4), (stack, 0xfffffffffffffd9c, 4)` | Concatenate two values into a larger one |
| 4206 | `0x50aecc` | **COPY** | `(stack, 0xfffffffffffffd9c, 4)` | `(unique, 0x1000274c, 4)` | Direct copy/assignment of a value |
| 4207 | `0x50aecc` | **CAST** | `(unique, 0x1000274c, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 4208 | `0x50aed0` | **CALL** | `` | `(ram, 0x32d7c0, 8), (unique, 0x10000f48, 12)` | Direct function call |
| 4209 | `0x50aed0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x50aed0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x50aed0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(unique, 0x10000e8c, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x50aed0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x50aed0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x50aed0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x50aed0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x50aed0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x50aed0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x50aed0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4219 | `0x50aed0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4220 | `0x50aed0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x50aed0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x50aed0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x50aed0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x50aed0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x50aed0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x50aed0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x50aed0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x50aed0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x50aed0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x50aed0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x50aed0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x50aed0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x50aed0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x50aed0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x50aed0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x50aed0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x50aed0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x50aed0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x50aed0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x50aed0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x50aed0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x50aed0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x50aed0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x50aed0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x50aed0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x50aed0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x50aed0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x836, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x50aed4` | **BRANCH** | `` | `(ram, 0x50bd3c, 1)` | Unconditional jump to target address |
| 4249 | `0x50aee0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4250 | `0x50aee0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x50aee0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x50aee0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x50aee0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x50aee0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x50aee0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x50aee0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x50aee0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x50aee0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x50aee0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4260 | `0x50aee0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4261 | `0x50aee0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x50aee0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x50aee0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x50aee0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x50aee0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x50aee0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x50aee0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x50aee0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x50aee0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x50aee0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x50aee0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x50aee0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x50aee0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x50aee0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x50aee0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x50aee0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x50aee0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x50aee0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x50aee0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x50aee0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x50aee0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x50aee0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x50aee0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4284 | `0x50aee0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4285 | `0x50aee0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4286 | `0x50aee0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x50aee0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x50aee0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x50aef0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32cae0, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 4290 | `0x50aef0` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x50aef0` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x50aef0` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x50aef0` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x50aef0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x50aef0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x50aef0` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x50aef0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x50aef0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x50aef0` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4300 | `0x50aef0` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4301 | `0x50aef0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x50aef0` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x50aef0` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x50aef0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x50aef0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x50aef0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x50aef0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x50aef0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x50aef0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x50aef0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x50aef0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x50aef0` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x50aef0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x50aef0` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x50aef0` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x50aef0` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x50aef0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x50aef0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x50aef0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x50aef0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x50aef0` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x50aef0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x50aef0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x50aef0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x50aef0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x50aef0` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x50aef0` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x50aef0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x50aef4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 4330 | `0x50aefc` | **BRANCH** | `` | `(ram, 0x50bd34, 1)` | Unconditional jump to target address |
| 4331 | `0x50af08` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4332 | `0x50af08` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x50af08` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x50af08` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x50af08` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x50af08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x50af08` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x50af08` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x50af08` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x50af08` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x50af08` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4342 | `0x50af08` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4343 | `0x50af08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x50af08` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x50af08` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x50af08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x50af08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x50af08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x50af08` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x50af08` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x50af08` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x50af08` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x50af08` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x50af08` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x50af08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x50af08` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x50af08` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x50af08` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x50af08` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x50af08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x50af08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x50af08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x50af08` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x50af08` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x50af08` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x50af08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x50af08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x50af08` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x50af08` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x50af08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x50af1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x2, 1)` | Direct function call |
| 4372 | `0x50af1c` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x50af1c` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x50af1c` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x50af1c` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x50af1c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(stack, 0xffffffffffffffa8, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x50af1c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x50af1c` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x50af1c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x50af1c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x50af1c` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4382 | `0x50af1c` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4383 | `0x50af1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x50af1c` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x50af1c` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x50af1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x50af1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x50af1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x50af1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x50af1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x50af1c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x50af1c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x50af1c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x50af1c` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x50af1c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x50af1c` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x50af1c` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x50af1c` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x50af1c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x50af1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x50af1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x50af1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x50af1c` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x50af1c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x50af1c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x50af1c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x50af1c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x50af1c` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x50af1c` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x50af1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x50af24` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 4412 | `0x50af24` | **CBRANCH** | `` | `(ram, 0x50bd3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4413 | `0x50af38` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4414 | `0x50af3c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 4415 | `0x50af40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4416 | `0x50af40` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4417 | `0x50af40` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x50af40` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x50af40` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x50af40` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x50af40` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x50af40` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x50af40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x50af40` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x50af40` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x50af40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x50af40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x50af40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x50af40` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x50af40` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x50af40` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x50af40` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x50af40` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x50af40` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x50af40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x50af40` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x50af40` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x50af40` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x50af40` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x50af40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x50af40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x50af40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x50af40` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x50af40` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x50af40` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4446 | `0x50af40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x50af40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x50af40` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x50af40` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x50af40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x50af40` | **PTRSUB** | `(unique, 0x10001200, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 4452 | `0x50af40` | **PTRADD** | `(unique, 0x10001908, 8)` | `(unique, 0x10001200, 8), (unique, 0x6db00, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 4453 | `0x50af40` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001908, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4454 | `0x50af44` | **BRANCH** | `` | `(ram, 0x50bd40, 1)` | Unconditional jump to target address |
| 4455 | `0x50af44` | **COPY** | `(unique, 0x10002574, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4456 | `0x50af48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b1a0, 8)` | Direct function call |
| 4457 | `0x50af48` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x50af48` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x50af48` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x50af48` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x50af48` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x50af48` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x50af48` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4464 | `0x50af48` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x50af48` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4466 | `0x50af48` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4467 | `0x50af48` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4468 | `0x50af48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x50af48` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x50af48` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x50af48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x50af48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x50af48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x50af48` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x50af48` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x50af48` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x50af48` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x50af48` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x50af48` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x50af48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x50af48` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x50af48` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x50af48` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4484 | `0x50af48` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x50af48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4486 | `0x50af48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x50af48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4488 | `0x50af48` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x50af48` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x50af48` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x50af48` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x50af48` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x50af48` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x50af48` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x50af48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x50af4c` | **BRANCH** | `` | `(ram, 0x50bd30, 1)` | Unconditional jump to target address |
| 4497 | `0x50af58` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4498 | `0x50af58` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x50af58` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x50af58` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x50af58` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x50af58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x50af58` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x50af58` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x50af58` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x50af58` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x50af58` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4508 | `0x50af58` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4509 | `0x50af58` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4510 | `0x50af58` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4511 | `0x50af58` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4512 | `0x50af58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4513 | `0x50af58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4514 | `0x50af58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4515 | `0x50af58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4516 | `0x50af58` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4517 | `0x50af58` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4518 | `0x50af58` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4519 | `0x50af58` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4520 | `0x50af58` | **INDIRECT** | `(ram, 0xb001d8, 4)` | `(ram, 0xb001d8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4521 | `0x50af58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4522 | `0x50af58` | **INDIRECT** | `(ram, 0xcbb638, 4)` | `(ram, 0xcbb638, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4523 | `0x50af58` | **INDIRECT** | `(ram, 0xcbb63c, 8)` | `(ram, 0xcbb63c, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4524 | `0x50af58` | **INDIRECT** | `(ram, 0xcbb644, 4)` | `(ram, 0xcbb644, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4525 | `0x50af58` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4526 | `0x50af58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4527 | `0x50af58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4528 | `0x50af58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4529 | `0x50af58` | **INDIRECT** | `(ram, 0xd1de88, 1)` | `(ram, 0xd1de88, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x50af58` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x50af58` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x50af58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x50af58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x50af58` | **INDIRECT** | `(ram, 0xe2b029, 1)` | `(ram, 0xe2b029, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x50af58` | **INDIRECT** | `(ram, 0xe2b02c, 4)` | `(ram, 0xe2b02c, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x50af58` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x50af68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4538 | `0x50af68` | **CBRANCH** | `` | `(ram, 0x50ba2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4539 | `0x50af74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002734, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4540 | `0x50af74` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4541 | `0x50af74` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4542 | `0x50af74` | **CAST** | `(unique, 0x10002734, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4543 | `0x50af7c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4544 | `0x50af7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4545 | `0x50af80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4546 | `0x50af80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4547 | `0x50af84` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 4548 | `0x50af84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4549 | `0x50af84` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4550 | `0x50af88` | **CBRANCH** | `` | `(ram, 0x50ba2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4551 | `0x50af8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001558, 8)` | Load value from memory address |
| 4552 | `0x50af8c` | **PTRSUB** | `(unique, 0x10001558, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4553 | `0x50af94` | **PTRADD** | `(unique, 0x10002738, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4554 | `0x50af94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002738, 8)` | Type cast without changing bit representation |
| 4555 | `0x50af98` | **BRANCH** | `` | `(ram, 0x50ba30, 1)` | Unconditional jump to target address |
| 4556 | `0x50afa4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4557 | `0x50afa4` | **INDIRECT** | `(ram, 0x568, 8)` | `(ram, 0x568, 8), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x50afa4` | **INDIRECT** | `(ram, 0x734, 4)` | `(ram, 0x734, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x50afa4` | **INDIRECT** | `(stack, 0xfffffffffffffd98, 4)` | `(stack, 0xfffffffffffffd98, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x50afa4` | **INDIRECT** | `(stack, 0xfffffffffffffd9c, 8)` | `(stack, 0xfffffffffffffd9c, 8), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x50afa4` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 8)` | `(register, 0x4048, 8), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x50afa4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x50afa4` | **INDIRECT** | `(ram, 0x9bef08, 4)` | `(ram, 0x9bef08, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x50afa4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x50afa4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x50afa4` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4567 | `0x50afa4` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ac, 4), (const, 0x2, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4568 | `0x50afa4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x50afa4` | **INDIRECT** | `(ram, 0xb001b4, 2)` | `(ram, 0xb001b4, 2), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x50afa4` | **INDIRECT** | `(ram, 0xb001b6, 2)` | `(ram, 0xb001b6, 2), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x50afa4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x50afa4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x50afa4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x50afa4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4575 | `0x50afa4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4576 | `0x50afa4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x50afa4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x50afa4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x762, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands2500To2599_0x509fa8_2.md)