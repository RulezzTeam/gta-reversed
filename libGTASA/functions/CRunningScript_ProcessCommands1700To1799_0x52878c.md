_Part 1 of 4_ | [Next part](CRunningScript_ProcessCommands1700To1799_0x52878c_2.md)

---

# Function: `ProcessCommands1700To1799`

> **Qualified Name:** `CRunningScript::ProcessCommands1700To1799`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52878c` |
| **Signature** | `Int8 ProcessCommands1700To1799(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1734 |
| **Body Range** | `0x52878c` .. `0x52a337` |

## Function Metadata

**Comment:**

script9.cpp:4970
DWARF DIE: 72f214
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands1700To1799(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52878c
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands1700To1799(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEvasiveDiveAndGetUp @ 0x328330 | CTaskComplexEvasiveDiveAndGetUp
 * CALLEE: FUN_0052a338 @ 0x52a338 | (global)
 * CALLEE: CTaskSimpleTriggerLookAt @ 0x3300a0 | CTaskSimpleTriggerLookAt
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: ReplaceWeaponForScriptedCutscene @ 0x319240 | CPed
 * CALLEE: RemoveWeaponWhenEnteringVehicle @ 0x32e790 | CPed
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: GetGrpDMName @ 0x31e110 | CDecisionMakerTypesFileLoader
 * CALLEE: CollectNextParameterWithoutIncreasingPC @ 0x31ecd0 | CRunningScript
 * CALLEE: LoadDecisionMaker @ 0x32ed20 | CDecisionMakerTypesFileLoader
 * CALLEE: GetNewUniqueScriptThingIndex @ 0x32afa0 | CTheScripts
 * CALLEE: StoreParameters @ 0x32a650 | CRunningScript
 * CALLEE: AddEntityToList @ 0x31f440 | CMissionCleanup
 * CALLEE: RemoveScriptSearchLight @ 0x525464 | CTheScripts
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: CTaskComplexTurnToFaceEntityOrCoord @ 0x331190 | CTaskComplexTurnToFaceEntityOrCoord
 * CALLEE: FireOneInstantHitRound @ 0x32c960 | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: e843419@014e_000022a9_3d18 @ 0x52ab7c | (global)
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: IsEntityWithinSearchLight @ 0x525648 | CTheScripts
 * CALLEE: GetNumFiresInRange @ 0x31e8a0 | CFireManager
 * CALLEE: GetActualBlipArrayIndex @ 0x31c8c0 | CRadar
 * CALLEE: SetEntityBlip @ 0x31cde0 | CRadar
 * CALLEE: ChangeBlipScale @ 0x32ce80 | CRadar
 * CALLEE: FUN_0052a6a8 @ 0x52a6a8 | (global)
 * CALLEE: GetPointerToScriptVariable @ 0x329880 | CRunningScript
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: undefined8 | undefined8
 * TYPE: CObject * | CObject
 * TYPE: uint8 * | uint8
 * TYPE: undefined4 | undefined4
 * TYPE: StorageType * | StorageType
 * TYPE: bool * | bool
 * TYPE: CPlayerPedData * | CPlayerPedData
 * TYPE: ulong | ulong
 * TYPE: uint16 * | uint16
 * TYPE: CTaskSimpleCarSetTempAction * | CTaskSimpleCarSetTempAction
 * TYPE: CVehicle * | CVehicle
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CTrain * | CTrain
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
 * TYPE: Int32 * | Int32
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: CVector * | CVector
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: RwV3d[21] | RwV3d[21
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CTaskSimpleCarSetTempAction": ignoring overlapping field "m_iAction" */
/* script9.cpp:4970
   DWARF DIE: 72f214
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands1700To1799(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands1700To1799(CRunningScript *this,Int32 CurrCommand)

{
  ulong uVar1;
  uint8 *puVar2;
  CVehicleFlags CVar3;
  byte bVar4;
  ushort uVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  RwV3d offsetPos;
  CVector StartCoors;
  CVector vecPos;
  CVector vecAimPos;
  Int32 IVar9;
  Int32 IVar10;
  Int32 IVar11;
  Int32 IVar12;
  Int32 IVar13;
  Int32 IVar14;
  script_checkpoint_struct *psVar15;
  bool bVar16;
  Bool8 BVar17;
  Int8 IVar18;
  UInt8 UVar19;
  int16 iVar20;
  int iVar21;
  Int32 IVar22;
  int32 iVar23;
  uint uVar24;
  CNodeAddress Node;
  CTaskSimpleTriggerLookAt *this_00;
  CEntity *this_01;
  undefined8 extraout_x0;
  Int32 *__dest;
  CVector *pCVar25;
  CTaskSimpleCarSetTempAction *this_02;
  CVehicle *pCVar26;
  CAutomobile *this_03;
  CPedGroup *this_04;
  CTrain *pCVar27;
  CCheckpoint *pCVar28;
  uint8 alpha;
  uint16 nType;
  Int16 Number;
  CVehicle **ppCVar29;
  CObject *pBaseObject;
  AnimationId animID;
  undefined8 in_x2;
  CObject *pHousingObject;
  undefined8 in_x3;
  CObject *pBulbObject;
  uint8 in_w4;
  uint8 in_w5;
  uint8 in_w6;
  uint8 in_w7;
  undefined4 uVar30;
  CPlayerPedData *pCVar31;
  ulong uVar32;
  uint16 *puVar33;
  undefined4 uVar35;
  uint8 *puVar34;
  StorageType *pauVar36;
  bool *pbVar37;
  CVehicleFlags CVar38;
  long lVar39;
  long lVar40;
  StorageType *pauVar41;
  StorageType *pauVar42;
  CEntity **ppCVar43;
  undefined8 unaff_x20;
  CPed *pCVar44;
  undefined8 *puVar45;
  undefined8 unaff_x22;
  CEntity *pCVar46;
  script_checkpoint_struct *psVar47;
  undefined8 unaff_x24;
  undefined8 unaff_x26;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  undefined8 unaff_d9;
  undefined8 unaff_d11;
  CVector CVar56;
  ushort in_stack_fffffffffffffe00;
  ushort in_stack_fffffffffffffe08;
  CRect local_1d0;
  CTrain *local_1c0;
  CVector local_1b8;
  CVector local_1a8;
  RwV3d local_198 [21];
  long local_98;
  
                    /* Unresolved local var: Char[18] TextString16@[DW_OP_breg31(sp): +104]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: Int32 TempID@[???]
                       Unresolved local var: Int32 SearchLightIndex@[???]
                       Unresolved local var: float SourceX@[???]
                       Unresolved local var: float SourceY@[???]
                       Unresolved local var: float SourceZ@[???]
                       Unresolved local var: float PointAtX@[???]
                       Unresolved local var: float PointAtY@[???]
                       Unresolved local var: float PointAtZ@[???]
                       Unresolved local var: float Radius@[???]
                       Unresolved local var: float SourceRadius@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: CVector NewCoors@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: Int32 BlipIndex@[???]
                       Unresolved local var: Int32 * pGlobalVar@[???]
                       Unresolved local var: Int32 CheckpointIndex@[???]
                       Unresolved local var: float fSize@[???]
                       Unresolved local var: CTrain * pTrainEngine@[???]
                       Unresolved local var: CVehicleModelInfo * pVehicleModelInfo@[???]
                       Unresolved local var: Int32 ModelIndex@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: CAtomicModelInfo * pUpgradeInfo@[???]
                       Unresolved local var: Int32 otherModelId@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: float NewHeading@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: Int32 PedPoolIndex@[???]
                       Unresolved local var: float RadiusSqr@[???]
                       Unresolved local var: float HeadingLimit@[???]
                       Unresolved local var: float VerticalLimit@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: CPedGroup * pPedGroup@[???]
                       Unresolved local var: CTrain * pTrainCaboose@[???]
                       Unresolved local var: CPed * pSecondPed@[???]
                       Unresolved local var: uint32 UpgradeID@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: CVector CharPos@[???]
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: Int32 * pLocalVar@[???]
                       Unresolved local var: CNodeAddress ResultNode@[???]
                       Unresolved local var: CRect TempRect@[???] */
  lVar6 = tpidr_el0;
  local_98 = *(long *)(lVar6 + 0x28);
  local_1d0.right = -1e+06;
  local_1d0.bottom = 1e+06;
                    /* Begin: inline void CRect(CRect * this)
                       Begin: inline void Init(CRect * this) */
  local_1d0.left = 1e+06;
  local_1d0.top = -1e+06;
  IVar18 = '\0';
  switch(CurrCommand) {
  case 0x6a4:
  case 0x6a6:
  case 0x6c6:
  case 0x6cb:
  case 0x6ce:
  case 0x6f4:
  case 0x6f6:
  case 0x6f7:
  case 0x6f9:
  case 0x6fb:
  case 0x6fe:
  case 0x700:
    goto switchD_005287f4_caseD_6a4;
  case 0x6a5:
                    /* Begin: lexical_block_1
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iDownTime@[???] */
    CollectParameters(this,2);
    IVar9 = ScriptParams[1];
    IVar22 = ScriptParams[0];
    this_02 = CTask::operator_new(0x38);
                    /* Begin: inline void
                       CTaskComplexDiveFromAttachedEntityAndGetUp(CTaskComplexDiveFromAttachedEntityAndGetUp
                       * this, int iUnconsciousTime) */
    local_198[0].x = 0.0;
    local_198[0].y = 0.0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_198[0].z = 0.0;
    CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp
              ((CTaskComplexEvasiveDiveAndGetUp *)this_02,(CVehicle *)0x0,IVar9,(CVector *)local_198
               ,true);
    iVar23 = 0x6a5;
    (this_02->super_CTaskSimpleCarDrive).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexEvasiveDiveAndGetUp_00937f48;
    goto LAB_0052a8f8;
  case 0x6a7:
    CollectParameters(this,9);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar44 = (CPed *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_0052a08c;
code_r0x0052a338:
      pCVar46 = (CEntity *)0x0;
    }
    else {
      pCVar44 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) {
        IVar18 = FUN_0052a338((long)ScriptParams,pCVar44);
        return IVar18;
      }
LAB_0052a08c:
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto code_r0x0052a338;
      pCVar46 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    vecPos.super_RwV3d.y = (RwReal)ScriptParams[3];
    vecPos.super_RwV3d.x = (RwReal)ScriptParams[2];
    vecPos.super_RwV3d.z = (RwReal)ScriptParams[4];
    CPed::AttachPedToBike
              (pCVar44,pCVar46,vecPos,(uint16)ScriptParams[5],
               ((float)ScriptParams[6] * 3.1415927) / 180.0,
               ((float)ScriptParams[7] * 3.1415927) / 180.0,ScriptParams[8]);
    break;
  case 0x6a8:
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iOtherPedID@[???]
                       Unresolved local var: int iMaxSeekTime@[???]
                       Unresolved local var: float fSeekAngle@[???]
                       Unresolved local var: float fSeekRadius@[???]
                       Unresolved local var: CPed * pOtherPed@[???]
                       Unresolved local var: CEntitySeekPosCalculatorRadiusAngleOffset
                       seekPosCalculator@[???] */
    CollectParameters(this,5);
    IVar10 = ScriptParams[3];
    IVar9 = ScriptParams[2];
    IVar22 = ScriptParams[0];
    fVar48 = (float)ScriptParams[4] * 3.1415927;
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_02 = CTask::operator_new(0x68);
    CTaskComplex::CTaskComplex((CTaskComplex *)this_02);
    ppCVar29 = (CVehicle **)&(this_02->super_CTaskSimpleCarDrive).m_pAnimCloseDoor;
    (this_02->super_CTaskSimpleCarDrive).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekEntity_0092c260;
    *ppCVar29 = pCVar26;
    if (IVar9 < 0) {
      (this_02->super_CTaskSimpleCarDrive).m_headBopBlend = 0.0;
      (this_02->super_CTaskSimpleCarDrive).m_armBopStartTime = 0;
      (this_02->super_CTaskSimpleCarDrive).m_pUtility =
           (CTaskUtilityLineUpPedWithCar *)0x3e80000c350;
    }
    else {
      (this_02->super_CTaskSimpleCarDrive).m_headBopBlend = 0.0;
      (this_02->super_CTaskSimpleCarDrive).m_armBopStartTime = 0;
      *(Int32 *)&(this_02->super_CTaskSimpleCarDrive).m_pUtility = IVar9;
      (((CVector *)((long)&(this_02->super_CTaskSimpleCarDrive).m_pUtility + 4))->super_RwV3d).x =
           1.4013e-42;
    }
    iVar21 = (this_02->super_CTaskSimpleCarDrive).m_broadcastStolenCarTimer.m_iStartTime;
    *(undefined2 *)&(this_02->super_CTaskSimpleCarDrive).m_currBop = 0;
    *(byte *)&(this_02->super_CTaskSimpleCarDrive).m_broadcastStolenCarTimer.m_iStartTime =
         (byte)iVar21 & 0xf0 | 3;
    *(undefined ***)&(this_02->super_CTaskSimpleCarDrive).m_currHeadBop =
         &PTR_ComputeEntitySeekPos_0093b5e0;
    (this_02->super_CTaskSimpleCarDrive).m_currBopTime = 0;
    (this_02->super_CTaskSimpleCarDrive).m_bopPhase = 0;
    *(undefined2 *)&(this_02->super_CTaskSimpleCarDrive).m_headBopType = 0;
    (this_02->super_CTaskSimpleCarDrive).m_currBopSide = 0;
    (this_02->super_CTaskSimpleCarDrive).m_headBopStartTime = 0;
    *(undefined8 *)&(this_02->super_CTaskSimpleCarDrive).m_passengerTimer.m_bIsActive =
         0x4000000000000000;
    (this_02->super_CTaskSimpleCarDrive).m_passengerTimer.m_iStartTime = 0x3f800000;
    (this_02->super_CTaskSimpleCarDrive).m_passengerTimer.m_iDuration = 0x40000000;
    (this_02->super_CTaskSimpleCarDrive).m_nUpsideDownCounter = 6;
    if (pCVar26 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar26,(CEntity **)ppCVar29);
    }
    (this_02->super_CTaskSimpleCarDrive).m_headBopBlend = (float)IVar10;
    (this_02->super_CTaskSimpleCarDrive).m_armBopStartTime = (int32)(fVar48 / 180.0);
    iVar23 = 0x6a8;
    (this_02->super_CTaskSimpleCarDrive).m_nUpsideDownCounter =
         CPedIntelligence::ms_iDesiredMoveState;
    CPedIntelligence::ms_iDesiredMoveState = 6;
    goto LAB_0052a8f8;
  case 0x6a9:
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: int iLookTime@[???]
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,5);
    offsetPos.y = (RwReal)ScriptParams[2];
    offsetPos.x = (RwReal)ScriptParams[1];
    offsetPos.z = (RwReal)ScriptParams[3];
    if (ScriptParams[4] == -1) {
      iVar23 = 20000;
    }
    else {
      iVar23 = ScriptParams[4];
      if (ScriptParams[4] == -2) {
        iVar23 = 999999;
      }
    }
    if (ScriptParams[0] == -1) {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: RwV3d offset@[???] */
      this_00 = CTask::operator_new(0x40);
      CTaskSimpleTriggerLookAt::CTaskSimpleTriggerLookAt
                (this_00,(CEntity *)0x0,iVar23,-1,offsetPos,'\x01',0.25,1000,3);
      CTaskComplexSequence::AddTask
                (CTaskSequences::ms_taskSequence + CTaskSequences::ms_iActiveSequence,
                 (CTask *)this_00);
    }
    else {
      if ((ScriptParams[0] < 0) ||
         ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
          (ScriptParams[0] & 0xffU))) {
        pCVar44 = (CPed *)0x0;
      }
      else {
        pCVar44 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
      }
      local_198[0].y = (RwReal)ScriptParams[2];
      local_198[0].x = (RwReal)ScriptParams[1];
      local_198[0].z = (float)ScriptParams[3];
      IKChainManager_c::LookAt
                (&g_ikChainMan,"COMMAND_TASK_LOOK_AT_COORD",pCVar44,(CEntity *)0x0,iVar23,-1,
                 local_198,'\0',0.25,500,6,'\x01');
    }
    break;
  case 0x6aa:
    CollectParameters(this,1);
    bVar16 = false;
    goto LAB_0052a618;
  case 0x6ab:
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar44 = (CPed *)0x0;
    }
    else {
      pCVar44 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    if (ScriptParams[1] == 0) {
      CPed::ReplaceWeaponForScriptedCutscene(pCVar44);
      if (((pCVar44->m_nPedFlags).field_0x1 & 1) != 0) {
        CPed::RemoveWeaponWhenEnteringVehicle(pCVar44,0);
      }
    }
    else {
      CPed::RemoveWeaponForScriptedCutscene(pCVar44);
    }
    break;
  case 0x6ac:
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: float CharSpeed@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    pauVar41 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    if (((*pauVar41)[0x585] & 1) == 0) {
      pauVar42 = (StorageType *)0x0;
    }
    else {
      pauVar42 = *(StorageType **)
                  (CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x708);
    }
    if (pauVar42 != (StorageType *)0x0) {
      pauVar41 = pauVar42;
    }
    ScriptParams[0] =
         (Int32)(SQRT(*(float *)(*pauVar41 + 0x6c) * *(float *)(*pauVar41 + 0x6c) +
                      *(float *)(*pauVar41 + 0x68) * *(float *)(*pauVar41 + 0x68) +
                      *(float *)(*pauVar41 + 0x70) * *(float *)(*pauVar41 + 0x70)) * 50.0);
    goto switchD_00529904_caseD_3;
  case 0x6ad:
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: int iGroupID@[???] */
    CollectParameters(this,2);
    uVar24 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\b');
    if (uVar24 < 8) {
                    /* Begin: lexical_block_9_0 - Disjoint
                       Unresolved local var: int iDecisionMakerIndex@[???] */
      if (ScriptParams[1] == -1) {
        iVar23 = -1;
      }
      else {
        iVar23 = CTheScripts::GetActualScriptThingIndex(ScriptParams[1],'\a');
      }
      CPedGroupIntelligence::SetGroupDecisionMakerType
                (&CPedGroups::ms_groups[(int)uVar24].m_intelligence,iVar23);
    }
    break;
  case 0x6ae:
                    /* Begin: lexical_block_10
                       Unresolved local var: char[256] dmName@[DW_OP_breg31(sp): +104]
                       Unresolved local var: int index@[???]
                       Unresolved local var: int dm@[???] */
    CollectParameters(this,1);
    CDecisionMakerTypesFileLoader::GetGrpDMName(ScriptParams[0],(char *)local_198);
    IVar22 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar22,'\a');
    iVar21 = CDecisionMakerTypesFileLoader::LoadDecisionMaker
                       ((char *)local_198,'\x01',this->IsThisAMissionScript,-1);
    ScriptParams[0] = CTheScripts::GetNewUniqueScriptThingIndex(iVar21,'\a');
    StoreParameters(this,1);
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\t');
    }
    break;
  case 0x6af:
    CollectParameters(this,2);
    IVar18 = '\0';
                    /* Begin: inline void SetDisablePlayerSprint(CPlayerPed * this, bool8
                       bSprintFlag) */
    pCVar31 = ((CWorld::Players[ScriptParams[0]].pPed)->super_CPed).m_pPlayerData;
    if (ScriptParams[1] == 0) {
      pCVar31->m_bPlayerSprintDisabled = false;
    }
    else {
                    /* Begin: inline void SetDisablePlayerSprint(CPlayerPed * this, bool8
                       bSprintFlag) */
      pCVar31->m_bPlayerSprintDisabled = true;
    }
    goto switchD_005287f4_caseD_6a4;
  case 0x6b0:
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iSitTime@[???] */
    CollectParameters(this,2);
    iVar21 = ScriptParams[1];
    IVar22 = ScriptParams[0];
    this_02 = CTask::operator_new(0x20);
    if (iVar21 == -1) {
      iVar21 = 20000;
    }
    CTaskComplexSitDownThenIdleThenStandUp::CTaskComplexSitDownThenIdleThenStandUp
              ((CTaskComplexSitDownThenIdleThenStandUp *)this_02,iVar21,'\0','\0');
    iVar23 = 0x6b0;
    goto LAB_0052a8f8;
  case 0x6b1:
    CollectParameters(this,8);
    IVar22 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar22,'\x02');
    pCVar46 = (CEntity *)0x0;
    fVar48 = (float)ScriptParams[5];
    fVar55 = (float)ScriptParams[6];
    fVar50 = (float)ScriptParams[7];
    fVar52 = (float)ScriptParams[0];
    fVar49 = (float)ScriptParams[1];
    fVar51 = (float)ScriptParams[2];
    fVar53 = (float)ScriptParams[3];
    fVar54 = (float)ScriptParams[4];
    goto LAB_0052a0d0;
  case 0x6b2:
    CollectParameters(this,1);
    iVar23 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x02');
    if ((-1 < iVar23) &&
       (CTheScripts::RemoveScriptSearchLight(ScriptParams[0]), this->IsThisAMissionScript != '\0'))
    {
      UVar19 = '\v';
LAB_00529564:
      CMissionCleanup::RemoveEntityFromList(&CTheScripts::MissionCleanUp,ScriptParams[0],UVar19);
    }
    break;
  case 0x6b3:
    CollectParameters(this,1);
    iVar23 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x02');
    bVar16 = (bool)((byte)((uint)iVar23 >> 0x1f) ^ 1);
    goto LAB_0052a618;
  case 0x6b4:
    CollectParameters(this,8);
    IVar14 = ScriptParams[7];
    IVar13 = ScriptParams[6];
    IVar12 = ScriptParams[5];
    IVar11 = ScriptParams[4];
    IVar10 = ScriptParams[3];
    IVar9 = ScriptParams[2];
    IVar22 = ScriptParams[1];
                    /* Begin: inline void MoveSearchLightBetweenTwoPoints(int32
                       ScriptSearchLightIndex, float X1, float Y1, float Z1, float X2, float Y2,
                       float Z2, float Speed)
                       Unresolved local var: int32 ActualIndex@[???]
                       Unresolved local var: float YDiff@[???]
                       Unresolved local var: float XDiff@[???]
                       Unresolved local var: float DistanceToPoint1Sqr@[???]
                       Unresolved local var: float DistanceToPoint2Sqr@[???] */
    iVar23 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x02');
    if (-1 < iVar23) {
      ppCVar43 = &CTheScripts::ScriptSearchLightArray[iVar23].pSearchLightTargetEntity;
      pCVar46 = *ppCVar43;
      UVar19 = 0x81;
      fVar48 = CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPointAt.super_RwV3d.x;
      fVar55 = CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPointAt.super_RwV3d.y;
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint1.super_RwV3d.z = (RwReal)IVar10;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint1.super_RwV3d.x = (RwReal)IVar22;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint1.super_RwV3d.y = (RwReal)IVar9;
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint2.super_RwV3d.x = (RwReal)IVar11;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint2.super_RwV3d.y = (RwReal)IVar12;
      fVar52 = fVar55 - (float)IVar9;
      fVar55 = fVar55 - (float)IVar12;
      fVar50 = fVar48 - (float)IVar22;
      fVar48 = fVar48 - (float)IVar11;
      if (fVar55 * fVar55 + fVar48 * fVar48 < fVar52 * fVar52 + fVar50 * fVar50) {
        UVar19 = 0x82;
      }
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightState = UVar19;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint2.super_RwV3d.z = (RwReal)IVar13;
      CTheScripts::ScriptSearchLightArray[iVar23].MoveSpeed = (float)IVar14;
joined_r0x00528d78:
      if (pCVar46 != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(pCVar46,ppCVar43);
      }
      IVar18 = '\0';
      *ppCVar43 = (CEntity *)0x0;
      goto switchD_005287f4_caseD_6a4;
    }
    break;
  case 0x6b5:
    CollectParameters(this,5);
    IVar11 = ScriptParams[4];
    IVar10 = ScriptParams[3];
    IVar9 = ScriptParams[2];
    IVar22 = ScriptParams[1];
                    /* Begin: inline void MoveSearchLightToPointAndStop(int32
                       ScriptSearchLightIndex, float X1, float Y1, float Z1, float Speed)
                       Unresolved local var: int32 ActualIndex@[???] */
    iVar23 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x02');
    if (-1 < iVar23) {
                    /* Begin: inline void Set(CVector * this, float xx, float yy, float zz) */
      ppCVar43 = &CTheScripts::ScriptSearchLightArray[iVar23].pSearchLightTargetEntity;
      pCVar46 = *ppCVar43;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint1.super_RwV3d.x = (RwReal)IVar22;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint1.super_RwV3d.y = (RwReal)IVar9;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint1.super_RwV3d.z = (RwReal)IVar10;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint2.super_RwV3d.x = 0.0;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint2.super_RwV3d.y = 0.0;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint2.super_RwV3d.z = 0.0;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightState = 0x84;
      CTheScripts::ScriptSearchLightArray[iVar23].MoveSpeed = (float)IVar11;
      goto joined_r0x00528d78;
    }
    break;
  case 0x6b6:
    CollectParameters(this,3);
    IVar22 = ScriptParams[2];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar46 = (CEntity *)0x0;
    }
    else {
      pCVar46 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    iVar23 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x02');
    if (-1 < iVar23) {
      ppCVar43 = &CTheScripts::ScriptSearchLightArray[iVar23].pSearchLightTargetEntity;
      this_01 = *ppCVar43;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightState = 0x83;
      *(undefined8 *)&CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint1.super_RwV3d.z =
           0;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint2.super_RwV3d.y = 0.0;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint2.super_RwV3d.z = 0.0;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint1.super_RwV3d.x = 0.0;
      CTheScripts::ScriptSearchLightArray[iVar23].SearchLightPoint1.super_RwV3d.y = 0.0;
      CTheScripts::ScriptSearchLightArray[iVar23].MoveSpeed = (float)IVar22;
      if (this_01 != (CEntity *)0x0) {
        CEntity::CleanUpOldReference(this_01,ppCVar43);
      }
      *ppCVar43 = pCVar46;
      CEntity::RegisterReference(pCVar46,ppCVar43);
    }
    break;
  case 0x6b7:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((-1 < ScriptParams[1]) &&
       (uVar32 = (ulong)((uint)ScriptParams[1] >> 8),
       (uint)CPools::ms_pPedPool->m_aFlags[uVar32] == (ScriptParams[1] & 0xffU))) {
      pauVar36 = (StorageType *)CPools::ms_pPedPool->m_aStorage;
      lVar39 = 0x9c8;
      goto LAB_005290e0;
    }
LAB_005290e8:
    pCVar46 = (CEntity *)0x0;
    goto LAB_005290ec;
  default:
    IVar18 = -1;
    goto switchD_005287f4_caseD_6a4;
  case 0x6b9:
                    /* Begin: inline bool IsCutsceneLoaded(void) */
    bVar16 = CCutsceneMgr::ms_cutsceneLoadStatus == 2;
    goto LAB_0052a618;
  case 0x6ba:
    CollectParameters(this,4);
    uVar7._4_4_ = (RwReal)ScriptParams[2];
    uVar7._0_4_ = (RwReal)ScriptParams[1];
    fVar48 = (float)ScriptParams[3];
    this_02 = CTask::operator_new(0x38);
    local_198[0]._0_8_ = uVar7;
    local_198[0].z = fVar48;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
              ((CTaskComplexTurnToFaceEntityOrCoord *)this_02,(CVector *)local_198,0.5,0.2);
    iVar23 = 0x6ba;
    IVar22 = ScriptParams[0];
    goto LAB_0052a8f8;
  case 0x6bb:
                    /* Begin: lexical_block_22 - Disjoint
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: float fCruiseSpeed@[???] */
    CollectParameters(this,3);
    IVar9 = ScriptParams[2];
    IVar22 = ScriptParams[0];
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_02 = CTask::operator_new(0x40);
    CTaskComplexDrivePointRoute::CTaskComplexDrivePointRoute
              ((CTaskComplexDrivePointRoute *)this_02,pCVar26,
               &CTaskComplexFollowPointRoute::ms_pointRoute,(float)IVar9,2,-1,-1.0,0);
    iVar23 = 0x6bb;
    goto LAB_0052a8f8;
  case 0x6bc:
                    /* Begin: lexical_block_23
                       Unresolved local var: int iDamage@[???] */
    CollectParameters(this,7);
    local_1a8.super_RwV3d.x = (RwReal)ScriptParams[0];
    local_1a8.super_RwV3d.y = (RwReal)ScriptParams[1];
    local_1a8.super_RwV3d.z = (RwReal)ScriptParams[2];
    local_1b8.super_RwV3d.x = (RwReal)ScriptParams[3];
    local_1b8.super_RwV3d.y = (RwReal)ScriptParams[4];
    local_1b8.super_RwV3d.z = (RwReal)ScriptParams[5];
    FireOneInstantHitRound(&local_1a8,&local_1b8,ScriptParams[6]);
    break;
  case 0x6bd:
    CollectParameters(this,0xb);
    local_1a8.super_RwV3d.x = (RwReal)ScriptParams[0];
    local_1a8.super_RwV3d.y = (RwReal)ScriptParams[1];
    local_1a8.super_RwV3d.z = (RwReal)ScriptParams[2];
    local_1b8.super_RwV3d.x = (RwReal)ScriptParams[3];
    local_1b8.super_RwV3d.y = (RwReal)ScriptParams[4];
    local_1b8.super_RwV3d.z = (RwReal)ScriptParams[5];
    bVar16 = CWorld::GetIsLineOfSightClear
                       (&local_1a8,&local_1b8,ScriptParams[6] != 0,ScriptParams[7] != 0,
                        ScriptParams[8] != 0,ScriptParams[9] != 0,ScriptParams[10] != 0,false,false)
    ;
    goto LAB_0052a618;
  case 0x6be:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      this_03 = (CAutomobile *)0x0;
    }
    else {
      this_03 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    ScriptParams[0] = (Int32)CAutomobile::GetCarRoll(this_03);
    goto switchD_00529904_caseD_3;
  case 0x6bf:
    CollectParameters(this,3);
    IVar18 = e843419_014e_000022a9_3d18(ScriptParams);
    return IVar18;
  case 0x6c0:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[1] < 0) ||
       (uVar32 = (ulong)((uint)ScriptParams[1] >> 8),
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar32] != (ScriptParams[1] & 0xffU)))
    goto LAB_005290e8;
    pauVar36 = CPools::ms_pVehiclePool->m_aStorage;
    lVar39 = 0xc68;
LAB_005290e0:
    pCVar46 = (CEntity *)(*pauVar36 + uVar32 * lVar39);
LAB_005290ec:
    BVar17 = CTheScripts::IsEntityWithinSearchLight(ScriptParams[0],pCVar46);
LAB_00529dfc:
    bVar16 = BVar17 != '\0';
    goto LAB_0052a618;
  case 0x6c1:
    CollectParameters(this,9);
    IVar22 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar22,'\x02');
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    fVar48 = (float)ScriptParams[6];
    fVar55 = (float)ScriptParams[7];
    fVar50 = (float)ScriptParams[8];
    fVar52 = (float)ScriptParams[1];
    fVar49 = (float)ScriptParams[2];
    fVar51 = (float)ScriptParams[3];
    fVar53 = (float)ScriptParams[4];
    fVar54 = (float)ScriptParams[5];
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar46 = (CEntity *)0x0;
    }
    else {
      pCVar46 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
LAB_0052a0d0:
    uVar24 = CTheScripts::AddScriptSearchLight
                       (fVar52,fVar49,fVar51,pCVar46,fVar53,fVar54,fVar48,fVar55,fVar50);
    ScriptParams[0] = uVar24;
    if (this->IsThisAMissionScript != '\0') {
      UVar19 = '\v';
LAB_0052aa74:
      ScriptParams[0] = uVar24;
      CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,uVar24,UVar19);
    }
    goto switchD_00529904_caseD_3;
  case 0x6c2:
                    /* Begin: lexical_block_34 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iOtherPedID@[???]
                       Unresolved local var: float TargetRadius@[???]
                       Unresolved local var: float SlowDistance@[???]
                       Unresolved local var: float TargetX@[???]
                       Unresolved local var: float TargetY@[???]
                       Unresolved local var: float TargetZ@[???] */
    CollectParameters(this,0xb);
    IVar10 = ScriptParams[6];
    IVar9 = ScriptParams[5];
    IVar22 = ScriptParams[0];
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if ((ScriptParams[7] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[7] >> 8] != (ScriptParams[7] & 0xffU)
       )) {
      pCVar46 = (CEntity *)0x0;
    }
    else {
      pCVar46 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[7] >> 8));
    }
    uVar8._4_4_ = (RwReal)ScriptParams[2];
    uVar8._0_4_ = (RwReal)ScriptParams[1];
    fVar48 = (float)ScriptParams[3];
    vecAimPos.super_RwV3d.y = (RwReal)ScriptParams[9];
    vecAimPos.super_RwV3d.x = (RwReal)ScriptParams[8];
    vecAimPos.super_RwV3d.z = (RwReal)ScriptParams[10];
    this_02 = CTask::operator_new(0x50);
    local_198[0]._0_8_ = uVar8;
    local_198[0].z = fVar48;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CTaskComplexGoToPointAiming::CTaskComplexGoToPointAiming
              ((CTaskComplexGoToPointAiming *)this_02,ScriptParams[4],(CVector *)local_198,pCVar46,
               vecAimPos,(float)IVar9,(float)IVar10);
    iVar23 = 0x6c2;
    goto LAB_0052a8f8;
  case 0x6c3:
    CollectParameters(this,4);
    local_1a8.super_RwV3d.z = (RwReal)ScriptParams[2];
    local_1a8.super_RwV3d.x = (RwReal)ScriptParams[0];
    local_1a8.super_RwV3d.y = (RwReal)ScriptParams[1];
    ScriptParams[0] =
         CFireManager::GetNumFiresInRange(&gFireManager,&local_1a8,(float)ScriptParams[3]);
    goto switchD_00529904_caseD_3;
  case 0x6c4:
                    /* Begin: lexical_block_35
                       Unresolved local var: int32 ActualSearchlightIndex@[???] */
    CollectParameters(this,1);
    CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x02');
    IVar22 = CollectNextParameterWithoutIncreasingPC(this);
    CRadar::GetActualBlipArrayIndex(IVar22);
    iVar23 = CRadar::SetEntityBlip
                       (BLIPTYPE_SEARCHLIGHT,ScriptParams[0],0,BLIPDISPLAY_BOTH,this->ScriptName);
    CRadar::ChangeBlipScale(iVar23,3);
    ScriptParams[0] = iVar23;
    goto switchD_00529904_caseD_3;
  case 0x6c5:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CVehicleRecording::SkipToEndAndStopPlaybackRecordedCar(pCVar26);
    break;
  case 0x6c7:
                    /* Begin: lexical_block_38 - Disjoint
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iAction@[???]
                       Unresolved local var: int iTime@[???] */
    CollectParameters(this,4);
    IVar10 = ScriptParams[3];
    IVar9 = ScriptParams[2];
    IVar22 = ScriptParams[0];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if (((ScriptParams[1] == -1) || (ScriptParams[1] < 0)) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_02 = CTask::operator_new(0x80);
    CTaskSimpleCarSetTempAction::CTaskSimpleCarSetTempAction(this_02,pCVar26,IVar9,IVar10);
    iVar23 = 0x6c7;
    goto LAB_0052a8f8;
  case 0x6c8:
    CollectParameters(this,1);
    pbVar37 = &gbLARiots;
    goto LAB_00529dc8;
  case 0x6c9:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar44 = (CPed *)0x0;
    }
    else {
      pCVar44 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    this_04 = CPedGroups::GetPedsGroup(pCVar44);
    IVar18 = '\0';
    if (this_04 == (CPedGroup *)0x0) goto switchD_005287f4_caseD_6a4;
    bVar16 = CPedGroupMembership::IsLeader(&this_04->m_membership,pCVar44);
    if (!bVar16) {
      CPedGroupMembership::RemoveMember(&this_04->m_membership,pCVar44);
      CPedGroup::Process(this_04);
    }
    break;
  case 0x6ca:
                    /* Begin: lexical_block_41 - Disjoint
                       Unresolved local var: CObject * pSearchLightBulbObj@[???]
                       Unresolved local var: CObject * pSearchLightHousingObj@[???]
                       Unresolved local var: CObject * pSearchLightBaseObj@[???] */
    CollectParameters(this,7);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pBaseObject = (CObject *)0x0;
      if (-1 < ScriptParams[2]) goto LAB_0052a494;
code_r0x0052a6a8:
      pHousingObject = (CObject *)0x0;
      if (-1 < ScriptParams[3]) goto LAB_0052a6b4;
code_r0x0052a720:
      pBulbObject = (CObject *)0x0;
    }
    else {
      pBaseObject = (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (ScriptParams[2] < 0) {
        IVar18 = FUN_0052a6a8(ScriptParams,extraout_x0,pBaseObject);
        return IVar18;
      }
LAB_0052a494:
      if ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[2] >> 8] !=
          (ScriptParams[2] & 0xffU)) goto code_r0x0052a6a8;
      pHousingObject =
           (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[2] >> 8));
      if (ScriptParams[3] < 0) {
        IVar18 = FUN_0052a720(ScriptParams,extraout_x0,pBaseObject,pHousingObject);
        return IVar18;
      }
LAB_0052a6b4:
      if ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[3] >> 8] !=
          (ScriptParams[3] & 0xffU)) goto code_r0x0052a720;
      pBulbObject = (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[3] >> 8));
    }
    CTheScripts::AttachSearchlightToSearchlightObject
              (ScriptParams[0],pBaseObject,pHousingObject,pBulbObject,(float)ScriptParams[4],
               (float)ScriptParams[5],(float)ScriptParams[6]);
    break;
  case 0x6cf:
    CollectParameters(this,1);
    break;
  case 0x6d0:
    CollectParameters(this,1);
    pbVar37 = &CCarCtrl::bAllowEmergencyServicesToBeCreated;
    goto LAB_00529dc8;
  case 0x6d1:
    UVar19 = '\x02';
    goto LAB_005293ec;
  case 0x6d2:
    UVar19 = '\x01';
LAB_005293ec:
    __dest = GetPointerToScriptVariable(this,UVar19);
    ReadTextLabelFromScript(this,(Char *)local_198,'\x10');
    strncpy((char *)__dest,(char *)local_198,0x10);
    break;
  case 0x6d5:
    CollectParameters(this,8);
    IVar22 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar22,'\x03');
    IVar9 = ScriptParams[7];
    local_198[0].y = (RwReal)ScriptParams[2];
    local_198[0].x = (RwReal)ScriptParams[1];
    IVar22 = ScriptParams[0];
    local_198[0].z = (RwReal)ScriptParams[3];
    local_1a8.super_RwV3d.x = (RwReal)ScriptParams[4];
    local_1a8.super_RwV3d.y = (RwReal)ScriptParams[5];
    local_1a8.super_RwV3d.z = (RwReal)ScriptParams[6];
    uVar32 = 0;
    psVar15 = CTheScripts::ScriptCheckpointArray;
    do {
      psVar47 = psVar15;
                    /* Begin: inline int32 AddScriptCheckpoint(float NewX, float NewY, float NewZ,
                       float PointAtX, float PointAtY, float PointAtZ, float Size, int32
                       CheckpointType)
                       Unresolved local var: UInt32 Index@[???]
                       Unresolved local var: UInt32 UniqueIndex@[???]
                       Unresolved local var: UInt8 alpha@[???]
                       Unresolved local var: CVector vecPointAt@[???]
                       Unresolved local var: CVector vecSource@[???]
                       Unresolved local var: CCheckpoint * pNewCheckpoint@[???] */
      uVar1 = uVar32 + 1;
      if (0x13 < uVar32) break;
      uVar32 = uVar1;
      psVar15 = psVar47 + 1;
    } while (psVar47->bUsed != '\0');
    psVar47->bUsed = '\x01';
    uVar24 = CTheScripts::GetNewUniqueScriptThingIndex((int)uVar1 + -1,'\x03');
    nType = (uint16)IVar22;
    if (IVar22 - 3U < 6) {
      IVar18 = FUN_0052aa18((ulong)uVar24,nType,in_x2,in_x3,
                            ::COLMISSIONTORUS.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red,
                            ::COLMISSIONTORUS.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green,
                            ::COLMISSIONTORUS.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue,
                            '`',in_stack_fffffffffffffe00,in_stack_fffffffffffffe08,unaff_d11,
                            unaff_d9,unaff_x28,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
      return IVar18;
    }
    if ((uint)IVar22 < 3) {
      IVar18 = FUN_0052aa18((ulong)uVar24,nType,in_x2,in_x3,
                            ::COLMISSIONTUBE.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red,
                            ::COLMISSIONTUBE.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green,
                            ::COLMISSIONTUBE.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue,
                            ::COLMISSIONTUBE.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha,
                            in_stack_fffffffffffffe00,in_stack_fffffffffffffe08,unaff_d11,unaff_d9,
                            unaff_x28,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
      return IVar18;
    }
    pCVar28 = CCheckpoints::PlaceMarker
                        (uVar24,nType,(CVector *)local_198,&local_1a8,(float)IVar9,in_w4,in_w5,in_w6
                         ,in_w7,0x400,0.075,0);
    psVar47->pCheckpoint = pCVar28;
    CTheScripts::NumberOfScriptCheckpoints = CTheScripts::NumberOfScriptCheckpoints + 1;
    ScriptParams[0] = uVar24;
    if (this->IsThisAMissionScript == '\0') goto switchD_00529904_caseD_3;
    UVar19 = '\f';
    goto LAB_0052aa74;
  case 0x6d6:
    CollectParameters(this,1);
    iVar23 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x03');
    if (-1 < iVar23) {
                    /* Begin: inline void RemoveScriptCheckpoint(int32 ScriptCheckpointIndex)
                       Unresolved local var: int32 ActualIndex@[???] */
      uVar24 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x03');
      if (uVar24 != 0xffffffff) {
        uVar32 = -(ulong)(uVar24 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar24 << 4;
        (&CTheScripts::ScriptCheckpointArray[0].bUsed)[uVar32] = '\0';
        puVar45 = (undefined8 *)((long)&CTheScripts::ScriptCheckpointArray[0].pCheckpoint + uVar32);
        puVar33 = (uint16 *)*puVar45;
        if (puVar33 != (uint16 *)0x0) {
          CCheckpoints::DeleteCP(*(uint32 *)(puVar33 + 2),*puVar33);
        }
        *puVar45 = 0;
        CTheScripts::NumberOfScriptCheckpoints = CTheScripts::NumberOfScriptCheckpoints - 1;
      }
      if (this->IsThisAMissionScript != '\0') {
        UVar19 = '\f';
        goto LAB_00529564;
      }
    }
    break;
  case 0x6d7:
    CollectParameters(this,1);
    CTrain::DisableRandomTrains(ScriptParams[0] == 0);
    break;
  case 0x6d8:
    CollectParameters(this,5);
    StartCoors.super_RwV3d.y = (RwReal)ScriptParams[2];
    StartCoors.super_RwV3d.x = (RwReal)ScriptParams[1];
    StartCoors.super_RwV3d.z = (RwReal)ScriptParams[3];
    CTrain::CreateMissionTrain
              (StartCoors,ScriptParams[4] != 0,ScriptParams[0],&local_1c0,(CTrain **)0x0,-1,-1,true)
    ;
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                        */
    puVar34 = CPools::ms_pVehiclePool->m_aFlags;
    lVar39 = (long)local_1c0 - (long)CPools::ms_pVehiclePool->m_aStorage;
    goto LAB_0052a500;
  case 0x6d9:
    CTrain::RemoveMissionTrains((CTrain *)0x0);
    break;
  case 0x6da:
    CTrain::ReleaseMissionTrains();
    break;
  case 0x6db:
    CTrain::RemoveAllTrains((CTrain *)0x0);
    break;
  case 0x6dc:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      local_1c0 = (CTrain *)0x0;
    }
    else {
      local_1c0 = (CTrain *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CTrain::SetTrainSpeed(local_1c0,(float)ScriptParams[1]);
    break;
  case 0x6dd:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      local_1c0 = (CTrain *)0x0;
    }
    else {
      local_1c0 = (CTrain *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CTrain::SetTrainCruiseSpeed(local_1c0,(float)ScriptParams[1]);
    break;
  case 0x6de:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      local_1c0 = (CTrain *)0x0;
    }
    else {
      local_1c0 = (CTrain *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    pCVar27 = CTrain::FindCaboose(local_1c0);
    puVar34 = CPools::ms_pVehiclePool->m_aFlags;
    lVar39 = (long)pCVar27 - (long)CPools::ms_pVehiclePool->m_aStorage;
LAB_0052a500:
    iVar21 = (int)(lVar39 >> 3);
    ScriptParams[0] = (uint)puVar34[iVar21 * -0x513fd6bb] | iVar21 * -0x3fd6bb00;
    goto switchD_00529904_caseD_3;
  case 0x6df:
    CollectParameters(this,1);
    CPlayerPed::RemovePlayerPed(ScriptParams[0]);
    break;
  case 0x6e0:
    CollectParameters(this,1);
    CCamera::StartCooperativeCamMode(&TheCamera);
    break;
  case 0x6e1:
                    /* Begin: lexical_block_52 - Disjoint
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iTargetVehicleID@[???]
                       Unresolved local var: int iMission@[???]
                       Unresolved local var: float fCruiseSpeed@[???]
                       Unresolved local var: int iDrivingStyle@[???]
                       Unresolved local var: CVehicle * pTargetVehicle@[???] */
    CollectParameters(this,6);
    IVar11 = ScriptParams[5];
    IVar10 = ScriptParams[4];
    IVar9 = ScriptParams[3];
    IVar22 = ScriptParams[0];
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar26 = (CVehicle *)0x0;
      if (-1 < ScriptParams[2]) goto LAB_0052a534;
code_r0x0052a6d8:
      pCVar46 = (CEntity *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
      if (ScriptParams[2] < 0) {
        IVar18 = FUN_0052a6d8((long)ScriptParams);
        return IVar18;
      }
LAB_0052a534:
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[2] >> 8] !=
          (ScriptParams[2] & 0xffU)) goto code_r0x0052a6d8;
      pCVar46 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[2] >> 8));
    }
    this_02 = CTask::operator_new(0x48);
    CTaskComplexCarDriveMission::CTaskComplexCarDriveMission
              ((CTaskComplexCarDriveMission *)this_02,pCVar26,pCVar46,IVar9,IVar11,(float)IVar10);
    iVar23 = 0x6e1;
    goto LAB_0052a8f8;
  case 0x6e2:
                    /* Begin: lexical_block_53 - Disjoint
                       Unresolved local var: int iObjectID@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iMaxSeekTime@[???]
                       Unresolved local var: CObject * pTargetObject@[???]
                       Unresolved local var: float fSeekRadius@[???] */
    CollectParameters(this,4);
    IVar10 = ScriptParams[3];
    IVar9 = ScriptParams[2];
    IVar22 = ScriptParams[0];
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_02 = CTask::operator_new(0x60);
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_02);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
    (this_02->super_CTaskSimpleCarDrive).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
    ppCVar29 = (CVehicle **)&(this_02->super_CTaskSimpleCarDrive).m_pAnimCloseDoor;
    *ppCVar29 = pCVar26;
    *(Int32 *)&(this_02->super_CTaskSimpleCarDrive).m_pUtility = IVar9;
    (((CVector *)((long)&(this_02->super_CTaskSimpleCarDrive).m_pUtility + 4))->super_RwV3d).x =
         1.4013e-42;
    (this_02->super_CTaskSimpleCarDrive).m_passengerTimer.m_iStartTime = IVar10;
    *(undefined8 *)&(this_02->super_CTaskSimpleCarDrive).m_passengerTimer.m_iDuration = 0x40000000;
    (this_02->super_CTaskSimpleCarDrive).m_bopStartTime = 0x40000000;
    *(undefined ***)&(this_02->super_CTaskSimpleCarDrive).m_currHeadBop =
         &PTR_ComputeEntitySeekPos_0092be40;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&(this_02->super_CTaskSimpleCarDrive).m_currBop = 0;
    (this_02->super_CTaskSimpleCarDrive).m_currBopTime = 0;
    (this_02->super_CTaskSimpleCarDrive).m_bopPhase = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&(this_02->super_CTaskSimpleCarDrive).m_headBopType = 0;
    (this_02->super_CTaskSimpleCarDrive).m_currBopSide = 0;
    (this_02->super_CTaskSimpleCarDrive).m_headBopStartTime = 0;
    *(byte *)&(this_02->super_CTaskSimpleCarDrive).m_armBopStartTime =
         (byte)(this_02->super_CTaskSimpleCarDrive).m_armBopStartTime & 0xf0 | 3;
    (this_02->super_CTaskSimpleCarDrive).m_headBopBlend = 8.40779e-45;
    if (pCVar26 != (CVehicle *)0x0) {
      CEntity::RegisterReference((CEntity *)pCVar26,(CEntity **)ppCVar29);
    }
    iVar23 = 0x6e2;
    goto LAB_0052a8f8;
  case 0x6e3:
                    /* Begin: lexical_block_54 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: Bool bRight@[???] */
    CollectParameters(this,2);
    IVar9 = ScriptParams[1];
    IVar22 = ScriptParams[0];
    this_02 = CTask::operator_new(0x30);
    if (IVar9 == 0) {
      animID = ANIM_STD_WEAPON_CROUCH_LEFT;
    }
    else {
      animID = ANIM_STD_WEAPON_CROUCH_RIGHT;
    }
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              ((CTaskSimpleRunAnim *)this_02,ANIM_STD_PED,animID,4.0,false);
    iVar23 = 0x6e3;
    goto LAB_0052a8f8;
  case 0x6e4:
                    /* Begin: lexical_block_55 - Disjoint
                       Unresolved local var: int iTargetPedID@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: CPed * pTargetPed@[???] */
    CollectParameters(this,2);
    IVar22 = ScriptParams[0];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar44 = (CPed *)0x0;
    }
    else {
      pCVar44 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_02 = CTask::operator_new(0x40);
    CTaskComplexArrestPed::CTaskComplexArrestPed((CTaskComplexArrestPed *)this_02,pCVar44);
    iVar23 = 0x6e4;
LAB_0052a8f8:
    GivePedScriptedTask(this,IVar22,(CTask *)this_02,iVar23);
    break;
  case 0x6e5:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline int32 GetVehicleUpgrade(CVehicleModelInfo * this, int32 index)
                        */
    ScriptParams[0] =
         (int)*(short *)(CModelInfo::ms_modelInfoPtrs
                         [*(short *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8]
                                    + 0x32)][0x16].m_modelName + (long)ScriptParams[1] * 2 + 0x22);
    goto switchD_00529904_caseD_3;
  case 0x6e6:
    CollectParameters(this,1);
    iVar23 = ScriptParams[0];
    if (ScriptParams[0] < 0) {
      iVar23 = CTheScripts::UsedObjectArray[-ScriptParams[0]].Index;
    }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    uVar5 = CModelInfo::ms_modelInfoPtrs[iVar23]->m_flags;
    if ((uVar5 >> 8 & 1) == 0) {
      switch(uVar5 >> 10 & 0x1f) {
      case 0:
        ScriptParams[0] = 0;
        break;
      case 1:
      case 2:
        ScriptParams[0] = 1;
        break;
      case 6:
        ScriptParams[0] = 2;
        break;
      case 8:
      case 9:
        ScriptParams[0] = 3;
        break;
      case 10:
        ScriptParams[0] = 4;
        break;
      case 0xb:
        ScriptParams[0] = 5;
        break;
      case 0xc:
        ScriptParams[0] = 6;
        break;
      case 0xe:
        ScriptParams[0] = 7;
        break;
      case 0xf:
        ScriptParams[0] = 8;
        break;
      case 0x10:
        ScriptParams[0] = 9;
        break;
      case 0x11:
        ScriptParams[0] = 10;
      }
    }
    else {
      switch(uVar5 >> 10 & 0x1f) {
      case 1:
        ScriptParams[0] = 0xb;
        break;
      case 2:
        ScriptParams[0] = 0xc;
        break;
      case 0xc:
        ScriptParams[0] = 0xe;
        break;
      case 0xd:
        ScriptParams[0] = 0xf;
        break;
      case 0x13:
        ScriptParams[0] = 0xd;
        break;
      case 0x14:
      case 0x15:
      case 0x16:
        ScriptParams[0] = 0x10;
      }
    }
    goto switchD_00529904_caseD_3;
  case 0x6e7:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    iVar23 = ScriptParams[1];
    if (ScriptParams[1] < 0) {
      iVar23 = CTheScripts::UsedObjectArray[-ScriptParams[1]].Index;
    }
    ScriptParams[0] = CVehicle::AddVehicleUpgrade(pCVar26,iVar23);
    goto switchD_00529904_caseD_3;
  case 0x6e8:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    iVar23 = ScriptParams[1];
    if (ScriptParams[1] < 0) {
      iVar23 = CTheScripts::UsedObjectArray[-ScriptParams[1]].Index;
    }
    CVehicle::RemoveVehicleUpgrade(pCVar26,iVar23);
    break;
  case 0x6e9:
    CollectParameters(this,1);
    iVar23 = ScriptParams[0];
    if (ScriptParams[0] < 0) {
      iVar23 = CTheScripts::UsedObjectArray[-ScriptParams[0]].Index;
    }
    CStreaming::RequestVehicleUpgrade(iVar23,0xc);
    break;
  case 0x6ea:
    CollectParameters(this,1);
    iVar23 = ScriptParams[0];
    if (ScriptParams[0] < 0) {
      iVar23 = CTheScripts::UsedObjectArray[-ScriptParams[0]].Index;
    }
    bVar16 = CStreaming::HasVehicleUpgradeLoaded(iVar23);
    goto LAB_0052a618;
  case 0x6eb:
    CollectParameters(this,1);
    iVar23 = ScriptParams[0];
    if (ScriptParams[0] < 0) {
      iVar23 = CTheScripts::UsedObjectArray[-ScriptParams[0]].Index;
    }
    CStreaming::SetMissionDoesntRequireModel(iVar23);
    iVar20 = CVehicleModelInfo::CLinkedUpgradeList::FindOtherUpgrade
                       (&CVehicleModelInfo::ms_linkedUpgrades,(int16)iVar23);
    if (iVar20 != -1) {
      CStreaming::SetMissionDoesntRequireModel((int)iVar20);
    }
    break;
  case 0x6ec:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    ScriptParams[0] =
         CVehicleModelInfo::GetNumRemaps
                   ((CVehicleModelInfo *)
                    CModelInfo::ms_modelInfoPtrs
                    [*(short *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] +
                               0x32)]);
    goto switchD_00529904_caseD_3;
  case 0x6ed:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    CVehicle::SetRemap((CVehicle *)
                       (CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8)),
                       ScriptParams[1]);
    break;
  case 0x6ee:
                    /* Begin: lexical_block_73 - Disjoint
                       Unresolved local var: int iGroupID@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar44 = (CPed *)0x0;
    }
    else {
      pCVar44 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    uVar24 = CTheScripts::GetActualScriptThingIndex(ScriptParams[1],'\b');
    if ((7 < uVar24) || (CPedGroups::ms_activeGroups[(int)uVar24] == false)) goto code_r0x0052a610;
    bVar16 = CPedGroupMembership::IsMember(&CPedGroups::ms_groups[(int)uVar24].m_membership,pCVar44)
    ;
    goto LAB_0052a618;
  case 0x6ef:
                    /* Begin: lexical_block_74 - Disjoint
                       Unresolved local var: int iGroupID@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar44 = (CPed *)0x0;
    }
    else {
      pCVar44 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    uVar24 = CTheScripts::GetActualScriptThingIndex(ScriptParams[1],'\b');
    if (7 < uVar24) goto code_r0x0052a610;
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    bVar16 = CPedGroupMembership::IsLeader(&CPedGroups::ms_groups[(int)uVar24].m_membership,pCVar44)
    ;
    goto LAB_0052a618;
  case 0x6f0:
                    /* Begin: lexical_block_75
                       Unresolved local var: int iGroupID@[???] */
    CollectParameters(this,2);
    uVar24 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\b');
    if (uVar24 < 8) {
                    /* Begin: inline void SetMaxSeparation(CPedGroupMembership * this, float
                       fNewSeparationRange) */
      IVar18 = '\0';
      CPedGroups::ms_groups[(int)uVar24].m_membership.m_fMaxSeparation = (float)ScriptParams[1];
      goto switchD_005287f4_caseD_6a4;
    }
    break;
  case 0x6f1:
    CollectParameters(this,1);
    IVar18 = '\0';
    CGameLogic::bLimitPlayerDistance = true;
    CGameLogic::MaxPlayerDistance = (float)ScriptParams[0];
    goto switchD_005287f4_caseD_6a4;
  case 0x6f2:
    IVar18 = '\0';
    CGameLogic::bLimitPlayerDistance = false;
    goto switchD_005287f4_caseD_6a4;
  case 0x6f3:
    CollectParameters(this,1);
    IVar18 = '\0';
    CGameLogic::bPlayersCannotTargetEachother = ScriptParams[0] == 0;
    goto switchD_005287f4_caseD_6a4;
  case 0x6f5:
    CollectParameters(this,1);
    uVar24 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x05');
    if (uVar24 < 0x3c) {
      pCVar25 = CFireManager::GetScriptFireCoords(&gFireManager,(Int16)uVar24);
      uVar30 = (pCVar25->super_RwV3d).x;
      uVar35 = (pCVar25->super_RwV3d).y;
      ScriptParams[2] = (Int32)(pCVar25->super_RwV3d).z;
      ScriptParams[0] = uVar30;
      ScriptParams[1] = uVar35;
      local_1a8.super_RwV3d.x = (RwReal)uVar30;
      local_1a8.super_RwV3d.y = (RwReal)uVar35;
      local_1a8.super_RwV3d.z = (RwReal)ScriptParams[2];
    }
    else {
      ScriptParams[2] = 0;
      ScriptParams[0] = 0;
      ScriptParams[1] = 0;
    }
    Number = 3;
    goto LAB_0052aa7c;
  case 0x6f8:
                    /* Begin: lexical_block_76 - Disjoint
                       Unresolved local var: bool bSuccess@[???]
                       Unresolved local var: CVector Temp@[???] */
    CollectParameters(this,4);
    CVar56.super_RwV3d.y = (RwReal)ScriptParams[1];
    CVar56.super_RwV3d.x = (RwReal)ScriptParams[0];
    fVar48 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar48 = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    CVar56.super_RwV3d.z = fVar48;
    Node = CPathFind::FindNthNodeClosestToCoors
                     (&ThePaths,CVar56,'\0',999999.9,false,true,ScriptParams[3] + -1,false,false,
                      (CNodeAddress *)0x0);
    CVar56 = CPathFind::FindNodeCoorsForScript(&ThePaths,Node,(bool *)local_198);
    ScriptParams[2] = (Int32)CVar56.super_RwV3d.z;
    ScriptParams[1] = (Int32)CVar56.super_RwV3d.y;
    ScriptParams[0] = (Int32)CVar56.super_RwV3d.x;
    bVar16 = local_198[0].x._0_1_ == '\0';
    if (bVar16) {
      ScriptParams[0] = 0;
      ScriptParams[1] = 0;
      ScriptParams[2] = 0;
      ScriptParams[3] = 0;
    }
    else {
      ScriptParams[3] = (Int32)CPathFind::FindNodeOrientationForCarPlacement(&ThePaths,Node);
    }
    bVar16 = !bVar16;
    StoreParameters(this,4);
    goto LAB_0052a618;
  case 0x6fa:
    CollectParameters(this,1);
    pbVar37 = &CGameLogic::bPlayersCanBeInSeparateCars;
LAB_00529dc8:
    IVar18 = '\0';
    *pbVar37 = ScriptParams[0] != 0;
    goto switchD_005287f4_caseD_6a4;
  case 0x6fc:
    CollectParameters(this,1);
    BVar17 = CStuckCarCheck::IsCarInStuckCarArray(&CTheScripts::StuckCars,ScriptParams[0]);
    goto LAB_00529dfc;
  case 0x6fd:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CVehicleRecording::SetPlaybackSpeed(pCVar26,(float)ScriptParams[1]);
    break;
  case 0x6ff:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar41 = (StorageType *)0x0;
    }
    else {
      pauVar41 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline int32 GetSize(CPool<CPed,_CCopPed> * this) */
    iVar21 = CPools::ms_pPedPool->m_nSize;
    puVar34 = *pauVar41 + 8;
    if (*(long *)(*pauVar41 + 0x18) != 0) {
      puVar34 = (uint8 *)(*(long *)(*pauVar41 + 0x18) + 0x30);
    }
    if (iVar21 != 0) {
      lVar39 = (long)iVar21;
      lVar40 = lVar39 * 0x9c8;
      do {
        lVar39 = lVar39 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if (((-1 < (char)CPools::ms_pPedPool->m_aFlags[lVar39]) &&
            (pauVar42 = CPools::ms_pPedPool->m_aStorage, *pauVar42 + lVar40 != (uint8 *)0x9c8)) &&
           ((long)pauVar42 + (lVar40 - (long)pauVar41) != 0x9c8)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar2 = pauVar42[-1] + lVar40 + 8;
          if (*(long *)(pauVar42[-1] + lVar40 + 0x18) != 0) {
            puVar2 = (uint8 *)(*(long *)(pauVar42[-1] + lVar40 + 0x18) + 0x30);
          }
          local_1a8.super_RwV3d.x = (RwReal)*(undefined8 *)puVar2;
          local_1a8.super_RwV3d.y = (RwReal)((ulong)*(undefined8 *)puVar2 >> 0x20);
          local_1a8.super_RwV3d.z = *(RwReal *)(puVar2 + 8);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar48 = local_1a8.super_RwV3d.y - (float)*(undefined8 *)(puVar34 + 4);
          fVar55 = local_1a8.super_RwV3d.z - (float)((ulong)*(undefined8 *)(puVar34 + 4) >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
          if (fVar48 * fVar48 +
              (local_1a8.super_RwV3d.x - *(float *)puVar34) *
              (local_1a8.super_RwV3d.x - *(float *)puVar34) + fVar55 * fVar55 <
              (float)ScriptParams[1] * (float)ScriptParams[1]) {
            bVar16 = true;
            goto LAB_0052a618;
          }
        }
        iVar21 = iVar21 + -1;
        lVar40 = lVar40 + -0x9c8;
        if (iVar21 == 0) {
          IVar18 = FUN_0052a610();
          return IVar18;
        }
      } while( true );
    }
code_r0x0052a610:
    bVar16 = false;
LAB_0052a618:
    UpdateCompareFlag(this,bVar16);
    break;
  case 0x701:
    IVar18 = '\0';
    this->EndOfScriptedCutscenePC = 0;
    goto switchD_005287f4_caseD_6a4;
  case 0x702:
    CollectParameters(this,4);
    local_1d0.right = (float)ScriptParams[0];
    if ((float)ScriptParams[0] <= (float)ScriptParams[2]) {
      local_1d0.right = (float)ScriptParams[2];
    }
    local_1d0.left = (float)NEON_fminnm(ScriptParams[0],ScriptParams[2]);
    local_1d0.top = (float)ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[3]) {
      local_1d0.top = (float)ScriptParams[3];
    }
    local_1d0.bottom = (float)NEON_fminnm(ScriptParams[1],ScriptParams[3]);
    ScriptParams[0] = CTagManager::GetPercentageTaggedInArea(&local_1d0);
switchD_00529904_caseD_3:
    Number = 1;
LAB_0052aa7c:
    StoreParameters(this,Number);
    break;
  case 0x703:
    CollectParameters(this,5);
    local_1d0.right = (float)ScriptParams[0];
    if ((float)ScriptParams[0] <= (float)ScriptParams[2]) {
      local_1d0.right = (float)ScriptParams[2];
    }
    local_1d0.left = (float)NEON_fminnm(ScriptParams[0],ScriptParams[2]);
    local_1d0.top = (float)ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[3]) {
      local_1d0.top = (float)ScriptParams[3];
    }
    local_1d0.bottom = (float)NEON_fminnm(ScriptParams[1],ScriptParams[3]);
    if (ScriptParams[4] == 0) {
      alpha = '\0';
    }
    else {
      alpha = 0xff;
    }
    CTagManager::SetAlphaInArea(&local_1d0,alpha);
    break;
  case 0x704:
    CollectParameters(this,4);
    IVar9 = ScriptParams[2];
    IVar22 = ScriptParams[1];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    local_198[0].z = (RwReal)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      local_198[0].z = CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
    fVar48 = CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)pCVar26);
    local_198[0].z = local_198[0].z + fVar48;
    local_198[0].y = (RwReal)IVar9;
    local_198[0].x = (RwReal)IVar22;
    UVar19 = CCarCtrl::JoinCarWithRoadSystemGotoCoors(pCVar26,(CVector *)local_198,false,false);
    bVar16 = 1 < (byte)((pCVar26->AutoPilot).Mission - 0x39U);
    if (UVar19 == '\0') {
      if (bVar16) {
        IVar18 = '!';
        goto LAB_0052a908;
      }
    }
    else if (bVar16) {
      IVar18 = '\t';
LAB_0052a908:
      (pCVar26->AutoPilot).Mission = IVar18;
    }
    CVar38 = pCVar26->m_nVehicleFlags;
    IVar18 = '\0';
    bVar4 = (pCVar26->AutoPilot).CruiseSpeed;
    (pCVar26->super_CPhysical).super_CEntity.m_info =
         (CEntityInfo)((byte)(pCVar26->super_CPhysical).super_CEntity.m_info & 7 | 0x18);
    CVar3 = (CVehicleFlags)((ulong)CVar38 | 0x10);
    if (((ulong)CVar38 & 0x20000000000) != 0) {
      CVar3 = (CVehicleFlags)((ulong)CVar38 & 0xffffffffffffffef);
    }
    if (bVar4 < 2) {
      bVar4 = 1;
    }
    pCVar26->m_nVehicleFlags = CVar3;
    (pCVar26->AutoPilot).CruiseSpeed = bVar4;
    (pCVar26->AutoPilot).LastTimeNotStuck = CTimer::m_snTimeInMilliseconds;
    goto switchD_005287f4_caseD_6a4;
  case 0x705:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CVehicleRecording::StartPlaybackRecordedCar(pCVar26,ScriptParams[1],true,false);
    break;
  case 0x706:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CVehicleRecording::SkipForwardInRecording(pCVar26,(float)ScriptParams[1]);
    break;
  case 0x707:
    CollectParameters(this,1);
    IVar18 = '\0';
    this->EndOfScriptedCutscenePC = ScriptParams[0];
    goto switchD_005287f4_caseD_6a4;
  }
  IVar18 = '\0';
switchD_005287f4_caseD_6a4:
  if (*(long *)(lVar6 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar18;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5287b8` | **CALLOTHER** | `(unique, 0x100008a4, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5287c0` | **INT_ADD** | `(unique, 0x1000294a, 8)` | `(unique, 0x100008a4, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5287c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5287c0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000294a, 8)` | Type cast without changing bit representation |
| 4 | `0x5287d8` | **PIECE** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe3c, 4), (stack, 0xfffffffffffffe38, 4)` | Concatenate two values into a larger one |
| 5 | `0x5287d8` | **COPY** | `(stack, 0xfffffffffffffe38, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 6 | `0x5287d8` | **COPY** | `(stack, 0xfffffffffffffe3c, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 7 | `0x5287d8` | **PIECE** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe34, 4), (stack, 0xfffffffffffffe30, 4)` | Concatenate two values into a larger one |
| 8 | `0x5287d8` | **COPY** | `(stack, 0xfffffffffffffe30, 4)` | `(const, 0x49742400, 4)` | Direct copy/assignment of a value |
| 9 | `0x5287d8` | **COPY** | `(stack, 0xfffffffffffffe34, 4)` | `(const, 0xc9742400, 4)` | Direct copy/assignment of a value |
| 10 | `0x5287ec` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 11 | `0x5287f4` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 12 | `0x528800` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 13 | `0x528800` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x528800` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x528800` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x528800` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x528800` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x528800` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x528800` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x528800` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x528800` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x528800` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x528800` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x528800` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x528800` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x528800` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x528800` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x528800` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x528800` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x528800` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x528800` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x528800` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x528800` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x528800` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x528800` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x528800` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x528800` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x528800` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x528800` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x528800` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x528800` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x528800` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x528800` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x528800` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x528800` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x528800` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x528800` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x528800` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x528800` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x528800` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x528800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x528800` | **COPY** | `(unique, 0x10002706, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 53 | `0x528800` | **COPY** | `(unique, 0x10002732, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 54 | `0x528814` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 55 | `0x528814` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x528814` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x528814` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x528814` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x528814` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x528814` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x528814` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x528814` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x528814` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x528814` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x528814` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x528814` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x528814` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x528814` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x528814` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x528814` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x528814` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x528814` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x528814` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x528814` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x528814` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x528814` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x528814` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x528814` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x528814` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x528814` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x528814` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x528814` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x528814` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x528814` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x528814` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x528814` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x528814` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x528814` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x528814` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x528814` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x528814` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x528814` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x528814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1837, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x528818` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x52882c` | **PIECE** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe6c, 4), (stack, 0xfffffffffffffe68, 4)` | Concatenate two values into a larger one |
| 96 | `0x52882c` | **COPY** | `(stack, 0xfffffffffffffe68, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 97 | `0x52882c` | **COPY** | `(stack, 0xfffffffffffffe6c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x528830` | **COPY** | `(stack, 0xfffffffffffffe70, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x528834` | **CALL** | `` | `(ram, 0x328330, 8), (unique, 0x10002fdb, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 100 | `0x528834` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x528834` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x528834` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x528834` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x528834` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x528834` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x528834` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x528834` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x528834` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x528834` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x528834` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x528834` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x528834` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x528834` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x528834` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x528834` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x528834` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x528834` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x528834` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x528834` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x528834` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x528834` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x528834` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x528834` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x528834` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x528834` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x528834` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x528834` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x528834` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x528834` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x528834` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x528834` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x528834` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x528834` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x528834` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x528834` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x528834` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x528834` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x528834` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x528834` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x528834` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x184a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x528834` | **CAST** | `(unique, 0x10002fdb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 142 | `0x528834` | **CAST** | `(unique, 0x10002fe3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 143 | `0x528840` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x6a5, 4)` | Direct copy/assignment of a value |
| 144 | `0x528848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023aa, 8), (unique, 0x10002ff3, 8)` | Store value to memory address |
| 145 | `0x528848` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x528848` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x528848` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x528848` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x528848` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x528848` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x528848` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x528848` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x528848` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x528848` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x528848` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x528848` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x528848` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x528848` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x528848` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x528848` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x528848` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x528848` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x528848` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x528848` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x528848` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x528848` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x528848` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x528848` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x528848` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x528848` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x528848` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x528848` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x528848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1857, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x528848` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(const, 0x0, 8), (const, 0x937f48, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x528848` | **PTRSUB** | `(unique, 0x10001325, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x528848` | **PTRSUB** | `(unique, 0x10002feb, 8)` | `(unique, 0x10001325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x528848` | **PTRSUB** | `(unique, 0x100023aa, 8)` | `(unique, 0x10001e85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x528848` | **PTRSUB** | `(unique, 0x10001e85, 8)` | `(unique, 0x10002feb, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 179 | `0x528848` | **CAST** | `(unique, 0x10002ff3, 8)` | `(unique, 0x10001005, 8)` | Type cast without changing bit representation |
| 180 | `0x52884c` | **BRANCH** | `` | `(ram, 0x52a41c, 1)` | Unconditional jump to target address |
| 181 | `0x528858` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x9, 2)` | Direct function call |
| 182 | `0x528858` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x528858` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x528858` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x528858` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x528858` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x528858` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x528858` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x528858` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x528858` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x528858` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x528858` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x528858` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x528858` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x528858` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x528858` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x528858` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x528858` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x528858` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x528858` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x528858` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x528858` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x528858` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x528858` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x528858` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x528858` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x528858` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x528858` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x528858` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x528858` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x528858` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x528858` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x528858` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x528858` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x528858` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x528858` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x528858` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x528858` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x528858` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x528858` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x528858` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x528858` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x528868` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 224 | `0x528868` | **CBRANCH** | `` | `(ram, 0x52a080, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 225 | `0x528874` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002fa7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 226 | `0x528874` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 227 | `0x528874` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 228 | `0x528874` | **CAST** | `(unique, 0x10002fa7, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 229 | `0x52887c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x52887c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x528880` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 232 | `0x528880` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 233 | `0x528884` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 234 | `0x528884` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 235 | `0x528884` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 236 | `0x528888` | **CBRANCH** | `` | `(ram, 0x52a080, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 237 | `0x52888c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001335, 8)` | Load value from memory address |
| 238 | `0x52888c` | **PTRSUB** | `(unique, 0x10001335, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x528894` | **PTRADD** | `(unique, 0x10002fab, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 240 | `0x528894` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002fab, 8)` | Type cast without changing bit representation |
| 241 | `0x52889c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 242 | `0x52889c` | **CBRANCH** | `` | `(ram, 0x52a08c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 243 | `0x5288a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x52a338, 8), (unique, 0x10002fb3, 8), (register, 0x4000, 8)` | Direct function call |
| 244 | `0x5288a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 245 | `0x5288a0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 246 | `0x5288a0` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5288a0` | **COPY** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1)` | Direct copy/assignment of a value |
| 248 | `0x5288a0` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5288a0` | **COPY** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1)` | Direct copy/assignment of a value |
| 250 | `0x5288a0` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5288a0` | **COPY** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1)` | Direct copy/assignment of a value |
| 252 | `0x5288a0` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5288a0` | **COPY** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1)` | Direct copy/assignment of a value |
| 254 | `0x5288a0` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5288a0` | **COPY** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1)` | Direct copy/assignment of a value |
| 256 | `0x5288a0` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5288a0` | **COPY** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1)` | Direct copy/assignment of a value |
| 258 | `0x5288a0` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5288a0` | **COPY** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1)` | Direct copy/assignment of a value |
| 260 | `0x5288a0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5288a0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5288a0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5288a0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5288a0` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 265 | `0x5288a0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5288a0` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 267 | `0x5288a0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5288a0` | **COPY** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4)` | Direct copy/assignment of a value |
| 269 | `0x5288a0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5288a0` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 271 | `0x5288a0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5288a0` | **COPY** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1)` | Direct copy/assignment of a value |
| 273 | `0x5288a0` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5288a0` | **COPY** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2)` | Direct copy/assignment of a value |
| 275 | `0x5288a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5288a0` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 277 | `0x5288a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5288a0` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 279 | `0x5288a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5288a0` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 281 | `0x5288a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5288a0` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 283 | `0x5288a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5288a0` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 285 | `0x5288a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5288a0` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 287 | `0x5288a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5288a0` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 289 | `0x5288a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5288a0` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 291 | `0x5288a0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5288a0` | **COPY** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4)` | Direct copy/assignment of a value |
| 293 | `0x5288a0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5288a0` | **COPY** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4)` | Direct copy/assignment of a value |
| 295 | `0x5288a0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5288a0` | **COPY** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4)` | Direct copy/assignment of a value |
| 297 | `0x5288a0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5288a0` | **COPY** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4)` | Direct copy/assignment of a value |
| 299 | `0x5288a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5288a0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 301 | `0x5288a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5288a0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 303 | `0x5288a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5288a0` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 305 | `0x5288a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5288a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 307 | `0x5288a0` | **PTRSUB** | `(unique, 0x10001255, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x5288a0` | **CAST** | `(unique, 0x10002fb3, 8)` | `(unique, 0x10001255, 8)` | Type cast without changing bit representation |
| 309 | `0x5288ac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 310 | `0x5288ac` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5288ac` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5288ac` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5288ac` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5288ac` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5288ac` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5288ac` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5288ac` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5288ac` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5288ac` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5288ac` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5288ac` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5288ac` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5288ac` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5288ac` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5288ac` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5288ac` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5288ac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5288ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5288ac` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5288ac` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5288ac` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5288ac` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5288ac` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5288ac` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5288ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5288ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5288ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5288ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5288ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5288ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5288ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5288ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5288ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5288ac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5288ac` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5288ac` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5288ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5288ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5288ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5288ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5288ac` | **COPY** | `(unique, 0x1000270a, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 352 | `0x5288ac` | **COPY** | `(unique, 0x1000274e, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 353 | `0x5288ac` | **COPY** | `(unique, 0x10002772, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 354 | `0x5288d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10002f1f, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 355 | `0x5288d4` | **CAST** | `(unique, 0x10002f1f, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 356 | `0x5288d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 357 | `0x5288d8` | **CBRANCH** | `` | `(ram, 0x52a378, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 358 | `0x5288e4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002f23, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 359 | `0x5288e4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 360 | `0x5288e4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 361 | `0x5288e4` | **CAST** | `(unique, 0x10002f23, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 362 | `0x5288ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x5288ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5288f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x5288f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 366 | `0x5288f4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 367 | `0x5288f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 368 | `0x5288f4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 369 | `0x5288f8` | **CBRANCH** | `` | `(ram, 0x52a378, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 370 | `0x5288fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001345, 8)` | Load value from memory address |
| 371 | `0x5288fc` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x528904` | **PTRADD** | `(unique, 0x10002f27, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x528904` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10002f27, 8)` | Type cast without changing bit representation |
| 374 | `0x528908` | **BRANCH** | `` | `(ram, 0x52a37c, 1)` | Unconditional jump to target address |
| 375 | `0x528914` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 376 | `0x528914` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x528914` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x528914` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x528914` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x528914` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x528914` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x528914` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x528914` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x528914` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x528914` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x528914` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x528914` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x528914` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x528914` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x528914` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x528914` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x528914` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x528914` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x528914` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x528914` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x528914` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x528914` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x528914` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x528914` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x528914` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x528914` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x528914` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x528914` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x528914` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x528914` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x528914` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x528914` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x528914` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x528914` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x528914` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x528914` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x528914` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x528914` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x528914` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x528914` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x528914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x52892c` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10002ef3, 4)` | Direct copy/assignment of a value |
| 418 | `0x52892c` | **PIECE** | `(unique, 0x10000f78, 8)` | `(unique, 0x10000f7c, 4), (unique, 0x10000f78, 4)` | Concatenate two values into a larger one |
| 419 | `0x52892c` | **PIECE** | `(unique, 0x10000f78, 12)` | `(unique, 0x10000f80, 4), (unique, 0x10000f78, 8)` | Concatenate two values into a larger one |
| 420 | `0x52892c` | **COPY** | `(unique, 0x10000f80, 4)` | `(unique, 0x10002eff, 4)` | Direct copy/assignment of a value |
| 421 | `0x52892c` | **COPY** | `(unique, 0x10000f7c, 4)` | `(unique, 0x10002ef7, 4)` | Direct copy/assignment of a value |
| 422 | `0x52892c` | **COPY** | `(unique, 0x10000f78, 4)` | `(unique, 0x10002efb, 4)` | Direct copy/assignment of a value |
| 423 | `0x52892c` | **CAST** | `(unique, 0x10002ef3, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 424 | `0x52892c` | **CAST** | `(unique, 0x10002ef7, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 425 | `0x52892c` | **CAST** | `(unique, 0x10002efb, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 426 | `0x52892c` | **CAST** | `(unique, 0x10002eff, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 427 | `0x528930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001bc, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 428 | `0x528934` | **CBRANCH** | `` | `(ram, 0x52a95c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 429 | `0x528938` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001bc, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 430 | `0x52893c` | **CBRANCH** | `` | `(ram, 0x52a960, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 431 | `0x52893c` | **COPY** | `(unique, 0x100028f2, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 432 | `0x528944` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xf423f, 4)` | Direct copy/assignment of a value |
| 433 | `0x52894c` | **COPY** | `(unique, 0x100028ee, 4)` | `(unique, 0x53700, 4)` | Direct copy/assignment of a value |
| 434 | `0x528954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 435 | `0x528954` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x528954` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x528954` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x528954` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x528954` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x528954` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x528954` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x528954` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x528954` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x528954` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x528954` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x528954` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x528954` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x528954` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x528954` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x528954` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x528954` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x528954` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x528954` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x528954` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x528954` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x528954` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x528954` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x528954` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x528954` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x528954` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x528954` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x528954` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x528954` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x528954` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x528954` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x528954` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x528954` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x528954` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x528954` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x528954` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x528954` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x528954` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x528954` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x528954` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x528954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x528984` | **CALL** | `` | `(ram, 0x3300a0, 8), (register, 0x4000, 8), (const, 0x0, 8), (unique, ...` | Direct function call |
| 477 | `0x528984` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x528984` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x528984` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x528984` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x528984` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x528984` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x528984` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x528984` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x528984` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x528984` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x528984` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x528984` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x528984` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x528984` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x528984` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x528984` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x528984` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x528984` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x528984` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x528984` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x528984` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x528984` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x528984` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x528984` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x528984` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x528984` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x528984` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x528984` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x528984` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x528984` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x528984` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x528984` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x528984` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x528984` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x528984` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x528984` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x528984` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x528984` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x528984` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x528984` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x528984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x52899c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98cd98, 4)` | Sign-extend integer to a larger bit-width |
| 519 | `0x5289a8` | **PTRSUB** | `(unique, 0x1000130d, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x5289a8` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000130d, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x5289ac` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10002f17, 8)` | Direct function call |
| 522 | `0x5289ac` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5289ac` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5289ac` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5289ac` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5289ac` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5289ac` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5289ac` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5289ac` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5289ac` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5289ac` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5289ac` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5289ac` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5289ac` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5289ac` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5289ac` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5289ac` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5289ac` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5289ac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5289ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5289ac` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5289ac` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5289ac` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5289ac` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5289ac` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5289ac` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5289ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5289ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5289ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5289ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5289ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5289ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5289ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5289ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5289ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5289ac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5289ac` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5289ac` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5289ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5289ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5289ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5289ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1627, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5289ac` | **CAST** | `(unique, 0x10002f17, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 564 | `0x5289b0` | **BRANCH** | `` | `(ram, 0x52aa84, 1)` | Unconditional jump to target address |
| 565 | `0x5289bc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 566 | `0x5289bc` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5289bc` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5289bc` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5289bc` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5289bc` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5289bc` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5289bc` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5289bc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5289bc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5289bc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5289bc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5289bc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5289bc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5289bc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5289bc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5289bc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5289bc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5289bc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5289bc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5289bc` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5289bc` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5289bc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5289bc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5289bc` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5289bc` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5289bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5289bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5289bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5289bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5289bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5289bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5289bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5289bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5289bc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5289bc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5289bc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5289bc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5289bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5289bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5289bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5289bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5289c4` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 608 | `0x5289c8` | **BRANCH** | `` | `(ram, 0x52a618, 1)` | Unconditional jump to target address |
| 609 | `0x5289d4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 610 | `0x5289d4` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5289d4` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5289d4` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5289d4` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5289d4` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5289d4` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5289d4` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5289d4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5289d4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5289d4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5289d4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5289d4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5289d4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5289d4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5289d4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5289d4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5289d4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5289d4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5289d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5289d4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5289d4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5289d4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5289d4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5289d4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5289d4` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5289d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5289d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5289d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5289d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5289d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5289d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5289d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5289d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5289d4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5289d4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5289d4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5289d4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5289d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5289d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5289d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5289d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5289e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 652 | `0x5289e4` | **CBRANCH** | `` | `(ram, 0x52a3c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 653 | `0x5289f0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002ee7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 654 | `0x5289f0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 655 | `0x5289f0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 656 | `0x5289f0` | **CAST** | `(unique, 0x10002ee7, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 657 | `0x5289f8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 658 | `0x5289f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x5289fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 660 | `0x5289fc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 661 | `0x528a00` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 662 | `0x528a00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 663 | `0x528a00` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 664 | `0x528a04` | **CBRANCH** | `` | `(ram, 0x52a3c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 665 | `0x528a08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000135d, 8)` | Load value from memory address |
| 666 | `0x528a08` | **PTRSUB** | `(unique, 0x1000135d, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x528a10` | **PTRADD** | `(unique, 0x10002eeb, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 668 | `0x528a10` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10002eeb, 8)` | Type cast without changing bit representation |
| 669 | `0x528a20` | **CALL** | `` | `(ram, 0x319240, 8), (unique, 0x10000f3e, 8)` | Direct function call |
| 670 | `0x528a20` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x528a20` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x528a20` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x528a20` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x528a20` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x528a20` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x528a20` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x528a20` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x528a20` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x528a20` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x528a20` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x528a20` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x528a20` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x528a20` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x528a20` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x528a20` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x528a20` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x528a20` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x528a20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x528a20` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x528a20` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x528a20` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x528a20` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x528a20` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x528a20` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x528a20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x528a20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x528a20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x528a20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x528a20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x528a20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x528a20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x528a20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x528a20` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x528a20` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x528a20` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x528a20` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x528a20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x528a20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x528a20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x528a20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x528a24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 712 | `0x528a24` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(unique, 0x10000f3e, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x528a24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001365, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x528a28` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000d2c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 715 | `0x528a28` | **CBRANCH** | `` | `(ram, 0x52aa84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 716 | `0x528a28` | **INT_AND** | `(unique, 0x10000d2c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 717 | `0x528a34` | **CALL** | `` | `(ram, 0x32e790, 8), (unique, 0x10000f3e, 8), (const, 0x0, 4)` | Direct function call |
| 718 | `0x528a34` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x528a34` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x528a34` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x528a34` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x528a34` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x528a34` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x528a34` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x528a34` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x528a34` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x528a34` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x528a34` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x528a34` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x528a34` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x528a34` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x528a34` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x528a34` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x528a34` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x528a34` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x528a34` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x528a34` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x528a34` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x528a34` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x528a34` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x528a34` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x528a34` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x528a34` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x528a34` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x528a34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x528a34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x528a34` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x528a34` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x528a34` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x528a34` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x528a34` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x528a34` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x528a34` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x528a34` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x528a34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x528a34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x528a34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x528a34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x528a38` | **BRANCH** | `` | `(ram, 0x52aa84, 1)` | Unconditional jump to target address |
| 760 | `0x528a44` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 761 | `0x528a44` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x528a44` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x528a44` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x528a44` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x528a44` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x528a44` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x528a44` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x528a44` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x528a44` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x528a44` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x528a44` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x528a44` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x528a44` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x528a44` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x528a44` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x528a44` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x528a44` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x528a44` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x528a44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x528a44` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x528a44` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x528a44` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x528a44` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x528a44` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x528a44` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x528a44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x528a44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x528a44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x528a44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x528a44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x528a44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x528a44` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x528a44` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x528a44` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x528a44` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x528a44` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x528a44` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x528a44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x528a44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x528a44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x528a44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x528a5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001375, 8)` | Load value from memory address |
| 803 | `0x528a5c` | **PTRSUB** | `(unique, 0x10001375, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x528a68` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002ebf, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 805 | `0x528a68` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 806 | `0x528a68` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 807 | `0x528a68` | **CAST** | `(unique, 0x10002ebf, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 808 | `0x528a6c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 809 | `0x528a70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 810 | `0x528a70` | **PTRSUB** | `(unique, 0x10001eb5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x528a70` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001eb5, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x528a74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000d2d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 813 | `0x528a74` | **CBRANCH** | `` | `(ram, 0x52a738, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 814 | `0x528a74` | **INT_AND** | `(unique, 0x10000d2d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 815 | `0x528a78` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 816 | `0x528a7c` | **BRANCH** | `` | `(ram, 0x52a744, 1)` | Unconditional jump to target address |
| 817 | `0x528a88` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 818 | `0x528a88` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x528a88` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x528a88` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x528a88` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x528a88` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x528a88` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x528a88` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x528a88` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x528a88` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x528a88` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x528a88` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x528a88` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x528a88` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x528a88` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x528a88` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x528a88` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x528a88` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x528a88` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x528a88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x528a88` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x528a88` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x528a88` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x528a88` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x528a88` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x528a88` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x528a88` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x528a88` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x528a88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x528a88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x528a88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x528a88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x528a88` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x528a88` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x528a88` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x528a88` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x528a88` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x528a88` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x528a88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x528a88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x528a88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x528a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x528a9c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x8, 1)` | Direct function call |
| 860 | `0x528a9c` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x528a9c` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x528a9c` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x528a9c` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x528a9c` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x528a9c` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x528a9c` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x528a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x528a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x528a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x528a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x528a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x528a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x528a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x528a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x528a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x528a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x528a9c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x528a9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x528a9c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x528a9c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x528a9c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x528a9c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x528a9c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x528a9c` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x528a9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x528a9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x528a9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x528a9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x528a9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x528a9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x528a9c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x528a9c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x528a9c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x528a9c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x528a9c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x528a9c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x528a9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x528a9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x528a9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x528a9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x528aa8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 902 | `0x528aa8` | **CBRANCH** | `` | `(ram, 0x52aa84, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 903 | `0x528ab0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 904 | `0x528ab4` | **CBRANCH** | `` | `(ram, 0x52a9f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 905 | `0x528abc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001b0, 4), (const, 0x7, 1)` | Direct function call |
| 906 | `0x528abc` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x528abc` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x528abc` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x528abc` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x528abc` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x528abc` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x528abc` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x528abc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x528abc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x528abc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x528abc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x528abc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x528abc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x528abc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x528abc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x528abc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x528abc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x528abc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x528abc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x528abc` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x528abc` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x528abc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x528abc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x528abc` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x528abc` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x528abc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x528abc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x528abc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x528abc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x528abc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x528abc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x528abc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x528abc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x528abc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x528abc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x528abc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x528abc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x528abc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x528abc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x528abc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x528abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x528ac4` | **BRANCH** | `` | `(ram, 0x52a9f4, 1)` | Unconditional jump to target address |
| 948 | `0x528ad0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 949 | `0x528ad0` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x528ad0` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x528ad0` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x528ad0` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x528ad0` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x528ad0` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x528ad0` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x528ad0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x528ad0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x528ad0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x528ad0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x528ad0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x528ad0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x528ad0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x528ad0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x528ad0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x528ad0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x528ad0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x528ad0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x528ad0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x528ad0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x528ad0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x528ad0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x528ad0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x528ad0` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x528ad0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x528ad0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x528ad0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x528ad0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x528ad0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x528ad0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x528ad0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x528ad0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x528ad0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x528ad0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x528ad0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x528ad0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x528ad0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x528ad0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x528ad0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x528ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1474, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x528adc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x528ae4` | **CALL** | `` | `(ram, 0x31e110, 8), (ram, 0xb001ac, 4), (unique, 0x10002eab, 8)` | Direct function call |
| 992 | `0x528ae4` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x528ae4` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x528ae4` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x528ae4` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x528ae4` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x528ae4` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x528ae4` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x528ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x528ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x528ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x528ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x528ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x528ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x528ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x528ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x528ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x528ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x528ae4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x528ae4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x528ae4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x528ae4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x528ae4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x528ae4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x528ae4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x528ae4` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x528ae4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x528ae4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x528ae4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x528ae4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x528ae4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x528ae4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x528ae4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x528ae4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x528ae4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x528ae4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x528ae4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x528ae4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x528ae4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x528ae4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x528ae4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x528ae4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1483, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x528ae4` | **CAST** | `(unique, 0x10002eab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1034 | `0x528aec` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1035 | `0x528aec` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x528aec` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x528aec` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x528aec` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x528aec` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x528aec` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x528aec` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x528aec` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x528aec` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x528aec` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x528aec` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x528aec` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x528aec` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x528aec` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x528aec` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x528aec` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x528aec` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x528aec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x528aec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x528aec` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x528aec` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x528aec` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x528aec` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x528aec` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x528aec` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x528aec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x528aec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x528aec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x528aec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x528aec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x528aec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x528aec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x528aec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x528aec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x528aec` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x528aec` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x528aec` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x528aec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x528aec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x528aec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x528aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x528af4` | **CALL** | `` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x7, 1)` | Direct function call |
| 1077 | `0x528af4` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x528af4` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x528af4` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x528af4` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x528af4` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x528af4` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x528af4` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x528af4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x528af4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x528af4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x528af4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x528af4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x528af4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x528af4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x528af4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x528af4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x528af4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x528af4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x528af4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x528af4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x528af4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x528af4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x528af4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x528af4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x528af4` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x528af4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x528af4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x528af4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x528af4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x528af4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x528af4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x528af4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x528af4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x528af4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x528af4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x528af4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x528af4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x528af4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x528af4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x528af4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x528af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x148b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x528af8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1119 | `0x528af8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x528afc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x528b08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ed20, 8), (unique, 0x10002eb3, 8), (const, 0x1, 1), (unique...` | Direct function call |
| 1122 | `0x528b08` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x528b08` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x528b08` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x528b08` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x528b08` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x528b08` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x528b08` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x528b08` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x528b08` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x528b08` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x528b08` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x528b08` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x528b08` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x528b08` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x528b08` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x528b08` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x528b08` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x528b08` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x528b08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x528b08` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x528b08` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x528b08` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x528b08` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x528b08` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x528b08` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x528b08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x528b08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x528b08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x528b08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x528b08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x528b08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x528b08` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x528b08` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x528b08` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x528b08` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x528b08` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x528b08` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x528b08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x528b08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x528b08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x528b08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1499, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x528b08` | **CAST** | `(unique, 0x10002eb3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1164 | `0x528b10` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32afa0, 8), (register, 0x4000, 4), (const, 0x7, 1)` | Direct function call |
| 1165 | `0x528b10` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x528b10` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x528b10` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x528b10` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x528b10` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x528b10` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x528b10` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x528b10` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x528b10` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x528b10` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x528b10` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x528b10` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x528b10` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x528b10` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x528b10` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x528b10` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x528b10` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x528b10` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x528b10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x528b10` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x528b10` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x528b10` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x528b10` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x528b10` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x528b10` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x528b10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x528b10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x528b10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x528b10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x528b10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x528b10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x528b10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x528b10` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x528b10` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x528b10` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x528b10` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x528b10` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x528b10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x528b10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x528b10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x528b10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x528b20` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1207 | `0x528b20` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x528b20` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x528b20` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x528b20` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x528b20` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x528b20` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x528b20` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x528b20` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x528b20` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x528b20` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x528b20` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x528b20` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x528b20` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x528b20` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x528b20` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x528b20` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x528b20` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x528b20` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x528b20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x528b20` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x528b20` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x528b20` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x528b20` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x528b20` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x528b20` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x528b20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(register, 0x4000, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x528b20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x528b20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x528b20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x528b20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x528b20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x528b20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x528b20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x528b20` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x528b20` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x528b20` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x528b20` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x528b20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x528b20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x528b20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x528b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x528b24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1249 | `0x528b24` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x528b28` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1251 | `0x528b28` | **CBRANCH** | `` | `(ram, 0x52aa84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1252 | `0x528b3c` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x1000102d, 8), (ram, 0xb001ac, 4), (con...` | Direct function call |
| 1253 | `0x528b3c` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x528b3c` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x528b3c` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x528b3c` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x528b3c` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x528b3c` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x528b3c` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x528b3c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x528b3c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x528b3c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x528b3c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x528b3c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x528b3c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x528b3c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x528b3c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x528b3c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x528b3c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x528b3c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x528b3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x528b3c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x528b3c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x528b3c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x528b3c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x528b3c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x528b3c` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x528b3c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x528b3c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x528b3c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x528b3c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x528b3c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x528b3c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x528b3c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x528b3c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x528b3c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x528b3c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x528b3c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x528b3c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x528b3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x528b3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x528b3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x528b3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x528b3c` | **PTRSUB** | `(unique, 0x1000102d, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x528b40` | **BRANCH** | `` | `(ram, 0x52aa84, 1)` | Unconditional jump to target address |
| 1296 | `0x528b4c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1297 | `0x528b4c` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x528b4c` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x528b4c` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x528b4c` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x528b4c` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x528b4c` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x528b4c` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x528b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x528b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x528b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x528b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x528b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x528b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x528b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x528b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x528b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x528b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x528b4c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x528b4c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x528b4c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x528b4c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x528b4c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x528b4c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x528b4c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x528b4c` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x528b4c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x528b4c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x528b4c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x528b4c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x528b4c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x528b4c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x528b4c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x528b4c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x528b4c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x528b4c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x528b4c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x528b4c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x528b4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x528b4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x528b4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x528b4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x528b5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1339 | `0x528b64` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1340 | `0x528b74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ec5, 8)` | Load value from memory address |
| 1341 | `0x528b74` | **PTRSUB** | `(unique, 0x100012b5, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x528b74` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100012b5, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1343 | `0x528b74` | **PTRSUB** | `(unique, 0x10001ec5, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1344 | `0x528b78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1345 | `0x528b78` | **PTRSUB** | `(unique, 0x100023b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x528b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023b2, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x528b7c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1348 | `0x528b7c` | **CBRANCH** | `` | `(ram, 0x52a7e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1349 | `0x528b84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1350 | `0x528b84` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x528b84` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x528b84` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x528b84` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x528b84` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x528b84` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x528b84` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x528b84` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x528b84` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x528b84` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x528b84` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x528b84` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x528b84` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x528b84` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x528b84` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x528b84` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x528b84` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x528b84` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x528b84` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x528b84` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x528b84` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x528b84` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x528b84` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x528b84` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x528b84` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x528b84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x528b84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x528b84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x528b84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x146a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x528b84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x528b88` | **BRANCH** | `` | `(ram, 0x52aa88, 1)` | Unconditional jump to target address |
| 1381 | `0x528b94` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1382 | `0x528b94` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x528b94` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x528b94` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x528b94` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x528b94` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x528b94` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x528b94` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x528b94` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x528b94` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x528b94` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x528b94` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x528b94` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x528b94` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x528b94` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x528b94` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x528b94` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x528b94` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x528b94` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x528b94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x528b94` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x528b94` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x528b94` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x528b94` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x528b94` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x528b94` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x528b94` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x528b94` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x528b94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x528b94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x528b94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x528b94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x528b94` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x528b94` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x528b94` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x528b94` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x528b94` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x528b94` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x528b94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x528b94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x528b94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x528b94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x528b94` | **COPY** | `(unique, 0x1000270e, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1424 | `0x528b94` | **COPY** | `(unique, 0x10002736, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1425 | `0x528ba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1426 | `0x528ba8` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x528ba8` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x528ba8` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x528ba8` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x528ba8` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x528ba8` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x528ba8` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x528ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x528ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x528ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x528ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x528ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x528ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x528ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x528ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x528ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x528ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x528ba8` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x528ba8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x528ba8` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x528ba8` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x528ba8` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x528ba8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x528ba8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x528ba8` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x528ba8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x528ba8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x528ba8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x528ba8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x528ba8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x528ba8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x528ba8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x528ba8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x528ba8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x528ba8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x528ba8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x528ba8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x528ba8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x528ba8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x528ba8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x528ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1428, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x528bac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10002736, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1468 | `0x528bb4` | **CBRANCH** | `` | `(ram, 0x52a7e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1469 | `0x528bcc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 1470 | `0x528bcc` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x528bcc` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x528bcc` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x528bcc` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x528bcc` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x528bcc` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x528bcc` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x528bcc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x528bcc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x528bcc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x528bcc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x528bcc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x528bcc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x528bcc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x528bcc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x528bcc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x528bcc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x528bcc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x528bcc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x528bcc` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x528bcc` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x528bcc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x528bcc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x528bcc` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x528bcc` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x528bcc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x528bcc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x528bcc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x528bcc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x528bcc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x528bcc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x528bcc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x528bcc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x528bcc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x528bcc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x528bcc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x528bcc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x528bcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x528bcc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x528bcc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x528bcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x528bd4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1512 | `0x528bd4` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x528bd4` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x528bd4` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x528bd4` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x528bd4` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x528bd4` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x528bd4` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x528bd4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x528bd4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x528bd4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x528bd4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x528bd4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x528bd4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x528bd4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x528bd4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x528bd4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x528bd4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x528bd4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x528bd4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x528bd4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x528bd4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x528bd4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x528bd4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x528bd4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x528bd4` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x528bd4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x528bd4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x528bd4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x528bd4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x528bd4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x528bd4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x528bd4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x528bd4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x528bd4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x528bd4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x528bd4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x528bd4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x528bd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x528bd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x528bd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x528bd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x528bdc` | **CALL** | `` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x2, 1)` | Direct function call |
| 1554 | `0x528bdc` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x528bdc` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x528bdc` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x528bdc` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x528bdc` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x528bdc` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x528bdc` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x528bdc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x528bdc` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x528bdc` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x528bdc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x528bdc` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x528bdc` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x528bdc` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x528bdc` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x528bdc` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x528bdc` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x528bdc` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x528bdc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x528bdc` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x528bdc` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x528bdc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x528bdc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x528bdc` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x528bdc` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x528bdc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x528bdc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x528bdc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x528bdc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x528bdc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x528bdc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x528bdc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x528bdc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x528bdc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x528bdc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x528bdc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x528bdc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x528bdc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x528bdc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x528bdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x528bdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x528be8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1596 | `0x528bfc` | **BRANCH** | `` | `(ram, 0x52a0d0, 1)` | Unconditional jump to target address |
| 1597 | `0x528bfc` | **COPY** | `(unique, 0x10002822, 4)` | `(unique, 0x10002e83, 4)` | Direct copy/assignment of a value |
| 1598 | `0x528bfc` | **COPY** | `(unique, 0x1000282e, 4)` | `(unique, 0x10002e87, 4)` | Direct copy/assignment of a value |
| 1599 | `0x528bfc` | **COPY** | `(unique, 0x1000283a, 4)` | `(unique, 0x10002e8b, 4)` | Direct copy/assignment of a value |
| 1600 | `0x528bfc` | **COPY** | `(unique, 0x10002846, 4)` | `(unique, 0x10002e8f, 4)` | Direct copy/assignment of a value |
| 1601 | `0x528bfc` | **COPY** | `(unique, 0x10002852, 4)` | `(unique, 0x10002e93, 4)` | Direct copy/assignment of a value |
| 1602 | `0x528bfc` | **COPY** | `(unique, 0x1000285e, 4)` | `(unique, 0x10002e97, 4)` | Direct copy/assignment of a value |
| 1603 | `0x528bfc` | **COPY** | `(unique, 0x1000286a, 4)` | `(unique, 0x10002e9b, 4)` | Direct copy/assignment of a value |
| 1604 | `0x528bfc` | **COPY** | `(unique, 0x10002876, 4)` | `(unique, 0x10002e9f, 4)` | Direct copy/assignment of a value |
| 1605 | `0x528bfc` | **CAST** | `(unique, 0x10002e83, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1606 | `0x528bfc` | **CAST** | `(unique, 0x10002e87, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 1607 | `0x528bfc` | **CAST** | `(unique, 0x10002e8b, 4)` | `(ram, 0xb001c8, 4)` | Type cast without changing bit representation |
| 1608 | `0x528bfc` | **CAST** | `(unique, 0x10002e8f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1609 | `0x528bfc` | **CAST** | `(unique, 0x10002e93, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1610 | `0x528bfc` | **CAST** | `(unique, 0x10002e97, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1611 | `0x528bfc` | **CAST** | `(unique, 0x10002e9b, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1612 | `0x528bfc` | **CAST** | `(unique, 0x10002e9f, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1613 | `0x528c08` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1614 | `0x528c08` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x528c08` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x528c08` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x528c08` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x528c08` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x528c08` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x528c08` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x528c08` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x528c08` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x528c08` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x528c08` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x528c08` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x528c08` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x528c08` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x528c08` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x528c08` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x528c08` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x528c08` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x528c08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x528c08` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x528c08` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x528c08` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x528c08` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x528c08` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x528c08` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x528c08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x528c08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x528c08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x528c08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x528c08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x528c08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x528c08` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x528c08` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x528c08` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x528c08` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x528c08` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x528c08` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x528c08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x528c08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x528c08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x528c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x528c1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x2, 1)` | Direct function call |
| 1656 | `0x528c1c` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x528c1c` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x528c1c` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x528c1c` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x528c1c` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x528c1c` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x528c1c` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x528c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x528c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x528c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x528c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x528c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x528c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x528c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x528c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x528c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x528c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x528c1c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x528c1c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x528c1c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x528c1c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x528c1c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x528c1c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x528c1c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x528c1c` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x528c1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x528c1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x528c1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x528c1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x528c1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x528c1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x528c1c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x528c1c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x528c1c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x528c1c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x528c1c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x528c1c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x528c1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x528c1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x528c1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x528c1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x528c20` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1698 | `0x528c20` | **CBRANCH** | `` | `(ram, 0x52aa84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1699 | `0x528c28` | **CALL** | `` | `(ram, 0x525464, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 1700 | `0x528c28` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x528c28` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x528c28` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x528c28` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x528c28` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x528c28` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x528c28` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x528c28` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x528c28` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x528c28` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x528c28` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x528c28` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x528c28` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x528c28` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x528c28` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x528c28` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x528c28` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x528c28` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x528c28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x528c28` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x528c28` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x528c28` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x528c28` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x528c28` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x528c28` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x528c28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x528c28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x528c28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x528c28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x528c28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x528c28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x528c28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x528c28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x528c28` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x528c28` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x528c28` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x528c28` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x528c28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x528c28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x528c28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x528c28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x528c2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1742 | `0x528c2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x528c30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1744 | `0x528c30` | **CBRANCH** | `` | `(ram, 0x52aa84, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1745 | `0x528c40` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xb, 1)` | Direct copy/assignment of a value |
| 1746 | `0x528c44` | **BRANCH** | `` | `(ram, 0x529564, 1)` | Unconditional jump to target address |
| 1747 | `0x528c50` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1748 | `0x528c50` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x528c50` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x528c50` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x528c50` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x528c50` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x528c50` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x528c50` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x528c50` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x528c50` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x528c50` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x528c50` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x528c50` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x528c50` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x528c50` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x528c50` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x528c50` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x528c50` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x528c50` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x528c50` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x528c50` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x528c50` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x528c50` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x528c50` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x528c50` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x528c50` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x528c50` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x528c50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x528c50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x528c50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x528c50` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x528c50` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x528c50` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x528c50` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x528c50` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x528c50` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x528c50` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x528c50` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x528c50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x528c50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x528c50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x528c50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x528c64` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x2, 1)` | Direct function call |
| 1790 | `0x528c64` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x528c64` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x528c64` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x528c64` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x528c64` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x528c64` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x528c64` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x528c64` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x528c64` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x528c64` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x528c64` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x528c64` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x528c64` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x528c64` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x528c64` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x528c64` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x528c64` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x528c64` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x528c64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x528c64` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x528c64` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x528c64` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x528c64` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x528c64` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x528c64` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x528c64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x528c64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x528c64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x528c64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x528c64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x528c64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x528c64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x528c64` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x528c64` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x528c64` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x528c64` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x528c64` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x528c64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x528c64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x528c64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x528c64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x528c6c` | **INT_XOR** | `(unique, 0x10002e82, 1)` | `(unique, 0x10000f3b, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 1832 | `0x528c6c` | **SUBPIECE** | `(unique, 0x10000f3b, 1)` | `(unique, 0x10002482, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1833 | `0x528c6c` | **INT_RIGHT** | `(unique, 0x10002482, 4)` | `(unique, 0x10002e7e, 4), (const, 0x1f, 4)` | Unsigned (logical) right bit shift |
| 1834 | `0x528c6c` | **CAST** | `(unique, 0x10002e7e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1835 | `0x528c6c` | **CAST** | `(unique, 0x3f800, 1)` | `(unique, 0x10002e82, 1)` | Type cast without changing bit representation |
| 1836 | `0x528c70` | **BRANCH** | `` | `(ram, 0x52a614, 1)` | Unconditional jump to target address |
| 1837 | `0x528c7c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 1838 | `0x528c7c` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x528c7c` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x528c7c` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x528c7c` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x528c7c` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x528c7c` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x528c7c` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x528c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x528c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x528c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x528c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x528c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x528c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x528c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x528c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x528c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x528c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x528c7c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x528c7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x528c7c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x528c7c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x528c7c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x528c7c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x528c7c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x528c7c` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x528c7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x528c7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x528c7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x528c7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x528c7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x528c7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x528c7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x528c7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x528c7c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x528c7c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x528c7c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x528c7c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x528c7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x528c7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x528c7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x528c7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x130c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x528c7c` | **COPY** | `(unique, 0x1000273a, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1880 | `0x528c7c` | **COPY** | `(unique, 0x10002752, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1881 | `0x528c7c` | **COPY** | `(unique, 0x10002776, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1882 | `0x528c7c` | **COPY** | `(unique, 0x1000278a, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1883 | `0x528c7c` | **COPY** | `(unique, 0x10002796, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 1884 | `0x528c7c` | **COPY** | `(unique, 0x100027a2, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 1885 | `0x528c7c` | **COPY** | `(unique, 0x100027aa, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 1886 | `0x528ca0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x2, 1)` | Direct function call |
| 1887 | `0x528ca0` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x528ca0` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x528ca0` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x528ca0` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x528ca0` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x528ca0` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x528ca0` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x528ca0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x528ca0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x528ca0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x528ca0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x528ca0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x528ca0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x528ca0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x528ca0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x528ca0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x528ca0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x528ca0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x528ca0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x528ca0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x528ca0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x528ca0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x528ca0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x528ca0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x528ca0` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x528ca0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x528ca0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x528ca0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x528ca0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x528ca0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x528ca0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x528ca0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x528ca0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x528ca0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x528ca0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x528ca0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x528ca0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x528ca0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x528ca0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x528ca0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x528ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x528ca4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1929 | `0x528ca4` | **CBRANCH** | `` | `(ram, 0x52aa84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1930 | `0x528cb4` | **INT_SEXT** | `(unique, 0x10002486, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1931 | `0x528cb4` | **INT_SEXT** | `(unique, 0x1000248e, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1932 | `0x528cb4` | **INT_SEXT** | `(unique, 0x10002496, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1933 | `0x528cb4` | **INT_SEXT** | `(unique, 0x1000249e, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1934 | `0x528cb4` | **INT_SEXT** | `(unique, 0x100024a6, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1935 | `0x528cb4` | **INT_SEXT** | `(unique, 0x100024ae, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1936 | `0x528cb4` | **INT_SEXT** | `(unique, 0x100024b6, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1937 | `0x528cb4` | **INT_SEXT** | `(unique, 0x100024be, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1938 | `0x528cb4` | **INT_SEXT** | `(unique, 0x100024c6, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1939 | `0x528cb4` | **INT_SEXT** | `(unique, 0x100024ce, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1940 | `0x528cb4` | **INT_SEXT** | `(unique, 0x100024d6, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1941 | `0x528cb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 1942 | `0x528cb8` | **PTRSUB** | `(unique, 0x1000120d, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 1943 | `0x528cb8` | **PTRADD** | `(unique, 0x10001b15, 8)` | `(unique, 0x1000120d, 8), (unique, 0x10002486, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 1944 | `0x528cb8` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10001b15, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 1945 | `0x528cc0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x81, 1)` | Direct copy/assignment of a value |
| 1946 | `0x528cc4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100023ca, 8)` | Load value from memory address |
| 1947 | `0x528cc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1948 | `0x528cc4` | **PTRSUB** | `(unique, 0x100010dd, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x528cc4` | **PTRSUB** | `(unique, 0x100010ed, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x528cc4` | **PTRADD** | `(unique, 0x10001b25, 8)` | `(unique, 0x100010dd, 8), (unique, 0x1000248e, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 1951 | `0x528cc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001b25, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1952 | `0x528cc4` | **PTRADD** | `(unique, 0x10001b35, 8)` | `(unique, 0x100010ed, 8), (unique, 0x10002496, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 1953 | `0x528cc4` | **PTRSUB** | `(unique, 0x10001b3d, 8)` | `(unique, 0x10001b35, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1954 | `0x528cc4` | **PTRSUB** | `(unique, 0x10001ecd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1955 | `0x528cc4` | **PTRSUB** | `(unique, 0x10001ed5, 8)` | `(unique, 0x10001b3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1956 | `0x528cc4` | **PTRSUB** | `(unique, 0x100023ca, 8)` | `(unique, 0x10001ecd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x528cc4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001ed5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1958 | `0x528cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10002e52, 4)` | Store value to memory address |
| 1959 | `0x528cc8` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x528cc8` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x528cc8` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x528cc8` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x528cc8` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x528cc8` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x528cc8` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x528cc8` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x528cc8` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x528cc8` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x528cc8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x528cc8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x528cc8` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x528cc8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x528cc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x528cc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x528cc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x528cc8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x528cc8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x528cc8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x528cc8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x528cc8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x528cc8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x528cc8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x528cc8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x528cc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x528cc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x528cc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x528cc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x528cc8` | **PTRSUB** | `(unique, 0x1000114d, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 1989 | `0x528cc8` | **PTRADD** | `(unique, 0x10001b4d, 8)` | `(unique, 0x1000114d, 8), (unique, 0x1000249e, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 1990 | `0x528cc8` | **PTRSUB** | `(unique, 0x10001b55, 8)` | `(unique, 0x10001b4d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x528cc8` | **PTRSUB** | `(unique, 0x10001ee5, 8)` | `(unique, 0x10001b55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1992 | `0x528cc8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001ee5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x528cc8` | **CAST** | `(unique, 0x10002e52, 4)` | `(unique, 0x10002776, 4)` | Type cast without changing bit representation |
| 1994 | `0x528ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023e2, 8), (unique, 0x10002e56, 4)` | Store value to memory address |
| 1995 | `0x528ccc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10002e5a, 4)` | Store value to memory address |
| 1996 | `0x528ccc` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x528ccc` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x528ccc` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x528ccc` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x528ccc` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x528ccc` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x528ccc` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x528ccc` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x528ccc` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x528ccc` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x528ccc` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x528ccc` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x528ccc` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x528ccc` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x528ccc` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x528ccc` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x528ccc` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x528ccc` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x528ccc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x528ccc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x528ccc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x528ccc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x528ccc` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x528ccc` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x528ccc` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x528ccc` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x528ccc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x528ccc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x528ccc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x528ccc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x528ccc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x528ccc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x528ccc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x528ccc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x528ccc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x528ccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x528ccc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x528ccc` | **PTRSUB** | `(unique, 0x100010fd, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x528ccc` | **PTRSUB** | `(unique, 0x1000112d, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x528ccc` | **PTRADD** | `(unique, 0x10001b65, 8)` | `(unique, 0x100010fd, 8), (unique, 0x100024a6, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2057 | `0x528ccc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001b65, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x528ccc` | **PTRADD** | `(unique, 0x10001b75, 8)` | `(unique, 0x1000112d, 8), (unique, 0x100024ae, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2059 | `0x528ccc` | **PTRSUB** | `(unique, 0x10001b7d, 8)` | `(unique, 0x10001b75, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2060 | `0x528ccc` | **PTRSUB** | `(unique, 0x10001ef5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x528ccc` | **PTRSUB** | `(unique, 0x10001efd, 8)` | `(unique, 0x10001b7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x528ccc` | **PTRSUB** | `(unique, 0x100023e2, 8)` | `(unique, 0x10001ef5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2063 | `0x528ccc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001efd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2064 | `0x528ccc` | **CAST** | `(unique, 0x10002e56, 4)` | `(unique, 0x1000273a, 4)` | Type cast without changing bit representation |
| 2065 | `0x528ccc` | **CAST** | `(unique, 0x10002e5a, 4)` | `(unique, 0x10002752, 4)` | Type cast without changing bit representation |
| 2066 | `0x528cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023f2, 8), (unique, 0x10002e5e, 4)` | Store value to memory address |
| 2067 | `0x528cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10002e62, 4)` | Store value to memory address |
| 2068 | `0x528cd0` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x528cd0` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x528cd0` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x528cd0` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x528cd0` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x528cd0` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x528cd0` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x528cd0` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x528cd0` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x528cd0` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x528cd0` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x528cd0` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x528cd0` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x528cd0` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x528cd0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x528cd0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x528cd0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x528cd0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x528cd0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x528cd0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x528cd0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x528cd0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x528cd0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x528cd0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x528cd0` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x528cd0` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x528cd0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x528cd0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x528cd0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x528cd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x528cd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x528cd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x528cd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x528cd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x528cd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x528cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x528cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1362, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x528cd0` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2127 | `0x528cd0` | **PTRSUB** | `(unique, 0x1000119d, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2128 | `0x528cd0` | **PTRADD** | `(unique, 0x10001b8d, 8)` | `(unique, 0x1000117d, 8), (unique, 0x100024b6, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2129 | `0x528cd0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001b8d, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2130 | `0x528cd0` | **PTRADD** | `(unique, 0x10001b9d, 8)` | `(unique, 0x1000119d, 8), (unique, 0x100024be, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2131 | `0x528cd0` | **PTRSUB** | `(unique, 0x10001ba5, 8)` | `(unique, 0x10001b9d, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2132 | `0x528cd0` | **PTRSUB** | `(unique, 0x10001f0d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2133 | `0x528cd0` | **PTRSUB** | `(unique, 0x10001f15, 8)` | `(unique, 0x10001ba5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2134 | `0x528cd0` | **PTRSUB** | `(unique, 0x100023f2, 8)` | `(unique, 0x10001f0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2135 | `0x528cd0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001f15, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2136 | `0x528cd0` | **CAST** | `(unique, 0x10002e5e, 4)` | `(unique, 0x1000278a, 4)` | Type cast without changing bit representation |
| 2137 | `0x528cd0` | **CAST** | `(unique, 0x10002e62, 4)` | `(unique, 0x10002796, 4)` | Type cast without changing bit representation |
| 2138 | `0x528cd4` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x10002e66, 4)` | Floating-point subtraction |
| 2139 | `0x528cd4` | **CAST** | `(unique, 0x10002e66, 4)` | `(unique, 0x10002752, 4)` | Type cast without changing bit representation |
| 2140 | `0x528cd8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10002e6a, 4)` | Floating-point subtraction |
| 2141 | `0x528cd8` | **CAST** | `(unique, 0x10002e6a, 4)` | `(unique, 0x10002796, 4)` | Type cast without changing bit representation |
| 2142 | `0x528cdc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (unique, 0x10002e6e, 4)` | Floating-point subtraction |
| 2143 | `0x528cdc` | **CAST** | `(unique, 0x10002e6e, 4)` | `(unique, 0x1000273a, 4)` | Type cast without changing bit representation |
| 2144 | `0x528ce0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10002e72, 4)` | Floating-point subtraction |
| 2145 | `0x528ce0` | **CAST** | `(unique, 0x10002e72, 4)` | `(unique, 0x1000278a, 4)` | Type cast without changing bit representation |
| 2146 | `0x528ce4` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2147 | `0x528ce8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2148 | `0x528cec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2149 | `0x528cec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2150 | `0x528cf0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 2151 | `0x528cf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2152 | `0x528cf8` | **FLOAT_LESS** | `(unique, 0x4400, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 2153 | `0x528cf8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4400, 1)` | Conditional branch based on boolean condition |
| 2154 | `0x528cf8` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x82, 1)` | Direct copy/assignment of a value |
| 2155 | `0x528cf8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(register, 0x4048, 1), (register, 0x4040, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x528cfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x3b200, 1)` | Store value to memory address |
| 2157 | `0x528cfc` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x528cfc` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x528cfc` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x528cfc` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x528cfc` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x528cfc` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x528cfc` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x528cfc` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x528cfc` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x528cfc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x528cfc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x528cfc` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x528cfc` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x528cfc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x528cfc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x528cfc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x528cfc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x528cfc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x528cfc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x528cfc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x528cfc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x528cfc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x528cfc` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x528cfc` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x528cfc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x528cfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x528cfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x528cfc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x528cfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x528cfc` | **PTRSUB** | `(unique, 0x100010ad, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2187 | `0x528cfc` | **PTRADD** | `(unique, 0x10001bb5, 8)` | `(unique, 0x100010ad, 8), (unique, 0x100024c6, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2188 | `0x528cfc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001bb5, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2189 | `0x528d00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10002e76, 4)` | Store value to memory address |
| 2190 | `0x528d00` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x528d00` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x528d00` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x528d00` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x528d00` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x528d00` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x528d00` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x528d00` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x528d00` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x528d00` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x528d00` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x528d00` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x528d00` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x528d00` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x528d00` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x528d00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x528d00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x528d00` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x528d00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x528d00` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x528d00` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x528d00` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x528d00` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x528d00` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x528d00` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x528d00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x528d00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x528d00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x528d00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x528d00` | **PTRSUB** | `(unique, 0x100011cd, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x528d00` | **PTRADD** | `(unique, 0x10001bc5, 8)` | `(unique, 0x100011cd, 8), (unique, 0x100024ce, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2221 | `0x528d00` | **PTRSUB** | `(unique, 0x10001bcd, 8)` | `(unique, 0x10001bc5, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x528d00` | **PTRSUB** | `(unique, 0x10001f25, 8)` | `(unique, 0x10001bcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2223 | `0x528d00` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001f25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2224 | `0x528d00` | **CAST** | `(unique, 0x10002e76, 4)` | `(unique, 0x100027a2, 4)` | Type cast without changing bit representation |
| 2225 | `0x528d04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10002e7a, 4)` | Store value to memory address |
| 2226 | `0x528d04` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x528d04` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x528d04` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x528d04` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x528d04` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x528d04` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x528d04` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x528d04` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x528d04` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x528d04` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x528d04` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x528d04` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x528d04` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x528d04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x528d04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x528d04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x528d04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x528d04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x528d04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x528d04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x528d04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x528d04` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x528d04` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x528d04` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x528d04` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x528d04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x528d04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x528d04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x528d04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x528d04` | **PTRSUB** | `(unique, 0x100011dd, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2256 | `0x528d04` | **PTRADD** | `(unique, 0x10001bdd, 8)` | `(unique, 0x100011dd, 8), (unique, 0x100024d6, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2257 | `0x528d04` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001bdd, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2258 | `0x528d04` | **CAST** | `(unique, 0x10002e7a, 4)` | `(unique, 0x100027aa, 4)` | Type cast without changing bit representation |
| 2259 | `0x528d10` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10001dcf, 8), (unique, 0x10001dc7, 8)` | Direct function call |
| 2260 | `0x528d10` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(unique, 0x10001dd8, 1), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x528d10` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(unique, 0x10001dd9, 1), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x528d10` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(unique, 0x10001dda, 1), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x528d10` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(unique, 0x10001ddb, 1), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x528d10` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(unique, 0x10001ddc, 1), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x528d10` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(unique, 0x10001ddd, 1), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x528d10` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(unique, 0x10001dde, 1), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x528d10` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(unique, 0x10001ddf, 8), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x528d10` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(unique, 0x10001de7, 8), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x528d10` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(unique, 0x10001def, 8), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x528d10` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x10001df7, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x528d10` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x10001dfb, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x528d10` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x10001dff, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x528d10` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x10001e03, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x528d10` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x10001e07, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x528d10` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x10001e0b, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x528d10` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(unique, 0x10001e0f, 8), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x528d10` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x10001e17, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x528d10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(unique, 0x10001e1b, 8), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x528d10` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(unique, 0x10001e23, 1), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x528d10` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(unique, 0x10001e24, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x528d10` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(unique, 0x10001e28, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x528d10` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(unique, 0x10001e2c, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x528d10` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(unique, 0x10001e30, 1), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x528d10` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(unique, 0x10001e31, 2), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x528d10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10001e33, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x528d10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10001e37, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x528d10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x10001e3b, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x528d10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x10001e3f, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x528d10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(unique, 0x10001e43, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x528d10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(unique, 0x10001e47, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x528d10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(unique, 0x10001e4b, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x528d10` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(unique, 0x10001e4f, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x528d10` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(unique, 0x10001e53, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x528d10` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(unique, 0x10001e57, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x528d10` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(unique, 0x10001e5b, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x528d10` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(unique, 0x10001e5f, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x528d10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10001e63, 8), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x528d10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10001e6b, 8), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x528d10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10001e73, 8), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x528d10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001e7b, 4), (const, 0x1308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (unique, 0x10001dd8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2302 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (unique, 0x10001dd9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2303 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (unique, 0x10001dda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2304 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (unique, 0x10001ddb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2305 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (unique, 0x10001ddc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2306 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (unique, 0x10001ddd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2307 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (unique, 0x10001dde, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2308 | `0x528d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (unique, 0x10001ddf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2309 | `0x528d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (unique, 0x10001de7, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x528d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (unique, 0x10001def, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x528d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (unique, 0x10001df7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x528d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (unique, 0x10001dfb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x528d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (unique, 0x10001dff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x528d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (unique, 0x10001e03, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x528d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (unique, 0x10001e07, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x528d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (unique, 0x10001e0b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x528d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (unique, 0x10001e0f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x528d14` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (unique, 0x10001e17, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x528d14` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (unique, 0x10001e1b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x528d14` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (unique, 0x10001e23, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x528d14` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (unique, 0x10001e24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x528d14` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (unique, 0x10001e28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x528d14` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (unique, 0x10001e2c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (unique, 0x10001e30, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (unique, 0x10001e31, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (unique, 0x10001e33, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (unique, 0x10001e37, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (unique, 0x10001e3b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (unique, 0x10001e3f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (unique, 0x10001e43, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2331 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (unique, 0x10001e47, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (unique, 0x10001e4b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (unique, 0x10001e4f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (unique, 0x10001e53, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (unique, 0x10001e57, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (unique, 0x10001e5b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (unique, 0x10001e5f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (unique, 0x10001e63, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (unique, 0x10001e6b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (unique, 0x10001e73, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x528d14` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10001e7b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x528d14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2343 | `0x528d18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dc7, 8), (const, 0x0, 8)` | Store value to memory address |
| 2344 | `0x528d18` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x528d18` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x528d18` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x528d18` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x528d18` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x528d18` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x528d18` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x528d18` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x528d18` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x528d18` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x528d18` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x528d18` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x528d18` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x528d18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x528d18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x528d18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x528d18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x528d18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x528d18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x528d18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x528d18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x528d18` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x528d18` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x528d18` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x528d18` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x528d18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x528d18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x528d18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x528d18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1304, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x528d1c` | **BRANCH** | `` | `(ram, 0x52aa88, 1)` | Unconditional jump to target address |
| 2374 | `0x528d28` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 2375 | `0x528d28` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x528d28` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x528d28` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x528d28` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x528d28` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x528d28` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x528d28` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x528d28` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x528d28` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x528d28` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x528d28` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x528d28` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x528d28` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x528d28` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x528d28` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x528d28` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x528d28` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x528d28` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x528d28` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x528d28` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x528d28` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x528d28` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x528d28` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x528d28` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x528d28` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x528d28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x528d28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x528d28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x528d28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x528d28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x528d28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x528d28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x528d28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x528d28` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x528d28` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x528d28` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x528d28` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x528d28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x528d28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x528d28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x528d28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x528d28` | **COPY** | `(unique, 0x1000273e, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2417 | `0x528d28` | **COPY** | `(unique, 0x10002756, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2418 | `0x528d28` | **COPY** | `(unique, 0x1000277a, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2419 | `0x528d28` | **COPY** | `(unique, 0x1000278e, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 2420 | `0x528d44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x2, 1)` | Direct function call |
| 2421 | `0x528d44` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x528d44` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x528d44` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x528d44` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x528d44` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x528d44` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x528d44` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x528d44` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x528d44` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x528d44` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x528d44` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x528d44` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x528d44` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x528d44` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x528d44` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x528d44` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x528d44` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x528d44` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x528d44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x528d44` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x528d44` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x528d44` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x528d44` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x528d44` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x528d44` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x528d44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x528d44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x528d44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x528d44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x528d44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x528d44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x528d44` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x528d44` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x528d44` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x528d44` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x528d44` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x528d44` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x528d44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x528d44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x528d44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x528d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x528d48` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 2463 | `0x528d48` | **CBRANCH** | `` | `(ram, 0x52aa84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2464 | `0x528d58` | **INT_SEXT** | `(unique, 0x100024de, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2465 | `0x528d58` | **INT_SEXT** | `(unique, 0x100024e6, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2466 | `0x528d58` | **INT_SEXT** | `(unique, 0x100024ee, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2467 | `0x528d58` | **INT_SEXT** | `(unique, 0x100024f6, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2468 | `0x528d58` | **INT_SEXT** | `(unique, 0x100024fe, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2469 | `0x528d58` | **INT_SEXT** | `(unique, 0x10002506, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2470 | `0x528d58` | **INT_SEXT** | `(unique, 0x1000250e, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2471 | `0x528d58` | **INT_SEXT** | `(unique, 0x10002516, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 2472 | `0x528d5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 2473 | `0x528d5c` | **PTRSUB** | `(unique, 0x1000121d, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2474 | `0x528d5c` | **PTRADD** | `(unique, 0x10001bed, 8)` | `(unique, 0x1000121d, 8), (unique, 0x100024de, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2475 | `0x528d5c` | **PTRSUB** | `(register, 0x4098, 8)` | `(unique, 0x10001bed, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 2476 | `0x528d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000240a, 8), (unique, 0x10002e42, 4)` | Store value to memory address |
| 2477 | `0x528d64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10002e46, 4)` | Store value to memory address |
| 2478 | `0x528d64` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x528d64` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x528d64` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x528d64` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x528d64` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x528d64` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x528d64` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x528d64` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x528d64` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x528d64` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x528d64` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x528d64` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x528d64` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x528d64` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x528d64` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x528d64` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x528d64` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x528d64` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x528d64` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x528d64` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x528d64` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x528d64` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x528d64` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x528d64` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x528d64` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x528d64` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x528d64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x528d64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x528d64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x528d64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x528d64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x528d64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x528d64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x528d64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x528d64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x528d64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x528d64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x528d64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x528d64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x528d64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x528d64` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x528d64` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x528d64` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x528d64` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x528d64` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x528d64` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x528d64` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x528d64` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x528d64` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x528d64` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x528d64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x528d64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x528d64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x528d64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x528d64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x528d64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x528d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x528d64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x528d64` | **PTRSUB** | `(unique, 0x1000110d, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2537 | `0x528d64` | **PTRSUB** | `(unique, 0x1000113d, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2538 | `0x528d64` | **PTRADD** | `(unique, 0x10001bfd, 8)` | `(unique, 0x1000110d, 8), (unique, 0x100024e6, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2539 | `0x528d64` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001bfd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2540 | `0x528d64` | **PTRADD** | `(unique, 0x10001c0d, 8)` | `(unique, 0x1000113d, 8), (unique, 0x100024ee, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2541 | `0x528d64` | **PTRSUB** | `(unique, 0x10001c15, 8)` | `(unique, 0x10001c0d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2542 | `0x528d64` | **PTRSUB** | `(unique, 0x10001f35, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2543 | `0x528d64` | **PTRSUB** | `(unique, 0x10001f3d, 8)` | `(unique, 0x10001c15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2544 | `0x528d64` | **PTRSUB** | `(unique, 0x1000240a, 8)` | `(unique, 0x10001f35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2545 | `0x528d64` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10001f3d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x528d64` | **CAST** | `(unique, 0x10002e42, 4)` | `(unique, 0x1000273e, 4)` | Type cast without changing bit representation |
| 2547 | `0x528d64` | **CAST** | `(unique, 0x10002e46, 4)` | `(unique, 0x10002756, 4)` | Type cast without changing bit representation |
| 2548 | `0x528d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10002e4a, 4)` | Store value to memory address |
| 2549 | `0x528d68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000241a, 8), (const, 0x0, 4)` | Store value to memory address |
| 2550 | `0x528d68` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x528d68` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x528d68` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x528d68` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x528d68` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x528d68` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x528d68` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x528d68` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x528d68` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x528d68` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x528d68` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x528d68` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x528d68` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x528d68` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x528d68` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x528d68` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x528d68` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x528d68` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x528d68` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x528d68` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x528d68` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x528d68` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x528d68` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x528d68` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x528d68` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x528d68` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x528d68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x528d68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x528d68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x528d68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x528d68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x528d68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x528d68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x528d68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x528d68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x528d68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x528d68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x528d68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x528d68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x528d68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x528d68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x528d68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x528d68` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x528d68` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x528d68` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x528d68` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x528d68` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x528d68` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x528d68` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x528d68` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x528d68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x528d68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x528d68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x528d68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x528d68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x528d68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x528d68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x528d68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x528d68` | **PTRSUB** | `(unique, 0x1000115d, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2609 | `0x528d68` | **PTRSUB** | `(unique, 0x1000118d, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2610 | `0x528d68` | **PTRADD** | `(unique, 0x10001c25, 8)` | `(unique, 0x1000115d, 8), (unique, 0x100024f6, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2611 | `0x528d68` | **PTRSUB** | `(unique, 0x10001c2d, 8)` | `(unique, 0x10001c25, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2612 | `0x528d68` | **PTRADD** | `(unique, 0x10001c3d, 8)` | `(unique, 0x1000118d, 8), (unique, 0x100024fe, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2613 | `0x528d68` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10001c3d, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2614 | `0x528d68` | **PTRSUB** | `(unique, 0x10001f4d, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2615 | `0x528d68` | **PTRSUB** | `(unique, 0x10001f55, 8)` | `(unique, 0x10001c2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2616 | `0x528d68` | **PTRSUB** | `(unique, 0x1000241a, 8)` | `(unique, 0x10001f4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2617 | `0x528d68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001f55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2618 | `0x528d68` | **CAST** | `(unique, 0x10002e4a, 4)` | `(unique, 0x1000277a, 4)` | Type cast without changing bit representation |
| 2619 | `0x528d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000252e, 8), (const, 0x0, 4)` | Store value to memory address |
| 2620 | `0x528d6c` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x528d6c` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x528d6c` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x528d6c` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x528d6c` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x528d6c` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x528d6c` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x528d6c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x528d6c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x528d6c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x528d6c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x528d6c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x528d6c` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x528d6c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x528d6c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x528d6c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x528d6c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x528d6c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x528d6c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x528d6c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x528d6c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x528d6c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x528d6c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x528d6c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x528d6c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x528d6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x528d6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x528d6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x528d6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x528d6c` | **PTRSUB** | `(unique, 0x100011ad, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2650 | `0x528d6c` | **PTRADD** | `(unique, 0x10001c4d, 8)` | `(unique, 0x100011ad, 8), (unique, 0x10002506, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2651 | `0x528d6c` | **PTRSUB** | `(unique, 0x1000251e, 8)` | `(unique, 0x10001c4d, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2652 | `0x528d6c` | **PTRSUB** | `(unique, 0x10002526, 8)` | `(unique, 0x1000251e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x528d6c` | **PTRSUB** | `(unique, 0x1000252e, 8)` | `(unique, 0x10002526, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2654 | `0x528d6c` | **PTRSUB** | `(unique, 0x10002536, 8)` | `(unique, 0x10001c4d, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 2655 | `0x528d6c` | **PTRSUB** | `(unique, 0x1000253e, 8)` | `(unique, 0x10002536, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2656 | `0x528d6c` | **PTRSUB** | `(unique, 0x10002546, 8)` | `(unique, 0x1000253e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2657 | `0x528d6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002546, 8), (const, 0x0, 4)` | Store value to memory address |
| 2658 | `0x528d70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x84, 1)` | Store value to memory address |
| 2659 | `0x528d70` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x528d70` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x528d70` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x528d70` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x528d70` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x528d70` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x528d70` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x528d70` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x528d70` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x528d70` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x528d70` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x528d70` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x528d70` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x528d70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x528d70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x528d70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x528d70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x528d70` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x528d70` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x528d70` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x528d70` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x528d70` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x528d70` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x528d70` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x528d70` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x528d70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x528d70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x528d70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x528d70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x528d70` | **PTRSUB** | `(unique, 0x100010bd, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2689 | `0x528d70` | **PTRADD** | `(unique, 0x10001c65, 8)` | `(unique, 0x100010bd, 8), (unique, 0x1000250e, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2690 | `0x528d70` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001c65, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 2691 | `0x528d74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10002e4e, 4)` | Store value to memory address |
| 2692 | `0x528d74` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x528d74` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x528d74` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x528d74` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x528d74` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x528d74` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x528d74` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x528d74` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x528d74` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x528d74` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x528d74` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x528d74` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x528d74` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x528d74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x528d74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x528d74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x528d74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x528d74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x528d74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x528d74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x528d74` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x528d74` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x528d74` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x528d74` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x528d74` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x528d74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x528d74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x528d74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x528d74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x528d74` | **PTRSUB** | `(unique, 0x100011ed, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 2722 | `0x528d74` | **PTRADD** | `(unique, 0x10001c75, 8)` | `(unique, 0x100011ed, 8), (unique, 0x10002516, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 2723 | `0x528d74` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001c75, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 2724 | `0x528d74` | **CAST** | `(unique, 0x10002e4e, 4)` | `(unique, 0x1000278e, 4)` | Type cast without changing bit representation |
| 2725 | `0x528d78` | **INT_NOTEQUAL** | `(unique, 0x10001dd7, 1)` | `(unique, 0x10001dcf, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2726 | `0x528d78` | **CBRANCH** | `` | `(ram, 0x528d0c, 1), (unique, 0x10001dd7, 1)` | Conditional branch based on boolean condition |
| 2727 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001dc7, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2728 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001dcf, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2729 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001dd8, 1)` | `(ram, 0xb00848, 1), (ram, 0xb00848, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2730 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001dd9, 1)` | `(ram, 0xb00849, 1), (ram, 0xb00849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2731 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001dda, 1)` | `(ram, 0xb0084a, 1), (ram, 0xb0084a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2732 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001ddb, 1)` | `(ram, 0xb0084b, 1), (ram, 0xb0084b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2733 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001ddc, 1)` | `(ram, 0xb0084c, 1), (ram, 0xb0084c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2734 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001ddd, 1)` | `(ram, 0xb0084d, 1), (ram, 0xb0084d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2735 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001dde, 1)` | `(ram, 0xb0084e, 1), (ram, 0xb0084e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2736 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001ddf, 8)` | `(stack, 0xfffffffffffffe30, 8), (stack, 0xfffffffffffffe30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2737 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001de7, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2738 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001def, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2739 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001df7, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2740 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001dfb, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2741 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001dff, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2742 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e03, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2743 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e07, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2744 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e0b, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2745 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e0f, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2746 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e17, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2747 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e1b, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2748 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e23, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2749 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e24, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2750 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e28, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2751 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e2c, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2752 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e30, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2753 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e31, 2)` | `(ram, 0xaffe40, 2), (ram, 0xaffe40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2754 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e33, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2755 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e37, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2756 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e3b, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2757 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e3f, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2758 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e43, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2759 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e47, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2760 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e4b, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2761 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e4f, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e53, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e57, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e5b, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e5f, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e63, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e6b, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e73, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x528d78` | **MULTIEQUAL** | `(unique, 0x10001e7b, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x528d88` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 2771 | `0x528d88` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x528d88` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x528d88` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x528d88` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x528d88` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x528d88` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x528d88` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x528d88` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x528d88` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x528d88` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x528d88` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x528d88` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x528d88` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x528d88` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x528d88` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x528d88` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x528d88` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x528d88` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x528d88` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x528d88` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x528d88` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x528d88` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x528d88` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x528d88` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x528d88` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x528d88` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x528d88` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x528d88` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x528d88` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x528d88` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x528d88` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x528d88` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x528d88` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x528d88` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x528d88` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x528d88` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x528d88` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x528d88` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x528d88` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x528d88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x528d88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1251, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x528d88` | **COPY** | `(unique, 0x1000275a, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2813 | `0x528d98` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2814 | `0x528d98` | **CBRANCH** | `` | `(ram, 0x52903c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2815 | `0x528da4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002e2a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2816 | `0x528da4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2817 | `0x528da4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2818 | `0x528da4` | **CAST** | `(unique, 0x10002e2a, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2819 | `0x528dac` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2820 | `0x528dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x528db0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2822 | `0x528db0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2823 | `0x528db4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 2824 | `0x528db4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2825 | `0x528db4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2826 | `0x528db8` | **CBRANCH** | `` | `(ram, 0x52903c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2827 | `0x528dbc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000144d, 8)` | Load value from memory address |
| 2828 | `0x528dbc` | **PTRSUB** | `(unique, 0x1000144d, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2829 | `0x528dc4` | **PTRADD** | `(unique, 0x10002e2e, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2830 | `0x528dc4` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10002e2e, 8)` | Type cast without changing bit representation |
| 2831 | `0x528dc8` | **BRANCH** | `` | `(ram, 0x529040, 1)` | Unconditional jump to target address |
| 2832 | `0x528dd4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2833 | `0x528dd4` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x528dd4` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x528dd4` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x528dd4` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x528dd4` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x528dd4` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x528dd4` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x528dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x528dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x528dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x528dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x528dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x528dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x528dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x528dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x528dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x528dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x528dd4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x528dd4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x528dd4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x528dd4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x528dd4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x528dd4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x528dd4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x528dd4` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x528dd4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x528dd4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x528dd4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x528dd4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x528dd4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x528dd4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x528dd4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x528dd4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x528dd4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x528dd4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x528dd4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x528dd4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x528dd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x528dd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x528dd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x528dd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x121e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x528de4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 2875 | `0x528de4` | **CBRANCH** | `` | `(ram, 0x5290e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2876 | `0x528df0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002e16, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2877 | `0x528df0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2878 | `0x528df0` | **CAST** | `(unique, 0x10002e16, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2879 | `0x528df8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2880 | `0x528df8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2881 | `0x528dfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2882 | `0x528dfc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2883 | `0x528e00` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 2884 | `0x528e00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 2885 | `0x528e00` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2886 | `0x528e04` | **CBRANCH** | `` | `(ram, 0x5290e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2887 | `0x528e08` | **LOAD** | `(unique, 0x10002e1a, 8)` | `(const, 0x1b1, 4), (unique, 0x1000145d, 8)` | Load value from memory address |
| 2888 | `0x528e08` | **PTRSUB** | `(unique, 0x1000145d, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2889 | `0x528e08` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10002e1a, 8)` | Type cast without changing bit representation |
| 2890 | `0x528e0c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x9c8, 8)` | Direct copy/assignment of a value |
| 2891 | `0x528e10` | **BRANCH** | `` | `(ram, 0x5290e0, 1)` | Unconditional jump to target address |
| 2892 | `0x528e14` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 2893 | `0x528e18` | **BRANCH** | `` | `(ram, 0x52aa88, 1)` | Unconditional jump to target address |
| 2894 | `0x528e28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xca8920, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 2895 | `0x528e30` | **BRANCH** | `` | `(ram, 0x52a614, 1)` | Unconditional jump to target address |
| 2896 | `0x528e3c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2897 | `0x528e3c` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x528e3c` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x528e3c` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x528e3c` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x528e3c` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x528e3c` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x528e3c` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x528e3c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x528e3c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x528e3c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x528e3c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x528e3c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x528e3c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x528e3c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x528e3c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x528e3c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x528e3c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x528e3c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x528e3c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x528e3c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x528e3c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x528e3c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x528e3c` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x528e3c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x528e3c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x528e3c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x528e3c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x528e3c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x528e3c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x528e3c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x528e3c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x528e3c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x528e3c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x528e3c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x528e3c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x528e3c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x528e3c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x528e3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x528e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x528e4c` | **PIECE** | `(unique, 0x10000f68, 8)` | `(unique, 0x10000f6c, 4), (unique, 0x10000f68, 4)` | Concatenate two values into a larger one |
| 2937 | `0x528e4c` | **COPY** | `(unique, 0x10000f6c, 4)` | `(unique, 0x10002dfa, 4)` | Direct copy/assignment of a value |
| 2938 | `0x528e4c` | **COPY** | `(unique, 0x10000f68, 4)` | `(unique, 0x10002dfe, 4)` | Direct copy/assignment of a value |
| 2939 | `0x528e4c` | **CAST** | `(unique, 0x10002dfa, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2940 | `0x528e4c` | **CAST** | `(unique, 0x10002dfe, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2941 | `0x528e50` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10002e02, 4)` | Direct copy/assignment of a value |
| 2942 | `0x528e50` | **CAST** | `(unique, 0x10002e02, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2943 | `0x528e54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 2944 | `0x528e54` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x528e54` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x528e54` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x528e54` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x528e54` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x528e54` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x528e54` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x528e54` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x528e54` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x528e54` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x528e54` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x528e54` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x528e54` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x528e54` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x528e54` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x528e54` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x528e54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x528e54` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x528e54` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x528e54` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x528e54` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x528e54` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x528e54` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x528e54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x528e54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x528e54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x528e54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x528e54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x528e54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x528e54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x528e54` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x528e54` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x528e54` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x528e54` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x528e54` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x528e54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x528e54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x528e54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x528e54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x528e68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe68, 8)` | Pointer subtraction or struct field offset access |
| 2984 | `0x528e80` | **CALL** | `` | `(ram, 0x331190, 8), (unique, 0x10002e06, 8), (unique, 0x10002e0e, 8),...` | Direct function call |
| 2985 | `0x528e80` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x528e80` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x528e80` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x528e80` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x528e80` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x528e80` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x528e80` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x528e80` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x528e80` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x528e80` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x528e80` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x528e80` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x528e80` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x528e80` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x528e80` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x528e80` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x528e80` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(unique, 0x100028da, 8), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x528e80` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(unique, 0x100028e6, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x528e80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x528e80` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x528e80` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x528e80` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x528e80` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x528e80` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x528e80` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x528e80` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x528e80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x528e80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x528e80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x528e80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x528e80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x528e80` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x528e80` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x528e80` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x528e80` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x528e80` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x528e80` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x528e80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x528e80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x528e80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x528e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1201, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x528e80` | **COPY** | `(unique, 0x100028da, 8)` | `(unique, 0x10000f68, 8)` | Direct copy/assignment of a value |
| 3027 | `0x528e80` | **COPY** | `(unique, 0x100028e6, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 3028 | `0x528e80` | **CAST** | `(unique, 0x10002e06, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3029 | `0x528e80` | **CAST** | `(unique, 0x10002e0e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3030 | `0x528e88` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x6ba, 4)` | Direct copy/assignment of a value |
| 3031 | `0x528e94` | **BRANCH** | `` | `(ram, 0x52a8f8, 1)` | Unconditional jump to target address |
| 3032 | `0x528e94` | **COPY** | `(unique, 0x10002882, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3033 | `0x528ea0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 3034 | `0x528ea0` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x528ea0` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x528ea0` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x528ea0` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x528ea0` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x528ea0` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x528ea0` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x528ea0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x528ea0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x528ea0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x528ea0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x528ea0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x528ea0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x528ea0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x528ea0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x528ea0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x528ea0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x528ea0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x528ea0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x528ea0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x528ea0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x528ea0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x528ea0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x528ea0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x528ea0` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x528ea0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x528ea0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x528ea0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x528ea0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x528ea0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x528ea0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x528ea0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x528ea0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x528ea0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x528ea0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x528ea0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x528ea0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x528ea0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x528ea0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x528ea0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x528ea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x528ea0` | **COPY** | `(unique, 0x10002712, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3076 | `0x528ea0` | **COPY** | `(unique, 0x1000275e, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3077 | `0x528eb0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3078 | `0x528eb0` | **CBRANCH** | `` | `(ram, 0x52a3e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3079 | `0x528ec0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002de2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3080 | `0x528ec0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3081 | `0x528ec0` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3082 | `0x528ec0` | **CAST** | `(unique, 0x10002de2, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3083 | `0x528ec4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3084 | `0x528ec4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3085 | `0x528ec8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3086 | `0x528ec8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3087 | `0x528ecc` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3088 | `0x528ecc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3089 | `0x528ecc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3090 | `0x528ed0` | **CBRANCH** | `` | `(ram, 0x52a3e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3091 | `0x528ed4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001475, 8)` | Load value from memory address |
| 3092 | `0x528ed4` | **PTRSUB** | `(unique, 0x10001475, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3093 | `0x528edc` | **PTRADD** | `(unique, 0x10002de6, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3094 | `0x528edc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10002de6, 8)` | Type cast without changing bit representation |
| 3095 | `0x528ee0` | **BRANCH** | `` | `(ram, 0x52a3e4, 1)` | Unconditional jump to target address |
| 3096 | `0x528eec` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 3097 | `0x528eec` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x528eec` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x528eec` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x528eec` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x528eec` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x528eec` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x528eec` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x528eec` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x528eec` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x528eec` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x528eec` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x528eec` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x528eec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x528eec` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x528eec` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x528eec` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x528eec` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x528eec` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x528eec` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x528eec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x528eec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x528eec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x528eec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x528eec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x528eec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x528eec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x528eec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x528eec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x528eec` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x528eec` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x528eec` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x528eec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x528eec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x528eec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x528eec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x528ef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 3133 | `0x528efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 3134 | `0x528f00` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10002dca, 4)` | Direct copy/assignment of a value |
| 3135 | `0x528f00` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10002dce, 4)` | Direct copy/assignment of a value |
| 3136 | `0x528f00` | **CAST** | `(unique, 0x10002dca, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3137 | `0x528f00` | **CAST** | `(unique, 0x10002dce, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3138 | `0x528f04` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10002dd2, 4)` | Direct copy/assignment of a value |
| 3139 | `0x528f04` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10002dd6, 4)` | Direct copy/assignment of a value |
| 3140 | `0x528f04` | **CAST** | `(unique, 0x10002dd2, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3141 | `0x528f04` | **CAST** | `(unique, 0x10002dd6, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 3142 | `0x528f08` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10002dda, 4)` | Direct copy/assignment of a value |
| 3143 | `0x528f08` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10002dde, 4)` | Direct copy/assignment of a value |
| 3144 | `0x528f08` | **CAST** | `(unique, 0x10002dda, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 3145 | `0x528f08` | **CAST** | `(unique, 0x10002dde, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 3146 | `0x528f20` | **CALL** | `` | `(ram, 0x32c960, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (ram,...` | Direct function call |
| 3147 | `0x528f20` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x528f20` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x528f20` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x528f20` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x528f20` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x528f20` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x528f20` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x528f20` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x528f20` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x528f20` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x528f20` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x48000, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x528f20` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x47c00, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x528f20` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x48000, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x528f20` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x47c00, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x528f20` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x48000, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x528f20` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x47c00, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x528f20` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x528f20` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x528f20` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x528f20` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x528f20` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x528f20` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x528f20` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x528f20` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x528f20` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x528f20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x528f20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x528f20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x528f20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x528f20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x528f20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x528f20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x528f20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x528f20` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x528f20` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x528f20` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x528f20` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x528f20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x528f20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x528f20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x528f20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x528f24` | **BRANCH** | `` | `(ram, 0x52aa84, 1)` | Unconditional jump to target address |
| 3189 | `0x528f30` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0xb, 2)` | Direct function call |
| 3190 | `0x528f30` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x528f30` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x528f30` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x528f30` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x528f30` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x528f30` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x528f30` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x528f30` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x528f30` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x528f30` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x528f30` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x528f30` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x528f30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x528f30` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x528f30` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x528f30` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x528f30` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x528f30` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x528f30` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x528f30` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x528f30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x528f30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x528f30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x528f30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x528f30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x528f30` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x528f30` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x528f30` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x528f30` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x528f30` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x528f30` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x528f30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x528f30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x528f30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x528f30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x528f3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe58, 8)` | Pointer subtraction or struct field offset access |
| 3226 | `0x528f40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe48, 8)` | Pointer subtraction or struct field offset access |
| 3227 | `0x528f48` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10002db2, 4)` | Direct copy/assignment of a value |
| 3228 | `0x528f48` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10002db6, 4)` | Direct copy/assignment of a value |
| 3229 | `0x528f48` | **CAST** | `(unique, 0x10002db2, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3230 | `0x528f48` | **CAST** | `(unique, 0x10002db6, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3231 | `0x528f4c` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10002dba, 4)` | Direct copy/assignment of a value |
| 3232 | `0x528f4c` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10002dbe, 4)` | Direct copy/assignment of a value |
| 3233 | `0x528f4c` | **CAST** | `(unique, 0x10002dba, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3234 | `0x528f4c` | **CAST** | `(unique, 0x10002dbe, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 3235 | `0x528f58` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10002dc2, 4)` | Direct copy/assignment of a value |
| 3236 | `0x528f58` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10002dc6, 4)` | Direct copy/assignment of a value |
| 3237 | `0x528f58` | **CAST** | `(unique, 0x10002dc2, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 3238 | `0x528f58` | **CAST** | `(unique, 0x10002dc6, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 3239 | `0x528f74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3240 | `0x528f7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3241 | `0x528f84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001cc, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3242 | `0x528f8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001d0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3243 | `0x528f94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001d4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3244 | `0x528f9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 3245 | `0x528f9c` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x528f9c` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x528f9c` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x528f9c` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x528f9c` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x528f9c` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x528f9c` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x528f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x528f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x528f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x528f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(unique, 0x48000, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x528f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(unique, 0x47c00, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x528f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(unique, 0x48000, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x528f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(unique, 0x47c00, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x528f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(unique, 0x48000, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x528f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(unique, 0x47c00, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x528f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x528f9c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x528f9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x528f9c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x528f9c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x528f9c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x528f9c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x528f9c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x528f9c` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x528f9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x528f9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x528f9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x528f9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x528f9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x528f9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x528f9c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x528f9c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x528f9c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x528f9c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x528f9c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x528f9c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x528f9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x528f9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x528f9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x528f9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1132, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x528fa0` | **BRANCH** | `` | `(ram, 0x52a608, 1)` | Unconditional jump to target address |
| 3287 | `0x528fac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3288 | `0x528fac` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x528fac` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x528fac` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x528fac` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x528fac` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x528fac` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x528fac` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x528fac` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x528fac` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x528fac` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x528fac` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x528fac` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x528fac` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x528fac` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x528fac` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x528fac` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x528fac` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x528fac` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x528fac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x528fac` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x528fac` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x528fac` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x528fac` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x528fac` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x528fac` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x528fac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x528fac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x528fac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x528fac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x528fac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x528fac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x528fac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x528fac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x528fac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x528fac` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x528fac` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x528fac` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x528fac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x528fac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x528fac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x528fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1069, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x528fbc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3330 | `0x528fbc` | **CBRANCH** | `` | `(ram, 0x52a42c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3331 | `0x528fc8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002da2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3332 | `0x528fc8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3333 | `0x528fc8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3334 | `0x528fc8` | **CAST** | `(unique, 0x10002da2, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3335 | `0x528fd0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3336 | `0x528fd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3337 | `0x528fd4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3338 | `0x528fd4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3339 | `0x528fd8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3340 | `0x528fd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3341 | `0x528fd8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3342 | `0x528fdc` | **CBRANCH** | `` | `(ram, 0x52a42c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3343 | `0x528fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100014a5, 8)` | Load value from memory address |
| 3344 | `0x528fe0` | **PTRSUB** | `(unique, 0x100014a5, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3345 | `0x528fe8` | **PTRADD** | `(unique, 0x10002da6, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3346 | `0x528fe8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002da6, 8)` | Type cast without changing bit representation |
| 3347 | `0x528fec` | **BRANCH** | `` | `(ram, 0x52a430, 1)` | Unconditional jump to target address |
| 3348 | `0x528ff8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 3349 | `0x528ff8` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x528ff8` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x528ff8` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x528ff8` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x528ff8` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x528ff8` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x528ff8` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x528ff8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x528ff8` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x528ff8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x528ff8` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x528ff8` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x528ff8` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x528ff8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x528ff8` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x528ff8` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x528ff8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x528ff8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x528ff8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x528ff8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x528ff8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x528ff8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x528ff8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x528ff8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x528ff8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x528ff8` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x528ff8` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x528ff8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x528ff8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x528ff8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x528ff8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x528ff8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1060, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x529004` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x52ab7c, 8), (unique, 0x1000125d, 8)` | Direct function call |
| 3382 | `0x529004` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3383 | `0x529004` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 3384 | `0x529004` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x529004` | **COPY** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1)` | Direct copy/assignment of a value |
| 3386 | `0x529004` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x529004` | **COPY** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1)` | Direct copy/assignment of a value |
| 3388 | `0x529004` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x529004` | **COPY** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1)` | Direct copy/assignment of a value |
| 3390 | `0x529004` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x529004` | **COPY** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1)` | Direct copy/assignment of a value |
| 3392 | `0x529004` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x529004` | **COPY** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1)` | Direct copy/assignment of a value |
| 3394 | `0x529004` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x529004` | **COPY** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1)` | Direct copy/assignment of a value |
| 3396 | `0x529004` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x529004` | **COPY** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1)` | Direct copy/assignment of a value |
| 3398 | `0x529004` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x529004` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x529004` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x529004` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x529004` | **COPY** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1)` | Direct copy/assignment of a value |
| 3403 | `0x529004` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x529004` | **COPY** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4)` | Direct copy/assignment of a value |
| 3405 | `0x529004` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x529004` | **COPY** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4)` | Direct copy/assignment of a value |
| 3407 | `0x529004` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x529004` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 3409 | `0x529004` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x529004` | **COPY** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1)` | Direct copy/assignment of a value |
| 3411 | `0x529004` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x529004` | **COPY** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2)` | Direct copy/assignment of a value |
| 3413 | `0x529004` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x529004` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3415 | `0x529004` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x529004` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3417 | `0x529004` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x529004` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3419 | `0x529004` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x529004` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3421 | `0x529004` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x529004` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 3423 | `0x529004` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x529004` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 3425 | `0x529004` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x529004` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 3427 | `0x529004` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x529004` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 3429 | `0x529004` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x529004` | **COPY** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4)` | Direct copy/assignment of a value |
| 3431 | `0x529004` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x529004` | **COPY** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4)` | Direct copy/assignment of a value |
| 3433 | `0x529004` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x529004` | **COPY** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4)` | Direct copy/assignment of a value |
| 3435 | `0x529004` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x529004` | **COPY** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4)` | Direct copy/assignment of a value |
| 3437 | `0x529004` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x529004` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3439 | `0x529004` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x529004` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3441 | `0x529004` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x529004` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3443 | `0x529004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1064, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x529004` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3445 | `0x529004` | **PTRSUB** | `(unique, 0x1000125d, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 3446 | `0x52903c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3447 | `0x529040` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x52904c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x2, 1)` | Direct function call |
| 3449 | `0x52904c` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x52904c` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x52904c` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x52904c` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x52904c` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x52904c` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x52904c` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x52904c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x52904c` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x52904c` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x52904c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x52904c` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x52904c` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x52904c` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x52904c` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x52904c` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x52904c` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x52904c` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x52904c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x52904c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x52904c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x52904c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x52904c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x52904c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x52904c` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x52904c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x52904c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x52904c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x52904c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x52904c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x52904c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x52904c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x52904c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x52904c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x52904c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x52904c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x52904c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x52904c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x52904c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x52904c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x52904c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x529050` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 3491 | `0x529050` | **CBRANCH** | `` | `(ram, 0x52aa84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3492 | `0x529060` | **INT_SEXT** | `(unique, 0x1000254e, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3493 | `0x529060` | **INT_SEXT** | `(unique, 0x10002556, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3494 | `0x529060` | **INT_SEXT** | `(unique, 0x1000255e, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3495 | `0x529060` | **INT_SEXT** | `(unique, 0x10002566, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3496 | `0x529060` | **INT_SEXT** | `(unique, 0x1000256e, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3497 | `0x529060` | **INT_SEXT** | `(unique, 0x10002576, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3498 | `0x529064` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 3499 | `0x529064` | **PTRSUB** | `(unique, 0x1000122d, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 3500 | `0x529064` | **PTRADD** | `(unique, 0x10001c85, 8)` | `(unique, 0x1000122d, 8), (unique, 0x1000254e, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 3501 | `0x529064` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10001c85, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3502 | `0x52906c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x83, 1)` | Store value to memory address |
| 3503 | `0x52906c` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x52906c` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x52906c` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x52906c` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x52906c` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x52906c` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x52906c` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x52906c` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x52906c` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x52906c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x52906c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x52906c` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x52906c` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x52906c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x52906c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x52906c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x52906c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x52906c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x52906c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x52906c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x52906c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x52906c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x52906c` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x52906c` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x52906c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x52906c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x52906c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x52906c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x52906c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x129c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x52906c` | **PTRSUB** | `(unique, 0x100010cd, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 3533 | `0x52906c` | **PTRADD** | `(unique, 0x10001c95, 8)` | `(unique, 0x100010cd, 8), (unique, 0x10002556, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 3534 | `0x52906c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001c95, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 3535 | `0x529070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002e36, 8), (const, 0x0, 8)` | Store value to memory address |
| 3536 | `0x529070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000258e, 8), (const, 0x0, 4)` | Store value to memory address |
| 3537 | `0x529070` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x529070` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x529070` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x529070` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x529070` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x529070` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x529070` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x529070` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x529070` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x529070` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x529070` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x529070` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x529070` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x529070` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x529070` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x529070` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x529070` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x529070` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x529070` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x529070` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x529070` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x529070` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x529070` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x529070` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x529070` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x529070` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x529070` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x529070` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x529070` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x529070` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x529070` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x529070` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x529070` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x529070` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x529070` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x529070` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x529070` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x529070` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x529070` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x529070` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x529070` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x529070` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x529070` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x529070` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x529070` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x529070` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x529070` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x529070` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x529070` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x529070` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x529070` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x529070` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x529070` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x529070` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x529070` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x529070` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x529070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x529070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x529070` | **PTRSUB** | `(unique, 0x1000116d, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 3596 | `0x529070` | **PTRSUB** | `(unique, 0x100011bd, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 3597 | `0x529070` | **PTRADD** | `(unique, 0x10001ca5, 8)` | `(unique, 0x1000116d, 8), (unique, 0x1000255e, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 3598 | `0x529070` | **PTRSUB** | `(unique, 0x10001cad, 8)` | `(unique, 0x10001ca5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3599 | `0x529070` | **PTRADD** | `(unique, 0x10001cbd, 8)` | `(unique, 0x100011bd, 8), (unique, 0x10002566, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 3600 | `0x529070` | **PTRSUB** | `(unique, 0x10001f8d, 8)` | `(unique, 0x10001cad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3601 | `0x529070` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001f8d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3602 | `0x529070` | **PTRSUB** | `(unique, 0x1000257e, 8)` | `(unique, 0x10001cbd, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3603 | `0x529070` | **PTRSUB** | `(unique, 0x10002586, 8)` | `(unique, 0x1000257e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3604 | `0x529070` | **PTRSUB** | `(unique, 0x1000258e, 8)` | `(unique, 0x10002586, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3605 | `0x529070` | **PTRSUB** | `(unique, 0x10002596, 8)` | `(unique, 0x10001cbd, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3606 | `0x529070` | **PTRSUB** | `(unique, 0x1000259e, 8)` | `(unique, 0x10002596, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3607 | `0x529070` | **PTRSUB** | `(unique, 0x100025a6, 8)` | `(unique, 0x1000259e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3608 | `0x529070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025a6, 8), (const, 0x0, 4)` | Store value to memory address |
| 3609 | `0x529070` | **CAST** | `(unique, 0x10002e36, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 3610 | `0x529074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025be, 8), (const, 0x0, 4)` | Store value to memory address |
| 3611 | `0x529074` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x529074` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x529074` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x529074` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x529074` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x529074` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x529074` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x529074` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x529074` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x529074` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x529074` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x529074` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x529074` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x529074` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x529074` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x529074` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x529074` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x529074` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x529074` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x529074` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x529074` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x529074` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x529074` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x529074` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x529074` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x529074` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x529074` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x529074` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x529074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x529074` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 3641 | `0x529074` | **PTRADD** | `(unique, 0x10001cd5, 8)` | `(unique, 0x1000111d, 8), (unique, 0x1000256e, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 3642 | `0x529074` | **PTRSUB** | `(unique, 0x100025ae, 8)` | `(unique, 0x10001cd5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3643 | `0x529074` | **PTRSUB** | `(unique, 0x100025b6, 8)` | `(unique, 0x100025ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3644 | `0x529074` | **PTRSUB** | `(unique, 0x100025be, 8)` | `(unique, 0x100025b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3645 | `0x529074` | **PTRSUB** | `(unique, 0x100025c6, 8)` | `(unique, 0x10001cd5, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3646 | `0x529074` | **PTRSUB** | `(unique, 0x100025ce, 8)` | `(unique, 0x100025c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3647 | `0x529074` | **PTRSUB** | `(unique, 0x100025d6, 8)` | `(unique, 0x100025ce, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3648 | `0x529074` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100025d6, 8), (const, 0x0, 4)` | Store value to memory address |
| 3649 | `0x529078` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x10002e3e, 4)` | Store value to memory address |
| 3650 | `0x529078` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x529078` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x529078` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x529078` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x529078` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x529078` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x529078` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x529078` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x529078` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x529078` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x529078` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x529078` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x529078` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x529078` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x529078` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x529078` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x529078` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x529078` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x529078` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x529078` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x529078` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x529078` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x529078` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x529078` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x529078` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x529078` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x529078` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x529078` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x529078` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x529078` | **PTRSUB** | `(unique, 0x100011fd, 8)` | `(const, 0x0, 8), (const, 0xaff838, 8)` | Pointer subtraction or struct field offset access |
| 3680 | `0x529078` | **PTRADD** | `(unique, 0x10001ce5, 8)` | `(unique, 0x100011fd, 8), (unique, 0x10002576, 8), (const, 0x98, 8)` | Pointer arithmetic with element-size scaling |
| 3681 | `0x529078` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10001ce5, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 3682 | `0x529078` | **CAST** | `(unique, 0x10002e3e, 4)` | `(unique, 0x1000275a, 4)` | Type cast without changing bit representation |
| 3683 | `0x52907c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3684 | `0x52907c` | **CBRANCH** | `` | `(ram, 0x529088, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3685 | `0x529084` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | Direct function call |
| 3686 | `0x529084` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x529084` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x529084` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x529084` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x529084` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x529084` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x529084` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x529084` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x529084` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x529084` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x529084` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x529084` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x529084` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x529084` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x529084` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x529084` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x529084` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x529084` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x529084` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x529084` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x529084` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x529084` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x529084` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x529084` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x529084` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x529084` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x529084` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x529084` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x529084` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x529084` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x529084` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x529084` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x529084` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x529084` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x529084` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x529084` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x529084` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x529084` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x529084` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x529084` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x529084` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (ram, 0xb00848, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (ram, 0xb00849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3729 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (ram, 0xb0084a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (ram, 0xb0084b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (ram, 0xb0084c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (ram, 0xb0084d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (ram, 0xb0084e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x529088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (stack, 0xfffffffffffffe30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x529088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x529088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x529088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x529088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x529088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x529088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x529088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3742 | `0x529088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3743 | `0x529088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3744 | `0x529088` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3745 | `0x529088` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3746 | `0x529088` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3747 | `0x529088` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3748 | `0x529088` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3749 | `0x529088` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3750 | `0x529088` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3751 | `0x529088` | **MULTIEQUAL** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (ram, 0xaffe40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3752 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3753 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3754 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3755 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3756 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3757 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3758 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3759 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3760 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3761 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3762 | `0x529088` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3763 | `0x529088` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3764 | `0x529088` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3765 | `0x529088` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x529088` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3767 | `0x529088` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3768 | `0x529090` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a0, 8), (register, 0x4098, 8)` | Store value to memory address |
| 3769 | `0x529090` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x529090` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x529090` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x529090` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x529090` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x529090` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x529090` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x529090` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x529090` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x529090` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x529090` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x529090` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x529090` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x529090` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x529090` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x529090` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x529090` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x529090` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x529090` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x529090` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x529090` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x529090` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x529090` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x529090` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x529090` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x529090` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x529090` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x529090` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x529090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x529094` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4098, 8), (register, 0x40a0, 8)` | Direct function call |
| 3799 | `0x529094` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x529094` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x529094` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x529094` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x529094` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x529094` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x529094` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x529094` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x529094` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x529094` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x529094` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x529094` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x529094` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x529094` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x529094` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x529094` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x529094` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x529094` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x529094` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x529094` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x529094` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x529094` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x529094` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x529094` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x529094` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x529094` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x529094` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x529094` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x529094` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x529094` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x529094` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x529094` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x529094` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x529094` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x529094` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x529094` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x529094` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x529094` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x529094` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x529094` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x529094` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x529098` | **BRANCH** | `` | `(ram, 0x52aa84, 1)` | Unconditional jump to target address |
| 3841 | `0x5290a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3842 | `0x5290a4` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5290a4` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5290a4` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5290a4` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x5290a4` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x5290a4` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x5290a4` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x5290a4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x5290a4` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x5290a4` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x5290a4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x5290a4` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x5290a4` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x5290a4` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x5290a4` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x5290a4` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x5290a4` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x5290a4` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x5290a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x5290a4` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x5290a4` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x5290a4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x5290a4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x5290a4` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x5290a4` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x5290a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x5290a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x5290a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x5290a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x5290a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x5290a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x5290a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x5290a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x5290a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x5290a4` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x5290a4` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x5290a4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x5290a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x5290a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x5290a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x5290a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1024, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x5290b4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3884 | `0x5290b4` | **CBRANCH** | `` | `(ram, 0x5290e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3885 | `0x5290c0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002d9e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3886 | `0x5290c0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3887 | `0x5290c0` | **CAST** | `(unique, 0x10002d9e, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3888 | `0x5290c8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3889 | `0x5290c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3890 | `0x5290cc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3891 | `0x5290cc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3892 | `0x5290d0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3893 | `0x5290d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3894 | `0x5290d0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3895 | `0x5290d4` | **CBRANCH** | `` | `(ram, 0x5290e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3896 | `0x5290d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100014e5, 8)` | Load value from memory address |
| 3897 | `0x5290d8` | **PTRSUB** | `(unique, 0x100014e5, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3898 | `0x5290dc` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xc68, 8)` | Direct copy/assignment of a value |
| 3899 | `0x5290e0` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer multiplication |
| 3900 | `0x5290e0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3901 | `0x5290e0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3902 | `0x5290e0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3903 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (ram, 0xb00848, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3904 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (ram, 0xb00849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3905 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (ram, 0xb0084a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3906 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (ram, 0xb0084b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3907 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (ram, 0xb0084c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3908 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (ram, 0xb0084d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (ram, 0xb0084e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x5290e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (stack, 0xfffffffffffffe30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3911 | `0x5290e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3912 | `0x5290e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3913 | `0x5290e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3914 | `0x5290e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3915 | `0x5290e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3916 | `0x5290e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3917 | `0x5290e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3918 | `0x5290e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3919 | `0x5290e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3920 | `0x5290e0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3921 | `0x5290e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3922 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3923 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3924 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3925 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3926 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (ram, 0xaffe40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3928 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3929 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3930 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3931 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3932 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3933 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3934 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3935 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3936 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3938 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3939 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3940 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3941 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3942 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3943 | `0x5290e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3944 | `0x5290e0` | **PTRSUB** | `(unique, 0x10001fb5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3945 | `0x5290e0` | **PTRADD** | `(unique, 0x10002e22, 8)` | `(unique, 0x10001fb5, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3946 | `0x5290e0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10002e22, 8)` | Type cast without changing bit representation |
| 3947 | `0x5290e4` | **BRANCH** | `` | `(ram, 0x5290ec, 1)` | Unconditional jump to target address |
| 3948 | `0x5290e8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3949 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (ram, 0xb00848, 1), (ram, 0xb00848, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3950 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (ram, 0xb00849, 1), (ram, 0xb00849, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3951 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (ram, 0xb0084a, 1), (ram, 0xb0084a, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (ram, 0xb0084b, 1), (ram, 0xb0084b, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3953 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (ram, 0xb0084c, 1), (ram, 0xb0084c, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3954 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (ram, 0xb0084d, 1), (ram, 0xb0084d, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3955 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (ram, 0xb0084e, 1), (ram, 0xb0084e, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3956 | `0x5290e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (stack, 0xfffffffffffffe30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3957 | `0x5290e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3958 | `0x5290e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3959 | `0x5290e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3960 | `0x5290e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3961 | `0x5290e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3962 | `0x5290e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3963 | `0x5290e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3964 | `0x5290e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3965 | `0x5290e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3966 | `0x5290e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3967 | `0x5290e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3968 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x95f82e, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3969 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x95f830, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3970 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4), (ram, 0x98c298, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3971 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3972 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa82259, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3973 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (ram, 0xaffe40, 2), (ram, 0xaffe40, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3974 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3975 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3976 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3977 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3978 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3979 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3980 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3981 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3982 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3983 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb001d0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3984 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb001d4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3985 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3986 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3987 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3988 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3989 | `0x5290e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3990 | `0x5290ec` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3991 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (ram, 0xb00848, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3992 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (ram, 0xb00849, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3993 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (ram, 0xb0084a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3994 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (ram, 0xb0084b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (ram, 0xb0084c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3996 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (ram, 0xb0084d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3997 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (ram, 0xb0084e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3998 | `0x5290ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (stack, 0xfffffffffffffe30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3999 | `0x5290ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (stack, 0xfffffffffffffe38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4000 | `0x5290ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (stack, 0xfffffffffffffe40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4001 | `0x5290ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (stack, 0xfffffffffffffe48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4002 | `0x5290ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (stack, 0xfffffffffffffe4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4003 | `0x5290ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (stack, 0xfffffffffffffe50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4004 | `0x5290ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (stack, 0xfffffffffffffe58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4005 | `0x5290ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (stack, 0xfffffffffffffe5c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x5290ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (stack, 0xfffffffffffffe60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x5290ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (stack, 0xfffffffffffffe68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4008 | `0x5290ec` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (stack, 0xfffffffffffffe70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x5290ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4010 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (ram, 0x95f82e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (ram, 0x95f830, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4012 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4013 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4014 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (ram, 0xa82259, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (ram, 0xaffe40, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4016 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4017 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4019 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4020 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4023 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4024 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4025 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (ram, 0xb001d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4026 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (ram, 0xb001d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4027 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4028 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4029 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4030 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4031 | `0x5290ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4032 | `0x5290f0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x525648, 8), (ram, 0xb001ac, 4), (register, 0x4008, 8)` | Direct function call |
| 4033 | `0x5290f0` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5290f0` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5290f0` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5290f0` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5290f0` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5290f0` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5290f0` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x5290f0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x5290f0` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x5290f0` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x5290f0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x5290f0` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x5290f0` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x5290f0` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x5290f0` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x5290f0` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x5290f0` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x5290f0` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x5290f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x5290f0` | **INDIRECT** | `(ram, 0x95f82e, 1)` | `(ram, 0x95f82e, 1), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x5290f0` | **INDIRECT** | `(ram, 0x95f830, 4)` | `(ram, 0x95f830, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x5290f0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x5290f0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x5290f0` | **INDIRECT** | `(ram, 0xa82259, 1)` | `(ram, 0xa82259, 1), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x5290f0` | **INDIRECT** | `(ram, 0xaffe40, 2)` | `(ram, 0xaffe40, 2), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x5290f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x5290f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x5290f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x5290f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x5290f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x5290f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x5290f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x5290f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x5290f0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x5290f0` | **INDIRECT** | `(ram, 0xb001d0, 4)` | `(ram, 0xb001d0, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x5290f0` | **INDIRECT** | `(ram, 0xb001d4, 4)` | `(ram, 0xb001d4, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x5290f0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x5290f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x5290f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x5290f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x5290f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1058, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x5290f4` | **BRANCH** | `` | `(ram, 0x529dfc, 1)` | Unconditional jump to target address |
| 4075 | `0x529100` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x9, 2)` | Direct function call |
| 4076 | `0x529100` | **INDIRECT** | `(ram, 0xb00848, 1)` | `(ram, 0xb00848, 1), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x529100` | **INDIRECT** | `(ram, 0xb00849, 1)` | `(ram, 0xb00849, 1), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x529100` | **INDIRECT** | `(ram, 0xb0084a, 1)` | `(ram, 0xb0084a, 1), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x529100` | **INDIRECT** | `(ram, 0xb0084b, 1)` | `(ram, 0xb0084b, 1), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x529100` | **INDIRECT** | `(ram, 0xb0084c, 1)` | `(ram, 0xb0084c, 1), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x529100` | **INDIRECT** | `(ram, 0xb0084d, 1)` | `(ram, 0xb0084d, 1), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x529100` | **INDIRECT** | `(ram, 0xb0084e, 1)` | `(ram, 0xb0084e, 1), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x529100` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x529100` | **INDIRECT** | `(stack, 0xfffffffffffffe38, 8)` | `(stack, 0xfffffffffffffe38, 8), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x529100` | **INDIRECT** | `(stack, 0xfffffffffffffe40, 8)` | `(stack, 0xfffffffffffffe40, 8), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x529100` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 4)` | `(stack, 0xfffffffffffffe48, 4), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x529100` | **INDIRECT** | `(stack, 0xfffffffffffffe4c, 4)` | `(stack, 0xfffffffffffffe4c, 4), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x529100` | **INDIRECT** | `(stack, 0xfffffffffffffe50, 4)` | `(stack, 0xfffffffffffffe50, 4), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x529100` | **INDIRECT** | `(stack, 0xfffffffffffffe58, 4)` | `(stack, 0xfffffffffffffe58, 4), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x529100` | **INDIRECT** | `(stack, 0xfffffffffffffe5c, 4)` | `(stack, 0xfffffffffffffe5c, 4), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x529100` | **INDIRECT** | `(stack, 0xfffffffffffffe60, 4)` | `(stack, 0xfffffffffffffe60, 4), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x529100` | **INDIRECT** | `(stack, 0xfffffffffffffe68, 8)` | `(stack, 0xfffffffffffffe68, 8), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x529100` | **INDIRECT** | `(stack, 0xfffffffffffffe70, 4)` | `(stack, 0xfffffffffffffe70, 4), (const, 0xfaa, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands1700To1799_0x52878c_2.md)