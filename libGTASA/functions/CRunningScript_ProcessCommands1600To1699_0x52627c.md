_Part 1 of 3_ | [Next part](CRunningScript_ProcessCommands1600To1699_0x52627c_2.md)

---

# Function: `ProcessCommands1600To1699`

> **Qualified Name:** `CRunningScript::ProcessCommands1600To1699`

| Property | Value |
| -------- | ----- |
| **Address** | `0x52627c` |
| **Signature** | `Int8 ProcessCommands1600To1699(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 2372 |
| **Body Range** | `0x52627c` .. `0x52878b` |

## Function Metadata

**Comment:**

script9.cpp:1208
DWARF DIE: 72c58e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands1600To1699(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x52627c
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands1600To1699(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetIndexOfGlobalVariable @ 0x32d8a0 | CRunningScript
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: GetPedAttractorManager @ 0x324ce0 | (global)
 * CALLEE: GetPedUsingEffect @ 0x321240 | CPedAttractorManager
 * CALLEE: CollectNextParameterWithoutIncreasingPC @ 0x31ecd0 | CRunningScript
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: GetNewUniqueScriptThingIndex @ 0x32afa0 | CTheScripts
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: Stop @ 0x32bed0 | FxSystem_c
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
 * CALLEE: Kill @ 0x31c9c0 | FxSystem_c
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: GetActualPickupIndex @ 0x31b5c0 | CPickups
 * CALLEE: RemoveFromResourceManager @ 0x32caf0 | CScriptResourceManager
 * CALLEE: UnloadDecisionMaker @ 0x31e910 | CDecisionMakerTypesFileLoader
 * CALLEE: RemoveEntityFromList @ 0x32e990 | CMissionCleanup
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleGunControl @ 0x325c20 | CTaskSimpleGunControl
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: CTaskSimpleThrowControl @ 0x31e8d0 | CTaskSimpleThrowControl
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CTaskComplexEvasiveDiveAndGetUp @ 0x31a150 | CTaskComplexEvasiveDiveAndGetUp
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: SetCustomCarPlateText @ 0x32dc10 | CVehicleModelInfo
 * CALLEE: ClearTasks @ 0x330dc0 | CPedIntelligence
 * CALLEE: UpdateCompareFlag @ 0x330ac0 | CRunningScript
 * CALLEE: GetStatus @ 0x32e7e0 | CPedScriptedTaskRecord
 * CALLEE: GetCarNodeIndexFromDoor @ 0x319880 | CDamageManager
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
 * TYPE: undefined1[17] | undefined1[17
 * TYPE: RwV3d[2] | RwV3d[2
 * TYPE: bool | bool
 * TYPE: long | long
 * TYPE: Bool8 * | Bool8
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTaskSimpleTriggerLookAt * | CTaskSimpleTriggerLookAt
 * TYPE: CPhysical * | CPhysical
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: CWeaponInfo * | CWeaponInfo
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Enum "anon_enum_32": Some values do not have unique names */
/* WARNING: Struct "CTaskComplexPartnerChat": ignoring multiple overlapping fields */
/* script9.cpp:1208
   DWARF DIE: 72c58e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands1600To1699(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands1600To1699(CRunningScript *this,Int32 CurrCommand)

{
  uint uVar1;
  byte bVar2;
  long lVar3;
  int iVar4;
  Bool8 *pBVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  Int8 IVar9;
  Bool8 BVar10;
  bool8 bVar11;
  int32 iVar12;
  Int32 IVar13;
  int iVar14;
  uint uVar15;
  int32 iVar16;
  CPedAttractorManager *this_00;
  CWeaponInfo *pCVar17;
  FxSystem_c *pFVar18;
  CTaskComplexPartnerChat *this_01;
  CTaskComplex *pCVar19;
  CAutomobile *pCVar20;
  CPhysical *pCVar21;
  CTaskSimpleTriggerLookAt *this_02;
  CEntity *pCVar22;
  UInt8 Type;
  CEntity *AttachEntity;
  Int16 IVar23;
  StorageType *pauVar24;
  CTask *pCVar25;
  ulong uVar26;
  StorageType *pauVar27;
  CPed *pCVar28;
  script_effect_struct *psVar29;
  script_effect_struct *psVar30;
  long lVar31;
  ulong uVar32;
  CEffectUserList *pCVar33;
  CVehicleModelInfo *this_03;
  CPed *pCVar34;
  StorageType *pauVar35;
  CVehicle *pCVar36;
  uint8 *puVar37;
  float fVar38;
  undefined2 uVar39;
  undefined2 uVar40;
  RwReal RVar41;
  RwReal RVar42;
  CVector vecPos;
  CVector vecTilt;
  RwV3d local_100;
  CVector local_f0;
  RwV3d local_e0 [2];
  undefined1[17] local_c0 [17];
  bool local_af;
  bool local_ae;
  long local_78;
  
                    /* Unresolved local var: Char[70] ScriptDebugLabel@[DW_OP_breg31(sp): +96]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: Int32 FXSystemIndex@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: Int32 loop@[???]
                       Unresolved local var: CVehicle * pSecondVehicle@[???]
                       Unresolved local var: CPed * pSecondPed@[???]
                       Unresolved local var: CObject * pSecondObj@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: CVector NewCoors@[???]
                       Unresolved local var: CVector ObjRightVec@[???]
                       Unresolved local var: CVector ObjUpVec@[???]
                       Unresolved local var: CVector ObjForwardVec@[???]
                       Unresolved local var: CVector rightVec@[???]
                       Unresolved local var: CVector upVec@[???]
                       Unresolved local var: CVector forwardVec@[???]
                       Unresolved local var: UInt16 GlobalVarIndex@[???]
                       Unresolved local var: float DirX@[???]
                       Unresolved local var: float DirY@[???]
                       Unresolved local var: float DirZ@[???]
                       Unresolved local var: CVector CurrentObjectSpeed@[???]
                       Unresolved local var: CRGBA tempRGBA@[???] */
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  IVar9 = '\0';
  switch(CurrCommand) {
  case 0x642:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iEffectID@[???] */
    CollectParameters(this,2);
    IVar13 = ScriptParams[0];
    uVar15 = CTheScripts::GetActualScriptThingIndex(ScriptParams[1],'\x06');
    if (0x3f < uVar15) goto LAB_00527590;
                    /* Begin: lexical_block_0_0 - Disjoint
                       Unresolved local var: C2dEffect * effect@[???]
                       Unresolved local var: CPed * pPedUsingEffect@[???] */
    this_00 = GetPedAttractorManager();
    pCVar34 = CPedAttractorManager::GetPedUsingEffect
                        (this_00,CScripted2dEffects::ms_effects + (int)uVar15,(CEntity *)0x0);
    if (IVar13 == -1) {
      bVar6 = pCVar34 != (CPed *)0x0;
    }
    else {
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
      if ((IVar13 < 0) ||
         ((uint)CPools::ms_pPedPool->m_aFlags[(uint)IVar13 >> 8] != (IVar13 & 0xffU))) {
        pCVar28 = (CPed *)0x0;
      }
      else {
        pCVar28 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)IVar13 >> 8));
      }
      bVar6 = pCVar28 == pCVar34;
    }
    goto LAB_00527758;
  case 0x643:
                    /* Begin: lexical_block_1
                       Unresolved local var: int iSequenceTaskID@[???]
                       Unresolved local var: int iRepeatMode@[???] */
    CollectParameters(this,2);
    uVar15 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x04');
    if (uVar15 < 0x40) {
                    /* Begin: inline void SetRepeatMode(CTaskComplexSequence * this, int
                       iRepeatMode) */
      IVar9 = '\0';
      CTaskSequences::ms_taskSequence[CTaskSequences::ms_iActiveSequence].m_iRepeatMode =
           ScriptParams[1];
      goto switchD_005262d0_caseD_64a;
    }
    break;
  default:
    IVar9 = -1;
    goto switchD_005262d0_caseD_64a;
  case 0x646:
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iProgress@[???]
                       Unresolved local var: int iStage@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar34 = (CPed *)0x0;
    }
    else {
      pCVar34 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    iVar14 = CPedScriptedTaskRecord::GetStatus(pCVar34,0x618);
                    /* Begin: lexical_block_2_2
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CTaskComplexUseSequence * pTaskSequence@[???] */
    if ((iVar14 == 0) ||
       (pCVar25 = (pCVar34->m_pPedIntelligence->m_taskManager).m_tasks[3], pCVar25 == (CTask *)0x0))
    goto LAB_00527f20;
                    /* Begin: inline int GetProgress1(CTaskComplexUseSequence * this) */
    ScriptParams[0] = *(Int32 *)((long)&pCVar25[1].m_pParent + 4);
    goto LAB_0052853c;
  case 0x647:
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,1);
    if (ScriptParams[0] == -1) {
      this_02 = CTask::operator_new(0x10);
      CTaskSimpleClearLookAt::CTaskSimpleClearLookAt((CTaskSimpleClearLookAt *)this_02);
LAB_00528688:
      CTaskComplexSequence::AddTask
                (CTaskSequences::ms_taskSequence + CTaskSequences::ms_iActiveSequence,
                 (CTask *)this_02);
    }
    else {
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
      if ((ScriptParams[0] < 0) ||
         ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
          (ScriptParams[0] & 0xffU))) {
        pCVar34 = (CPed *)0x0;
      }
      else {
        pCVar34 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
      }
      bVar11 = IKChainManager_c::IsLooking(&g_ikChainMan,pCVar34);
      if (bVar11 != '\0') {
        IKChainManager_c::AbortLookAt(&g_ikChainMan,pCVar34,500);
      }
    }
    break;
  case 0x648:
                    /* Begin: lexical_block_4
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: float fFollowNodeThresholdDistance@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    IVar9 = '\0';
                    /* Begin: inline void SetFollowNodeThresholdDistance(CPedIntelligence * this,
                       float f) */
    *(Int32 *)(*(long *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x538) +
              0x178) = ScriptParams[1];
  case 0x64a:
  case 0x64d:
  case 0x651:
  case 0x659:
  case 0x65a:
  case 0x666:
  case 0x66f:
  case 0x670:
  case 0x671:
  case 0x675:
  case 0x678:
  case 0x68f:
  case 0x69c:
  case 0x69d:
  case 0x69e:
  case 0x69f:
  case 0x6a0:
  case 0x6a1:
    goto switchD_005262d0_caseD_64a;
  case 0x64b:
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: Char[32] FXName@[DW_OP_breg31(sp): +96]
                       Unresolved local var: FxSystem_c * pNewFxSystem@[???]
                       Unresolved local var: RwV3d FXPosition@[???] */
    ReadTextLabelFromScript(this,local_c0,' ');
    CollectParameters(this,4);
    IVar13 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar13,'\x01');
    local_e0[0].y = (RwReal)ScriptParams[1];
    local_e0[0].x = (RwReal)ScriptParams[0];
    local_e0[0].z = (RwReal)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      local_e0[0].z = CWorld::FindGroundZForCoord((float)ScriptParams[0],(float)ScriptParams[1]);
    }
    pFVar18 = FxManager_c::CreateFxSystem
                        (&g_fxMan,local_c0,local_e0,(RwMatrix *)0x0,ScriptParams[3] != 0);
    if (pFVar18 == (FxSystem_c *)0x0) {
      ScriptParams[0] = -1;
    }
    else {
      uVar32 = 0;
      psVar29 = CTheScripts::ScriptEffectSystemArray;
      do {
        psVar30 = psVar29;
                    /* Begin: inline int32 AddScriptEffectSystem(FxSystem_c * pNewFXSystem)
                       Unresolved local var: UInt32 Index@[???] */
        uVar26 = uVar32 + 1;
        if (0x1f < uVar32) break;
        uVar32 = uVar26;
        psVar29 = psVar30 + 1;
      } while (psVar30->bUsed != '\0');
      psVar30->pFXSystem = pFVar18;
      psVar30->bUsed = '\x01';
      ScriptParams[0] = CTheScripts::GetNewUniqueScriptThingIndex((int)uVar26 + -1,'\x01');
      BVar10 = this->IsThisAMissionScript;
joined_r0x00527f04:
      if (BVar10 != '\0') {
        CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\x04');
      }
    }
    goto LAB_0052853c;
  case 0x64c:
    CollectParameters(this,1);
    iVar16 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x01');
    if (-1 < iVar16) {
      IVar9 = '\0';
      if (CTheScripts::ScriptEffectSystemArray[iVar16].pFXSystem == (FxSystem_c *)0x0)
      goto switchD_005262d0_caseD_64a;
      FxSystem_c::Play(CTheScripts::ScriptEffectSystemArray[iVar16].pFXSystem);
    }
    break;
  case 0x64e:
    CollectParameters(this,1);
    iVar16 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x01');
    if (-1 < iVar16) {
      IVar9 = '\0';
      if (CTheScripts::ScriptEffectSystemArray[iVar16].pFXSystem == (FxSystem_c *)0x0)
      goto switchD_005262d0_caseD_64a;
      FxSystem_c::Stop(CTheScripts::ScriptEffectSystemArray[iVar16].pFXSystem);
    }
    break;
  case 0x64f:
    CollectParameters(this,1);
    iVar16 = ScriptParams[0];
    iVar12 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x01');
    if (-1 < iVar12) {
      IVar9 = '\0';
      if (CTheScripts::ScriptEffectSystemArray[iVar12].pFXSystem == (FxSystem_c *)0x0)
      goto switchD_005262d0_caseD_64a;
      FxSystem_c::PlayAndKill(CTheScripts::ScriptEffectSystemArray[iVar12].pFXSystem);
LAB_005266b0:
                    /* Begin: inline void RemoveScriptEffectSystem(int32 ScriptEffectSystemIndex)
                       Unresolved local var: int32 ActualIndex@[???] */
      iVar12 = CTheScripts::GetActualScriptThingIndex(iVar16,'\x01');
      if (iVar12 != -1) {
        CTheScripts::ScriptEffectSystemArray[iVar12].bUsed = '\0';
        CTheScripts::ScriptEffectSystemArray[iVar12].pFXSystem = (FxSystem_c *)0x0;
      }
      if (this->IsThisAMissionScript != '\0') {
        Type = '\x04';
        goto LAB_00526960;
      }
    }
    break;
  case 0x650:
    CollectParameters(this,1);
    iVar16 = ScriptParams[0];
    iVar12 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x01');
    if (-1 < iVar12) {
      IVar9 = '\0';
      if (CTheScripts::ScriptEffectSystemArray[iVar12].pFXSystem == (FxSystem_c *)0x0)
      goto switchD_005262d0_caseD_64a;
      FxSystem_c::Kill(CTheScripts::ScriptEffectSystemArray[iVar12].pFXSystem);
      goto LAB_005266b0;
    }
    break;
  case 0x652:
    CollectParameters(this,1);
    fVar38 = CStats::GetStatValue((UInt16)ScriptParams[0]);
    ScriptParams[0] = (Int32)fVar38;
    goto LAB_0052853c;
  case 0x653:
    CollectParameters(this,1);
    ScriptParams[0] = (Int32)CStats::GetStatValue((UInt16)ScriptParams[0]);
    goto LAB_0052853c;
  case 0x654:
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    IVar9 = '\0';
    uVar1 = *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 100);
    uVar15 = uVar1 | 0x20000000;
    if (ScriptParams[1] == 0) {
      uVar15 = uVar1 & 0xdfffffff;
    }
    *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 100) = uVar15;
    goto switchD_005262d0_caseD_64a;
  case 0x655:
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: int iLookTime@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iObjectID@[???] */
    CollectParameters(this,3);
    if (ScriptParams[2] == -1) {
      iVar16 = 20000;
LAB_00528604:
      if (ScriptParams[1] < 0) goto LAB_005286a0;
LAB_00528608:
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
      if ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_005286a0;
      pCVar22 = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    else {
      iVar16 = ScriptParams[2];
      if (ScriptParams[2] != -2) goto LAB_00528604;
      iVar16 = 999999;
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (-1 < ScriptParams[1]) goto LAB_00528608;
LAB_005286a0:
      pCVar22 = (CEntity *)0x0;
    }
    if (ScriptParams[0] == -1) {
                    /* Begin: lexical_block_9_2
                       Unresolved local var: RwV3d offset@[???] */
      this_02 = CTask::operator_new(0x40);
      CTaskSimpleTriggerLookAt::CTaskSimpleTriggerLookAt
                (this_02,pCVar22,iVar16,-1,(RwV3d)ZEXT812(0),'\x01',0.25,1000,3);
      goto LAB_00528688;
    }
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar34 = (CPed *)0x0;
    }
    else {
      pCVar34 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    IKChainManager_c::LookAt
              (&g_ikChainMan,"COMMAND_TASK_LOOK_AT_OBJECT",pCVar34,pCVar22,iVar16,-1,(RwV3d *)0x0,
               '\0',0.25,500,6,'\x01');
    break;
  case 0x656:
    CollectParameters(this,1);
    for (; (float)ScriptParams[0] < 0.0; ScriptParams[0] = (Int32)((float)ScriptParams[0] + 360.0))
    {
    }
    for (; 360.0 < (float)ScriptParams[0];
        ScriptParams[0] = (Int32)((float)ScriptParams[0] + -360.0)) {
    }
    goto LAB_0052853c;
  case 0x657:
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: eDoors DoorId@[???]
                       Unresolved local var: int32 PanelId@[???] */
    CollectParameters(this,2);
    IVar13 = ScriptParams[1];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar24 = (StorageType *)0x0;
    }
    else {
      pauVar24 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    iVar16 = CDamageManager::GetCarNodeIndexFromDoor(ScriptParams[1]);
    uVar32 = (**(code **)(*(long *)*pauVar24 + 0x110))(pauVar24,IVar13);
    if (((uVar32 & 1) == 0) && (*(long *)(*pauVar24 + (long)iVar16 * 8 + 0x800) != 0)) {
      (**(code **)(*(long *)*pauVar24 + 0xe0))(0x3f800000,pauVar24,0,iVar16,IVar13,1);
    }
    break;
  case 0x65b:
                    /* Begin: lexical_block_11 - Disjoint
                       Unresolved local var: int iPickupID@[???]
                       Unresolved local var: Int32 PickupIndex@[???]
                       Unresolved local var: CVector coordVec@[???] */
    CollectParameters(this,1);
    iVar16 = CPickups::GetActualPickupIndex(ScriptParams[0]);
    if (iVar16 == -1) {
      ScriptParams[0] = 0;
      ScriptParams[1] = 0;
      ScriptParams[2] = -0x3d380000;
    }
    else {
                    /* Begin: inline CVector GetCoors(CPickup * this) */
      ScriptParams[0] = (Int32)((float)(int)CPickups::aPickUps[iVar16].CoorsX * 0.125);
      ScriptParams[1] = (Int32)((float)(int)CPickups::aPickUps[iVar16].CoorsY * 0.125);
      ScriptParams[2] = (Int32)((float)(int)CPickups::aPickUps[iVar16].CoorsZ * 0.125);
    }
    IVar23 = 3;
    goto LAB_00528540;
  case 0x65c:
                    /* Begin: lexical_block_12
                       Unresolved local var: int UniqueID@[???]
                       Unresolved local var: int iDecisionMakerIndex@[???] */
    CollectParameters(this,1);
    iVar16 = ScriptParams[0];
    uVar15 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\a');
    if ((uVar15 < 0x14) &&
       (BVar10 = CScriptResourceManager::RemoveFromResourceManager
                           (&CTheScripts::ScriptResourceManager,iVar16,3,this), BVar10 != '\0')) {
      CDecisionMakerTypesFileLoader::UnloadDecisionMaker(uVar15);
    }
    if (this->IsThisAMissionScript != '\0') {
      Type = '\t';
LAB_00526960:
      CMissionCleanup::RemoveEntityFromList(&CTheScripts::MissionCleanUp,iVar16,Type);
    }
    break;
  case 0x65d:
  case 0x65e:
  case 0x65f:
  case 0x660:
    GetIndexOfGlobalVariable(this);
  case 0x661:
  case 0x662:
    ReadTextLabelFromScript(this,local_c0,'F');
    break;
  case 0x663:
  case 0x664:
    ReadTextLabelFromScript(this,local_c0,'F');
    CollectParameters(this,1);
    break;
  case 0x665:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    ScriptParams[0] =
         (Int32)*(short *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x32);
    goto LAB_0052853c;
  case 0x667:
                    /* Begin: lexical_block_16
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: CVector vecAimTarget@[???] */
    CollectParameters(this,5);
    IVar13 = ScriptParams[0];
    local_c0._0_8_ = CONCAT44(ScriptParams[2],ScriptParams[1]);
    local_c0._8_4_ = ScriptParams[3];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    this_01 = CTask::operator_new(0x50);
    CTaskSimpleGunControl::CTaskSimpleGunControl
              ((CTaskSimpleGunControl *)this_01,(CEntity *)0x0,(CVector *)local_c0,(CVector *)0x0,
               '\0',500,ScriptParams[4]);
    iVar16 = 0x667;
    goto LAB_00527f8c;
  case 0x668:
                    /* Begin: lexical_block_17
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,5);
    IVar13 = ScriptParams[0];
    local_e0[0].x = (RwReal)ScriptParams[1];
    local_e0[0].y = (RwReal)ScriptParams[2];
    local_e0[0].z = (RwReal)ScriptParams[3];
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    if ((ScriptParams[0] == -1) ||
       (pCVar17 = CWeaponInfo::GetWeaponInfo
                            (*(eWeaponType *)
                              (CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] +
                              (long)(char)CPools::ms_pPedPool->m_aStorage
                                          [(uint)ScriptParams[0] >> 8][0x8dc] * 0x20 + 0x730),'\x01'
                            ), (pCVar17->m_nFlags & 0x100) == 0)) {
LAB_00526a8c:
      this_01 = CTask::operator_new(0x50);
      CTaskSimpleGunControl::CTaskSimpleGunControl
                ((CTaskSimpleGunControl *)this_01,(CEntity *)0x0,(CVector *)local_e0,(CVector *)0x0,
                 '\x03',5,ScriptParams[4]);
    }
    else {
      this_01 = CTask::operator_new(0x30);
      CTaskSimpleThrowControl::CTaskSimpleThrowControl
                ((CTaskSimpleThrowControl *)this_01,(CEntity *)0x0,(CVector *)local_e0);
      if (this_01 == (CTaskComplexPartnerChat *)0x0) goto LAB_00526a8c;
    }
    iVar16 = 0x668;
    goto LAB_00527f8c;
  case 0x669:
                    /* Begin: lexical_block_18 - Disjoint
                       Unresolved local var: Char[32] FXName@[DW_OP_breg31(sp): +96]
                       Unresolved local var: RwV3d FXPosition@[???]
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Unresolved local var: FxSystem_c * pNewFxSystem@[???] */
    ReadTextLabelFromScript(this,local_c0,' ');
    CollectParameters(this,5);
    IVar13 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar13,'\x01');
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar27 = (StorageType *)0x0;
    }
    else {
      pauVar27 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    RVar41 = (RwReal)ScriptParams[2];
    RVar42 = (RwReal)ScriptParams[1];
    local_e0[0].z = (RwReal)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      local_e0[0].z = CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
    lVar31 = *(long *)(*pauVar27 + 0x20);
    local_e0[0].x = RVar42;
    local_e0[0].y = RVar41;
    if (lVar31 == 0) {
      (**(code **)(*(long *)*pauVar27 + 0x40))(pauVar27);
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      lVar31 = *(long *)(*pauVar27 + 0x20);
      if (lVar31 == 0) goto LAB_00527f20;
    }
    pFVar18 = FxManager_c::CreateFxSystem
                        (&g_fxMan,local_c0,local_e0,(RwMatrix *)(*(long *)(lVar31 + 8) + 0x20),
                         ScriptParams[4] != 0);
    if (pFVar18 != (FxSystem_c *)0x0) {
      uVar32 = 0;
      psVar29 = CTheScripts::ScriptEffectSystemArray;
      do {
        psVar30 = psVar29 + 1;
        pBVar5 = &psVar29->bUsed;
                    /* Begin: inline int32 AddScriptEffectSystem(FxSystem_c * pNewFXSystem)
                       Unresolved local var: UInt32 Index@[???] */
        uVar26 = uVar32 + 1;
        if (0x1f < uVar32) break;
        uVar32 = uVar26;
        psVar29 = psVar30;
      } while (*pBVar5 != '\0');
LAB_00527edc:
      psVar30[-1].pFXSystem = pFVar18;
      psVar30[-1].bUsed = '\x01';
      ScriptParams[0] = CTheScripts::GetNewUniqueScriptThingIndex((int)uVar26 + -1,'\x01');
      BVar10 = this->IsThisAMissionScript;
      goto joined_r0x00527f04;
    }
    goto LAB_00527f20;
  case 0x66a:
                    /* Begin: lexical_block_19 - Disjoint
                       Unresolved local var: Char[32] FXName@[DW_OP_breg31(sp): +64]
                       Unresolved local var: CVector DirectionVector@[???]
                       Unresolved local var: CVector PositionVector@[???]
                       Unresolved local var: RwMatrix EffectOrientationMatrix@[???]
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Unresolved local var: FxSystem_c * pNewFxSystem@[???] */
    ReadTextLabelFromScript(this,(Char *)local_e0,' ');
    CollectParameters(this,8);
    IVar13 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar13,'\x01');
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar27 = (StorageType *)0x0;
    }
    else {
      pauVar27 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    RVar41 = (RwReal)ScriptParams[2];
    RVar42 = (RwReal)ScriptParams[1];
    local_f0.super_RwV3d.z = (RwReal)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      local_f0.super_RwV3d.z =
           CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
    local_100.y = (RwReal)ScriptParams[5];
    local_100.x = (RwReal)ScriptParams[4];
    local_100.z = (RwReal)ScriptParams[6];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_f0.super_RwV3d.x = RVar42;
    local_f0.super_RwV3d.y = RVar41;
    Fx_c::CreateMatFromVec(&g_fx,(RwMatrix *)local_c0,&local_f0,(CVector *)&local_100);
    lVar31 = *(long *)(*pauVar27 + 0x20);
    if (lVar31 == 0) {
      (**(code **)(*(long *)*pauVar27 + 0x40))(pauVar27);
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      lVar31 = *(long *)(*pauVar27 + 0x20);
      if (lVar31 == 0) goto LAB_00527f20;
    }
    pFVar18 = FxManager_c::CreateFxSystem
                        (&g_fxMan,(char *)local_e0,(RwMatrix *)local_c0,
                         (RwMatrix *)(*(long *)(lVar31 + 8) + 0x20),ScriptParams[7] != 0);
    if (pFVar18 != (FxSystem_c *)0x0) {
      uVar32 = 0;
      psVar29 = CTheScripts::ScriptEffectSystemArray;
      do {
        psVar30 = psVar29 + 1;
        pBVar5 = &psVar29->bUsed;
                    /* Begin: inline int32 AddScriptEffectSystem(FxSystem_c * pNewFXSystem) */
        uVar26 = uVar32 + 1;
        if (0x1f < uVar32) break;
        uVar32 = uVar26;
        psVar29 = psVar30;
      } while (*pBVar5 != '\0');
      goto LAB_00527edc;
    }
    goto LAB_00527f20;
  case 0x66b:
                    /* Begin: lexical_block_20 - Disjoint
                       Unresolved local var: Char[32] FXName@[DW_OP_breg31(sp): +96]
                       Unresolved local var: RwV3d FXPosition@[???]
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Unresolved local var: FxSystem_c * pNewFxSystem@[???] */
    ReadTextLabelFromScript(this,local_c0,' ');
    CollectParameters(this,5);
    IVar13 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar13,'\x01');
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar24 = (StorageType *)0x0;
    }
    else {
      pauVar24 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    RVar41 = (RwReal)ScriptParams[2];
    RVar42 = (RwReal)ScriptParams[1];
    local_e0[0].z = (RwReal)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      local_e0[0].z = CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
    lVar31 = *(long *)(*pauVar24 + 0x20);
    local_e0[0].x = RVar42;
    local_e0[0].y = RVar41;
    if (lVar31 == 0) {
      (**(code **)(*(long *)*pauVar24 + 0x40))(pauVar24);
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      lVar31 = *(long *)(*pauVar24 + 0x20);
      if (lVar31 == 0) goto LAB_00527f20;
    }
    pFVar18 = FxManager_c::CreateFxSystem
                        (&g_fxMan,local_c0,local_e0,(RwMatrix *)(*(long *)(lVar31 + 8) + 0x20),
                         ScriptParams[4] != 0);
    if (pFVar18 != (FxSystem_c *)0x0) {
      uVar32 = 0;
      psVar29 = CTheScripts::ScriptEffectSystemArray;
      do {
        psVar30 = psVar29 + 1;
        pBVar5 = &psVar29->bUsed;
                    /* Begin: inline int32 AddScriptEffectSystem(FxSystem_c * pNewFXSystem) */
        uVar26 = uVar32 + 1;
        if (0x1f < uVar32) break;
        uVar32 = uVar26;
        psVar29 = psVar30;
      } while (*pBVar5 != '\0');
      goto LAB_00527edc;
    }
    goto LAB_00527f20;
  case 0x66c:
                    /* Begin: lexical_block_21 - Disjoint
                       Unresolved local var: Char[32] FXName@[DW_OP_breg31(sp): +64]
                       Unresolved local var: CVector DirectionVector@[???]
                       Unresolved local var: CVector PositionVector@[???]
                       Unresolved local var: RwMatrix EffectOrientationMatrix@[???]
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Unresolved local var: FxSystem_c * pNewFxSystem@[???] */
    ReadTextLabelFromScript(this,(Char *)local_e0,' ');
    CollectParameters(this,8);
    IVar13 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar13,'\x01');
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar24 = (StorageType *)0x0;
    }
    else {
      pauVar24 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    RVar41 = (RwReal)ScriptParams[2];
    RVar42 = (RwReal)ScriptParams[1];
    local_f0.super_RwV3d.z = (RwReal)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      local_f0.super_RwV3d.z =
           CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
    local_100.y = (RwReal)ScriptParams[5];
    local_100.x = (RwReal)ScriptParams[4];
    local_100.z = (RwReal)ScriptParams[6];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_f0.super_RwV3d.x = RVar42;
    local_f0.super_RwV3d.y = RVar41;
    Fx_c::CreateMatFromVec(&g_fx,(RwMatrix *)local_c0,&local_f0,(CVector *)&local_100);
    lVar31 = *(long *)(*pauVar24 + 0x20);
    if (lVar31 == 0) {
      (**(code **)(*(long *)*pauVar24 + 0x40))(pauVar24);
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      lVar31 = *(long *)(*pauVar24 + 0x20);
      if (lVar31 == 0) goto LAB_00527f20;
    }
    pFVar18 = FxManager_c::CreateFxSystem
                        (&g_fxMan,(char *)local_e0,(RwMatrix *)local_c0,
                         (RwMatrix *)(*(long *)(lVar31 + 8) + 0x20),ScriptParams[7] != 0);
    if (pFVar18 != (FxSystem_c *)0x0) {
      uVar32 = 0;
      psVar29 = CTheScripts::ScriptEffectSystemArray;
      do {
        psVar30 = psVar29 + 1;
        pBVar5 = &psVar29->bUsed;
                    /* Begin: inline int32 AddScriptEffectSystem(FxSystem_c * pNewFXSystem) */
        uVar26 = uVar32 + 1;
        if (0x1f < uVar32) break;
        uVar32 = uVar26;
        psVar29 = psVar30;
      } while (*pBVar5 != '\0');
      goto LAB_00527edc;
    }
    goto LAB_00527f20;
  case 0x66d:
                    /* Begin: lexical_block_22 - Disjoint
                       Unresolved local var: Char[32] FXName@[DW_OP_breg31(sp): +96]
                       Unresolved local var: RwV3d FXPosition@[???]
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Unresolved local var: FxSystem_c * pNewFxSystem@[???] */
    ReadTextLabelFromScript(this,local_c0,' ');
    CollectParameters(this,5);
    IVar13 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar13,'\x01');
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar35 = (StorageType *)0x0;
    }
    else {
      pauVar35 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    RVar41 = (RwReal)ScriptParams[2];
    RVar42 = (RwReal)ScriptParams[1];
    local_e0[0].z = (RwReal)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      local_e0[0].z = CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
    lVar31 = *(long *)(*pauVar35 + 0x20);
    local_e0[0].x = RVar42;
    local_e0[0].y = RVar41;
    if (lVar31 == 0) {
      (**(code **)(*(long *)*pauVar35 + 0x40))(pauVar35);
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      lVar31 = *(long *)(*pauVar35 + 0x20);
      if (lVar31 == 0) goto LAB_00527f20;
    }
    pFVar18 = FxManager_c::CreateFxSystem
                        (&g_fxMan,local_c0,local_e0,(RwMatrix *)(*(long *)(lVar31 + 8) + 0x20),
                         ScriptParams[4] != 0);
    if (pFVar18 != (FxSystem_c *)0x0) {
      uVar32 = 0;
      psVar29 = CTheScripts::ScriptEffectSystemArray;
      do {
        psVar30 = psVar29 + 1;
        pBVar5 = &psVar29->bUsed;
                    /* Begin: inline int32 AddScriptEffectSystem(FxSystem_c * pNewFXSystem) */
        uVar26 = uVar32 + 1;
        if (0x1f < uVar32) break;
        uVar32 = uVar26;
        psVar29 = psVar30;
      } while (*pBVar5 != '\0');
      goto LAB_00527edc;
    }
    goto LAB_00527f20;
  case 0x66e:
                    /* Begin: lexical_block_23 - Disjoint
                       Unresolved local var: Char[32] FXName@[DW_OP_breg31(sp): +64]
                       Unresolved local var: CVector DirectionVector@[???]
                       Unresolved local var: CVector PositionVector@[???]
                       Unresolved local var: RwMatrix EffectOrientationMatrix@[???]
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Unresolved local var: FxSystem_c * pNewFxSystem@[???] */
    ReadTextLabelFromScript(this,(Char *)local_e0,' ');
    CollectParameters(this,8);
    IVar13 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar13,'\x01');
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar35 = (StorageType *)0x0;
    }
    else {
      pauVar35 = CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    RVar41 = (RwReal)ScriptParams[2];
    RVar42 = (RwReal)ScriptParams[1];
    local_f0.super_RwV3d.z = (RwReal)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      local_f0.super_RwV3d.z =
           CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
    local_100.y = (RwReal)ScriptParams[5];
    local_100.x = (RwReal)ScriptParams[4];
    local_100.z = (RwReal)ScriptParams[6];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_f0.super_RwV3d.x = RVar42;
    local_f0.super_RwV3d.y = RVar41;
    Fx_c::CreateMatFromVec(&g_fx,(RwMatrix *)local_c0,&local_f0,(CVector *)&local_100);
    lVar31 = *(long *)(*pauVar35 + 0x20);
    if (lVar31 == 0) {
      (**(code **)(*(long *)*pauVar35 + 0x40))(pauVar35);
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      lVar31 = *(long *)(*pauVar35 + 0x20);
      if (lVar31 == 0) goto LAB_00527f20;
    }
    pFVar18 = FxManager_c::CreateFxSystem
                        (&g_fxMan,(char *)local_e0,(RwMatrix *)local_c0,
                         (RwMatrix *)(*(long *)(lVar31 + 8) + 0x20),ScriptParams[7] != 0);
    if (pFVar18 != (FxSystem_c *)0x0) {
      uVar32 = 0;
      psVar29 = CTheScripts::ScriptEffectSystemArray;
      do {
        psVar30 = psVar29 + 1;
        pBVar5 = &psVar29->bUsed;
                    /* Begin: inline int32 AddScriptEffectSystem(FxSystem_c * pNewFXSystem) */
        uVar26 = uVar32 + 1;
        if (0x1f < uVar32) break;
        uVar32 = uVar26;
        psVar29 = psVar30;
      } while (*pBVar5 != '\0');
      goto LAB_00527edc;
    }
LAB_00527f20:
    ScriptParams[0] = -1;
    goto LAB_0052853c;
  case 0x672:
                    /* Begin: lexical_block_24 - Disjoint
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,2);
    IVar13 = ScriptParams[0];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar36 = (CVehicle *)0x0;
    }
    else {
      pCVar36 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_01 = CTask::operator_new(0x38);
    CTaskComplexDestroyCar::CTaskComplexDestroyCar((CTaskComplexDestroyCar *)this_01,pCVar36,0,0,0);
    iVar16 = 0x672;
    goto LAB_00527f8c;
  case 0x673:
                    /* Begin: lexical_block_25
                       Unresolved local var: CVector vecDive@[???]
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,4);
    IVar13 = ScriptParams[0];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_c0._8_4_ = 0.0;
    local_c0._4_4_ = ScriptParams[2];
    local_c0._0_4_ = ScriptParams[1];
    CVector::Normalise((CVector *)local_c0);
    this_01 = CTask::operator_new(0x38);
    CTaskComplexEvasiveDiveAndGetUp::CTaskComplexEvasiveDiveAndGetUp
              ((CTaskComplexEvasiveDiveAndGetUp *)this_01,(CVehicle *)0x0,ScriptParams[3],
               (CVector *)local_c0,true);
    iVar16 = 0x673;
    goto LAB_00527f8c;
  case 0x674:
                    /* Begin: lexical_block_26
                       Unresolved local var: Char[9] CustomPlateString@[DW_OP_breg31(sp): +96]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: CVehicleModelInfo * pVehicleModelInfo@[???] */
    CollectParameters(this,1);
    ReadTextLabelFromScript(this,local_c0,'\t');
    if ((local_c0[0] == '_') || (local_c0[0] == '\0')) {
      local_c0[0] = 0x20;
    }
    if ((local_c0[1] == '\0') || (local_c0[1] == '_')) {
      local_c0[1] = 0x20;
    }
    if ((local_c0[2] == '_') || (local_c0[2] == '\0')) {
      local_c0[2] = 0x20;
    }
    if ((local_c0[3] == '_') || (local_c0[3] == '\0')) {
      local_c0[3] = 0x20;
    }
    if ((local_c0[4] == '_') || (local_c0[4] == '\0')) {
      local_c0[4] = 0x20;
    }
    if ((local_c0[5] == '_') || (local_c0[5] == '\0')) {
      local_c0[5] = 0x20;
    }
    if ((local_c0[6] == '_') || (local_c0[6] == '\0')) {
      local_c0[6] = 0x20;
    }
    if ((local_c0[7] == '_') || (local_c0[7] == '\0')) {
      local_c0[7] = 0x20;
    }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    local_c0._8_4_ = local_c0._8_4_ & 0xffffff00;
    this_03 = (CVehicleModelInfo *)CModelInfo::ms_modelInfoPtrs[ScriptParams[0]];
    if (((this_03 != (CVehicleModelInfo *)0x0) &&
        (uVar15 = (*(this_03->super_CClumpModelInfo).super_CBaseModelInfo._vptr_CBaseModelInfo[5])
                            (this_03), (uVar15 & 0xff) == 6)) &&
       (this_03->pCustomPlateMaterial != (RpMaterial *)0x0)) {
      CVehicleModelInfo::SetCustomCarPlateText(this_03,local_c0);
    }
    break;
  case 0x676:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar36 = (CVehicle *)0x0;
    }
    else {
      pCVar36 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_01 = CTask::operator_new(0x48);
    CTaskComplexShuffleSeats::CTaskComplexShuffleSeats((CTaskComplexShuffleSeats *)this_01,pCVar36);
    iVar16 = 0x676;
    IVar13 = ScriptParams[0];
    goto LAB_00527f8c;
  case 0x677:
                    /* Begin: lexical_block_29 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iOtherPedID@[???]
                       Unresolved local var: int32 numLoops@[???]
                       Unresolved local var: CPed * pOtherPed@[???]
                       Unresolved local var: bool bIsLeader@[???]
                       Unresolved local var: bool bRepeat@[???] */
    CollectParameters(this,4);
    IVar13 = ScriptParams[0];
    bVar6 = ScriptParams[2] != 0;
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar34 = (CPed *)0x0;
    }
    else {
      pCVar34 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    iVar16 = 4;
    if (ScriptParams[3] != 0) {
      iVar16 = -1;
    }
    this_01 = CTask::operator_new(0x90);
    CTaskComplexPartnerChat::CTaskComplexPartnerChat
              (this_01,"COMMAND_TASK_CHAT_WITH_CHAR",pCVar34,bVar6,0.5,iVar16,'\x01','\x01',
               (CVector)(ZEXT412(0) << 0x20));
    iVar16 = 0x677;
LAB_00527f8c:
    GivePedScriptedTask(this,IVar13,(CTask *)this_01,iVar16);
    break;
  case 0x679:
                    /* Begin: lexical_block_30 - Disjoint
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: float Tilt@[???]
                       Unresolved local var: CVector LookAt@[???]
                       Unresolved local var: CVector Offset@[???]
                       Unresolved local var: int16 iSwitchMode@[???] */
    CollectParameters(this,9);
    IVar23 = (Int16)ScriptParams[8];
    local_c0._0_8_ = CONCAT44(ScriptParams[2],ScriptParams[1]);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar32 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar32] == (ScriptParams[0] & 0xffU))) {
      pauVar24 = CPools::ms_pVehiclePool->m_aStorage;
      lVar31 = 0xc68;
      goto LAB_0052716c;
    }
LAB_00527174:
    AttachEntity = (CEntity *)0x0;
    goto LAB_00527178;
  case 0x67a:
                    /* Begin: lexical_block_31 - Disjoint
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: int iVehicleID2@[???]
                       Unresolved local var: float Tilt@[???]
                       Unresolved local var: CVector LookAt@[???]
                       Unresolved local var: CVector Offset@[???]
                       Unresolved local var: int16 iSwitchMode@[???] */
    CollectParameters(this,7);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar23 = (Int16)ScriptParams[6];
    local_c0._0_8_ = CONCAT44(ScriptParams[2],ScriptParams[1]);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      AttachEntity = (CEntity *)0x0;
    }
    else {
      AttachEntity = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8))
      ;
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    }
    if ((ScriptParams[4] < 0) ||
       (uVar32 = (ulong)((uint)ScriptParams[4] >> 8),
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar32] != (ScriptParams[4] & 0xffU)))
    goto LAB_00528050;
    pauVar24 = CPools::ms_pVehiclePool->m_aStorage;
    lVar31 = 0xc68;
LAB_00528048:
    pCVar22 = (CEntity *)(*pauVar24 + uVar32 * lVar31);
    fVar38 = (float)ScriptParams[5];
    goto LAB_005280cc;
  case 0x67b:
                    /* Begin: lexical_block_32 - Disjoint
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: int iCharID@[???]
                       Unresolved local var: float Tilt@[???]
                       Unresolved local var: CVector Offset@[???]
                       Unresolved local var: CVector LookAt@[???]
                       Unresolved local var: int16 iSwitchMode@[???] */
    CollectParameters(this,7);
    local_c0._0_8_ = CONCAT44(ScriptParams[2],ScriptParams[1]);
    IVar23 = (Int16)ScriptParams[6];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      AttachEntity = (CEntity *)0x0;
    }
    else {
      AttachEntity = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8))
      ;
    }
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((-1 < ScriptParams[4]) &&
       (uVar32 = (ulong)((uint)ScriptParams[4] >> 8),
       (uint)CPools::ms_pPedPool->m_aFlags[uVar32] == (ScriptParams[4] & 0xffU))) {
      pauVar24 = (StorageType *)CPools::ms_pPedPool->m_aStorage;
      lVar31 = 0x9c8;
      goto LAB_00528048;
    }
LAB_00528050:
    pCVar22 = (CEntity *)0x0;
    fVar38 = (float)ScriptParams[5];
    goto LAB_005280cc;
  case 0x67c:
                    /* Begin: lexical_block_33
                       Unresolved local var: int iCharID@[???]
                       Unresolved local var: float Tilt@[???]
                       Unresolved local var: CVector Offset@[???]
                       Unresolved local var: CVector LookAt@[???]
                       Unresolved local var: int16 iSwitchMode@[???] */
    CollectParameters(this,9);
    IVar23 = (Int16)ScriptParams[8];
    local_c0._0_8_ = CONCAT44(ScriptParams[2],ScriptParams[1]);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       (uVar32 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pPedPool->m_aFlags[uVar32] != (ScriptParams[0] & 0xffU))) goto LAB_00527174;
    pauVar24 = (StorageType *)CPools::ms_pPedPool->m_aStorage;
    lVar31 = 0x9c8;
LAB_0052716c:
    AttachEntity = (CEntity *)(*pauVar24 + uVar32 * lVar31);
LAB_00527178:
    pCVar22 = (CEntity *)0x0;
    fVar38 = (float)ScriptParams[7];
    local_e0[0].x = (RwReal)ScriptParams[4];
    local_e0[0].y = (RwReal)ScriptParams[5];
    local_e0[0].z = (RwReal)ScriptParams[6];
    goto LAB_005280cc;
  case 0x67d:
                    /* Begin: lexical_block_34 - Disjoint
                       Unresolved local var: int iCharID@[???]
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: float Tilt@[???]
                       Unresolved local var: CVector Offset@[???]
                       Unresolved local var: CVector LookAt@[???]
                       Unresolved local var: int16 iSwitchMode@[???] */
    CollectParameters(this,7);
    local_c0._0_8_ = CONCAT44(ScriptParams[2],ScriptParams[1]);
    IVar23 = (Int16)ScriptParams[6];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[4] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[4] >> 8] !=
        (ScriptParams[4] & 0xffU))) {
      pCVar22 = (CEntity *)0x0;
    }
    else {
      pCVar22 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[4] >> 8));
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    }
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       (uVar32 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pPedPool->m_aFlags[uVar32] != (ScriptParams[0] & 0xffU))) {
LAB_005280b4:
      AttachEntity = (CEntity *)0x0;
      fVar38 = (float)ScriptParams[5];
      goto LAB_005280cc;
    }
    pauVar27 = CPools::ms_pPedPool->m_aStorage;
    goto LAB_005280a8;
  case 0x67e:
                    /* Begin: lexical_block_35 - Disjoint
                       Unresolved local var: int iCharID@[???]
                       Unresolved local var: int iCharID2@[???]
                       Unresolved local var: float Tilt@[???]
                       Unresolved local var: CVector Offset@[???]
                       Unresolved local var: CVector LookAt@[???]
                       Unresolved local var: int16 iSwitchMode@[???] */
    CollectParameters(this,7);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar23 = (Int16)ScriptParams[6];
    local_c0._0_8_ = CONCAT44(ScriptParams[2],ScriptParams[1]);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if ((ScriptParams[4] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[4] >> 8] != (ScriptParams[4] & 0xffU)
       )) {
      pCVar22 = (CEntity *)0x0;
    }
    else {
      pCVar22 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[4] >> 8));
    }
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if ((ScriptParams[0] < 0) ||
       (uVar32 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pPedPool->m_aFlags[uVar32] != (ScriptParams[0] & 0xffU))) goto LAB_005280b4;
    pauVar27 = CPools::ms_pPedPool->m_aStorage;
LAB_005280a8:
    AttachEntity = (CEntity *)(pauVar27 + uVar32);
    fVar38 = (float)ScriptParams[5];
LAB_005280cc:
    local_c0._8_4_ = ScriptParams[3];
    CCamera::TakeControlAttachToEntity
              (&TheCamera,pCVar22,AttachEntity,(CVector *)local_c0,(CVector *)local_e0,fVar38,IVar23
               ,1);
    break;
  case 0x67f:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar9 = '\0';
    bVar2 = CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x61a];
    CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x61a] =
         bVar2 & 0xe0 | bVar2 & 7 | ((byte)ScriptParams[1] & 3) << 3;
    goto switchD_005262d0_caseD_64a;
  case 0x680:
                    /* Begin: lexical_block_38 - Disjoint
                       Unresolved local var: int iAttractorID@[???] */
    CollectParameters(this,2);
    uVar15 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x06');
    IVar13 = ScriptParams[1];
    if (uVar15 < 0x40) {
      pCVar33 = CScripted2dEffects::ms_userLists + (int)uVar15;
      iVar14 = pCVar33->m_userTypes[0];
      CScripted2dEffects::ms_userLists[(int)uVar15].m_bUseList = true;
      if (iVar14 == -1) {
        lVar31 = 0;
      }
      else {
        pCVar33 = (CEffectUserList *)(CScripted2dEffects::ms_userLists[(int)uVar15].m_userTypes + 1)
        ;
        if (pCVar33->m_userTypes[0] == -1) {
          lVar31 = 1;
        }
        else {
          pCVar33 = (CEffectUserList *)
                    (CScripted2dEffects::ms_userLists[(int)uVar15].m_userTypes + 2);
          if (pCVar33->m_userTypes[0] == -1) {
            lVar31 = 2;
          }
          else {
            pCVar33 = (CEffectUserList *)
                      (CScripted2dEffects::ms_userLists[(int)uVar15].m_userTypes + 3);
            if (pCVar33->m_userTypes[0] != -1) break;
            lVar31 = 3;
          }
        }
      }
      IVar9 = '\0';
      pCVar33->m_userTypes[0] = -2;
      CScripted2dEffects::ms_userLists[(int)uVar15].m_userTypesByPedType[lVar31] = IVar13;
      goto switchD_005262d0_caseD_64a;
    }
    break;
  case 0x681:
    CollectParameters(this,8);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar21 = (CPhysical *)0x0;
    }
    else {
      pCVar21 = (CPhysical *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    }
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < ScriptParams[1]) &&
       (uVar32 = (ulong)((uint)ScriptParams[1] >> 8),
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar32] == (ScriptParams[1] & 0xffU))) {
      pauVar24 = CPools::ms_pVehiclePool->m_aStorage;
      lVar31 = 0xc68;
      goto LAB_005283b8;
    }
LAB_005283c0:
    pCVar22 = (CEntity *)0x0;
    goto LAB_005283c4;
  case 0x682:
    CollectParameters(this,5);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar32 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pObjectPool->m_aFlags[uVar32] == (ScriptParams[0] & 0xffU))) {
      pauVar24 = (StorageType *)CPools::ms_pObjectPool->m_aStorage;
      pCVar21 = (CPhysical *)(*pauVar24 + uVar32 * 0x220);
      IVar9 = '\0';
      if (pCVar21 == (CPhysical *)0x0) goto switchD_005262d0_caseD_64a;
      lVar31 = 0x220;
LAB_00527494:
      if (*(long *)(*pauVar24 + uVar32 * lVar31 + 0x150) != 0) {
        CPhysical::DettachEntityFromEntity
                  (pCVar21,((float)ScriptParams[1] * 3.1415927) / 180.0,
                   ((float)ScriptParams[2] * -3.1415927) / 180.0,(float)ScriptParams[3],
                   ScriptParams[4] != 0);
      }
    }
    break;
  case 0x683:
    CollectParameters(this,8);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar21 = (CPhysical *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_00528118;
LAB_00528418:
      pCVar22 = (CEntity *)0x0;
    }
    else {
      pCVar21 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) goto LAB_00528418;
LAB_00528118:
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_00528418;
      pCVar22 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    local_e0[0].x = (RwReal)ScriptParams[2];
    local_e0[0].y = (RwReal)ScriptParams[3];
    local_e0[0].z = (RwReal)ScriptParams[4];
    if ((float)ScriptParams[2] <= -999.9) {
      CPhysical::AttachEntityToEntity(pCVar21,pCVar22,(CVector *)0x0,(RtQuat *)0x0);
      break;
    }
    uVar39 = (undefined2)ScriptParams[4];
    uVar40 = (undefined2)((uint)ScriptParams[4] >> 0x10);
    goto LAB_00528410;
  case 0x684:
    CollectParameters(this,5);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar32 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar32] == (ScriptParams[0] & 0xffU))) {
      pauVar24 = CPools::ms_pVehiclePool->m_aStorage;
      pCVar21 = (CPhysical *)(pauVar24 + uVar32);
      IVar9 = '\0';
      if (pCVar21 == (CPhysical *)0x0) goto switchD_005262d0_caseD_64a;
      lVar31 = 0xc68;
      goto LAB_00527494;
    }
    break;
  case 0x685:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if (((-1 < ScriptParams[0]) &&
        (uVar32 = (ulong)((uint)ScriptParams[0] >> 8),
        (uint)CPools::ms_pObjectPool->m_aFlags[uVar32] == (ScriptParams[0] & 0xffU))) &&
       (pauVar24 = (StorageType *)CPools::ms_pObjectPool->m_aStorage,
       *pauVar24 + uVar32 * 0x220 != (uint8 *)0x0)) {
      lVar31 = 0x220;
LAB_00527584:
      pCVar22 = *(CEntity **)(*pauVar24 + uVar32 * lVar31 + 0x150);
      goto LAB_00527750;
    }
    goto LAB_00527590;
  case 0x686:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if (((-1 < ScriptParams[0]) &&
        (uVar32 = (ulong)((uint)ScriptParams[0] >> 8),
        (uint)CPools::ms_pVehiclePool->m_aFlags[uVar32] == (ScriptParams[0] & 0xffU))) &&
       (pauVar24 = CPools::ms_pVehiclePool->m_aStorage, pauVar24 + uVar32 != (StorageType *)0x0)) {
      lVar31 = 0xc68;
      goto LAB_00527584;
    }
LAB_00527590:
    bVar6 = false;
    goto LAB_00527758;
  case 0x687:
                    /* Begin: lexical_block_53
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    CPedIntelligence::ClearTasks
              (*(CPedIntelligence **)
                (CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x538),true,true);
    break;
  case 0x688:
                    /* Begin: lexical_block_54 - Disjoint
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,4);
    if (ScriptParams[0] == -1) {
      this_02 = CTask::operator_new(0x18);
      bVar6 = ScriptParams[1] != 0;
      bVar7 = ScriptParams[2] != 0;
      bVar8 = ScriptParams[3] != 0;
                    /* Begin: inline void
                       CTaskSimpleTogglePedThreatScanner(CTaskSimpleTogglePedThreatScanner * this,
                       bool bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands) */
      CTaskSimple::CTaskSimple(&this_02->super_CTaskSimple);
      *(bool *)&this_02->m_pEntity = bVar6;
      *(bool *)((long)&this_02->m_pEntity + 1) = bVar7;
      *(bool *)((long)&this_02->m_pEntity + 2) = bVar8;
      (this_02->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_00935b68;
      goto LAB_00528688;
    }
                    /* Begin: lexical_block_54_0 - Disjoint
                       Unresolved local var: CTaskSimpleTogglePedThreatScanner task@[???]
                       Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar34 = (CPed *)0x0;
    }
    else {
      pCVar34 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
                    /* Begin: inline void
                       CTaskSimpleTogglePedThreatScanner(CTaskSimpleTogglePedThreatScanner * this,
                       bool bActivatedEverywhere, bool bActivatedInVehicle, bool
                       bActivatedDuringScriptCommands) */
    bVar6 = ScriptParams[1] != 0;
    bVar7 = ScriptParams[2] != 0;
    bVar8 = ScriptParams[3] != 0;
    CTaskSimple::CTaskSimple((CTaskSimple *)local_c0);
    local_c0._0_8_ = &PTR__CTask_00935b68;
    local_c0[0x10] = bVar6;
    local_af = bVar7;
    local_ae = bVar8;
    CTaskSimpleTogglePedThreatScanner::ProcessPed
              ((CTaskSimpleTogglePedThreatScanner *)local_c0,pCVar34);
    CTask::~CTask((CTask *)local_c0);
    break;
  case 0x689:
                    /* Begin: lexical_block_55 - Disjoint
                       Unresolved local var: eDoors iDoor@[???]
                       Unresolved local var: int32 iDoorIndex@[???]
                       Unresolved local var: bool bState@[???] */
    CollectParameters(this,3);
    IVar13 = ScriptParams[1];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar20 = (CAutomobile *)0x0;
    }
    else {
      pCVar20 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    bVar6 = ScriptParams[2] != 0;
    iVar16 = CDamageManager::GetCarNodeIndexFromDoor(ScriptParams[1]);
    CAutomobile::PopDoor(pCVar20,iVar16,IVar13,bVar6);
    break;
  case 0x68a:
                    /* Begin: lexical_block_56 - Disjoint
                       Unresolved local var: eDoors iDoor@[???]
                       Unresolved local var: int32 iDoorIndex@[???] */
    CollectParameters(this,2);
    IVar13 = ScriptParams[1];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar20 = (CAutomobile *)0x0;
    }
    else {
      pCVar20 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    iVar16 = CDamageManager::GetCarNodeIndexFromDoor(ScriptParams[1]);
    CAutomobile::FixDoor(pCVar20,iVar16,IVar13);
    break;
  case 0x68b:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar24 = (StorageType *)0x0;
      lVar31 = lRam00000000000005a0;
    }
    else {
      pauVar24 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
      lVar31 = *(long *)(*pauVar24 + 0x5a0);
    }
    if (lVar31 != 0) {
                    /* Begin: lexical_block_59
                       Unresolved local var: int iPedID@[???] */
      pCVar19 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
      CTaskComplex::CTaskComplex(pCVar19);
      *(undefined4 *)&pCVar19[1].super_CTask._vptr_CTask = 0;
                    /* Begin: inline CPedPool * GetPedPool(void) */
      *(undefined2 *)((long)&pCVar19[1].super_CTask._vptr_CTask + 4) = 1;
      (pCVar19->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00936b10;
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
      iVar14 = (int)(*(long *)(*pauVar24 + 0x5a0) - (long)CPools::ms_pPedPool->m_aStorage >> 3);
      GivePedScriptedTask(this,(uint)CPools::ms_pPedPool->m_aFlags[iVar14 * 0x39409d09] |
                               iVar14 * 0x409d0900,&pCVar19->super_CTask,0x68b);
    }
    uVar32 = (ulong)(*pauVar24)[0x5ec];
    if ((*pauVar24)[0x5ec] != 0) {
      lVar31 = 0;
      puVar37 = *pauVar24 + 0x5a8;
      iVar14 = 0xfa;
      do {
        if (*(long *)puVar37 != 0) {
                    /* Begin: lexical_block_60
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iDelay@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar15 = rand();
          pCVar19 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
          CTaskComplex::CTaskComplex(pCVar19);
          (pCVar19->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplex_00936b10;
          *(int *)&pCVar19[1].super_CTask._vptr_CTask =
               iVar14 + (int)((float)(uVar15 & 0xffff) * 1.5258789e-05 * 500.0);
          *(undefined2 *)((long)&pCVar19[1].super_CTask._vptr_CTask + 4) = 1;
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
          iVar4 = (int)(*(long *)puVar37 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
          GivePedScriptedTask(this,(uint)CPools::ms_pPedPool->m_aFlags[iVar4 * 0x39409d09] |
                                   iVar4 * 0x409d0900,&pCVar19->super_CTask,0x68b);
          uVar32 = (ulong)(*pauVar24)[0x5ec];
        }
        lVar31 = lVar31 + 1;
        IVar9 = '\0';
        puVar37 = puVar37 + 8;
        iVar14 = iVar14 + 500;
      } while (lVar31 < (long)uVar32);
      goto switchD_005262d0_caseD_64a;
    }
    break;
  case 0x68c:
    CollectParameters(this,1);
    pCVar22 = ((CWorld::Players[ScriptParams[0]].pPed)->super_CPed).m_pEntLockOnTarget;
LAB_00527750:
    bVar6 = pCVar22 != (CEntity *)0x0;
LAB_00527758:
    UpdateCompareFlag(this,bVar6);
    break;
  case 0x68d:
    IVar23 = 3;
    uVar32 = (ulong)TheCamera.ActiveCam;
    ScriptParams[0] = (Int32)TheCamera.Cams[uVar32].Source.super_RwV3d.x;
    ScriptParams[1] = (Int32)TheCamera.Cams[uVar32].Source.super_RwV3d.y;
    ScriptParams[2] = (Int32)TheCamera.Cams[uVar32].Source.super_RwV3d.z;
    goto LAB_00528540;
  case 0x68e:
    IVar23 = 3;
    uVar32 = (ulong)TheCamera.ActiveCam;
    ScriptParams[0] =
         (Int32)(TheCamera.Cams[uVar32].Source.super_RwV3d.x +
                TheCamera.Cams[uVar32].Front.super_RwV3d.x);
    ScriptParams[1] =
         (Int32)(TheCamera.Cams[uVar32].Source.super_RwV3d.y +
                TheCamera.Cams[uVar32].Front.super_RwV3d.y);
    ScriptParams[2] =
         (Int32)(TheCamera.Cams[uVar32].Source.super_RwV3d.z +
                TheCamera.Cams[uVar32].Front.super_RwV3d.z);
    goto LAB_00528540;
  case 0x697:
                    /* Begin: lexical_block_62 - Disjoint
                       Unresolved local var: ePanels iPanel@[???]
                       Unresolved local var: int32 iPanelIndex@[???]
                       Unresolved local var: bool bState@[???] */
    CollectParameters(this,3);
    IVar13 = ScriptParams[1];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar20 = (CAutomobile *)0x0;
    }
    else {
      pCVar20 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    bVar6 = ScriptParams[2] != 0;
    iVar16 = CDamageManager::GetCarNodeIndexFromPanel(ScriptParams[1]);
    CAutomobile::PopPanel(pCVar20,iVar16,IVar13,bVar6);
    break;
  case 0x698:
                    /* Begin: lexical_block_63 - Disjoint
                       Unresolved local var: ePanels iPanel@[???]
                       Unresolved local var: int32 iPanelIndex@[???] */
    CollectParameters(this,2);
    IVar13 = ScriptParams[1];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar20 = (CAutomobile *)0x0;
    }
    else {
      pCVar20 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    iVar16 = CDamageManager::GetCarNodeIndexFromPanel(ScriptParams[1]);
    CAutomobile::FixPanel(pCVar20,iVar16,IVar13);
    break;
  case 0x699:
                    /* Begin: lexical_block_64 - Disjoint
                       Unresolved local var: eWheels iWheel@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar20 = (CAutomobile *)0x0;
    }
    else {
      pCVar20 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CAutomobile::FixTyre(pCVar20,ScriptParams[1]);
    break;
  case 0x69a:
    CollectParameters(this,8);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar21 = (CPhysical *)0x0;
    }
    else {
      pCVar21 = (CPhysical *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) goto LAB_005283c0;
    pCVar22 = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    goto LAB_005283c4;
  case 0x69b:
    CollectParameters(this,8);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar21 = (CPhysical *)0x0;
    }
    else {
      pCVar21 = (CPhysical *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       (uVar32 = (ulong)((uint)ScriptParams[1] >> 8),
       (uint)CPools::ms_pPedPool->m_aFlags[uVar32] != (ScriptParams[1] & 0xffU))) goto LAB_005283c0;
    pauVar24 = (StorageType *)CPools::ms_pPedPool->m_aStorage;
    lVar31 = 0x9c8;
LAB_005283b8:
    pCVar22 = (CEntity *)(*pauVar24 + uVar32 * lVar31);
LAB_005283c4:
    uVar39 = (undefined2)ScriptParams[4];
    uVar40 = (undefined2)((uint)ScriptParams[4] >> 0x10);
LAB_00528410:
    vecTilt.super_RwV3d.z = ((float)ScriptParams[7] * 3.1415927) / 180.0;
    vecTilt.super_RwV3d.y = ((float)ScriptParams[6] * 3.1415927) / 180.0;
    vecTilt.super_RwV3d.x = ((float)ScriptParams[5] * 3.1415927) / 180.0;
    vecPos.super_RwV3d.y = (RwReal)ScriptParams[3];
    vecPos.super_RwV3d.x = (RwReal)ScriptParams[2];
    vecPos.super_RwV3d.z._2_2_ = uVar40;
    vecPos.super_RwV3d.z._0_2_ = uVar39;
    local_e0[0].x = (RwReal)ScriptParams[2];
    local_e0[0].y = (RwReal)ScriptParams[3];
    local_e0[0].z = (RwReal)ScriptParams[4];
    CPhysical::AttachEntityToEntity(pCVar21,pCVar22,vecPos,vecTilt);
    break;
  case 0x6a2:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    IVar23 = 3;
    pauVar24 = CPools::ms_pVehiclePool->m_aStorage;
    uVar15 = (uint)ScriptParams[0] >> 8;
    ScriptParams[0] = (Int32)(*(float *)(pauVar24[uVar15] + 0x68) * 50.0);
    ScriptParams[1] = (Int32)(*(float *)(pauVar24[uVar15] + 0x6c) * 50.0);
    ScriptParams[2] = (Int32)(*(float *)(pauVar24[uVar15] + 0x70) * 50.0);
    goto LAB_00528540;
  case 0x6a3:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline float GetMass(CPhysical * this) */
    ScriptParams[0] =
         *(Int32 *)(CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0xb0);
LAB_0052853c:
    IVar23 = 1;
LAB_00528540:
    StoreParameters(this,IVar23);
  }
  IVar9 = '\0';
switchD_005262d0_caseD_64a:
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5262a0` | **CALLOTHER** | `(unique, 0x100006d8, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5262a4` | **INT_ADD** | `(unique, 0x1000233a, 8)` | `(unique, 0x100006d8, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5262a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5262a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000233a, 8)` | Type cast without changing bit representation |
| 4 | `0x5262c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x5262d0` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x5262d8` | **CALL** | `` | `(ram, 0x32d8a0, 8), (register, 0x4000, 8)` | Direct function call |
| 7 | `0x5262d8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5262d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5262d8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5262d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5262d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5262d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5262d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5262d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5262d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5262d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5262d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5262d8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5262d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5262d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5262d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5262d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1537, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (ram, 0x5a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5262dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5262dc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5262dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5262e8` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 67 | `0x5262e8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5262e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5262e8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5262e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5262e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5262e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5262e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5262e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5262e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5262e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5262e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5262e8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5262e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5262e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5262e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5262e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1533, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5262ec` | **BRANCH** | `` | `(ram, 0x528548, 1)` | Unconditional jump to target address |
| 97 | `0x5262f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x5262fc` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 99 | `0x5262fc` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5262fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5262fc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5262fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5262fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5262fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5262fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5262fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5262fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5262fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5262fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5262fc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5262fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5262fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5262fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5262fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1523, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x526308` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 129 | `0x526308` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x526308` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x526308` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x526308` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x526308` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x526308` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x526308` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x526308` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x526308` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x526308` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x526308` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x526308` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x526308` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x526308` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x526308` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x526308` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1527, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x52630c` | **BRANCH** | `` | `(ram, 0x528548, 1)` | Unconditional jump to target address |
| 159 | `0x526318` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 160 | `0x526318` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x526318` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x526318` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x526318` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x526318` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x526318` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x526318` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x526318` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x526318` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x526318` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x526318` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x526318` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x526318` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x526318` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x526318` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x526318` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x526318` | **COPY** | `(unique, 0x1000215f, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 190 | `0x52632c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001b0, 4), (const, 0x6, 1)` | Direct function call |
| 191 | `0x52632c` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x52632c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x52632c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x52632c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x52632c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x52632c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x52632c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x52632c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x52632c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x52632c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x52632c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x52632c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x52632c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x52632c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x52632c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x52632c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x526334` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3f, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 221 | `0x526334` | **CBRANCH** | `` | `(ram, 0x527590, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 222 | `0x526340` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10002a8f, 4)` | Sign-extend integer to a larger bit-width |
| 223 | `0x526340` | **CAST** | `(unique, 0x10002a8f, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 224 | `0x526344` | **PTRSUB** | `(unique, 0x10000ed6, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x526344` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000ed6, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 226 | `0x526348` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324ce0, 8)` | Direct function call |
| 227 | `0x526348` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x526348` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x526348` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x526348` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x526348` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x526348` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x526348` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x526348` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x526348` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x526348` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x526348` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x526348` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x526348` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x526348` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x526348` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x526348` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1aa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x526354` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321240, 8), (register, 0x4000, 8), (unique, 0x24100, 8), (con...` | Direct function call |
| 257 | `0x526354` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x526354` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x526354` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x526354` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x526354` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x526354` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x526354` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x526354` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x526354` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x526354` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x526354` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x526354` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x526354` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x526354` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x526354` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x526354` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1aad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x526358` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000215f, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 287 | `0x52635c` | **CBRANCH** | `` | `(ram, 0x52873c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x526360` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x1000215f, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 289 | `0x526360` | **CBRANCH** | `` | `(ram, 0x52872c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 290 | `0x52636c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002a93, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 291 | `0x52636c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 292 | `0x52636c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 293 | `0x52636c` | **CAST** | `(unique, 0x10002a93, 4)` | `(unique, 0x1000215f, 4)` | Type cast without changing bit representation |
| 294 | `0x526374` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x526374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x526378` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x526378` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 298 | `0x52637c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x1000215f, 4), (const, 0xff, 4)` | Bitwise AND |
| 299 | `0x52637c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 300 | `0x52637c` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 301 | `0x526380` | **CBRANCH** | `` | `(ram, 0x52872c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 302 | `0x526384` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000efe, 8)` | Load value from memory address |
| 303 | `0x526384` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x52638c` | **PTRADD** | `(unique, 0x10002a97, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x52638c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002a97, 8)` | Type cast without changing bit representation |
| 306 | `0x526390` | **BRANCH** | `` | `(ram, 0x528730, 1)` | Unconditional jump to target address |
| 307 | `0x52639c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 308 | `0x52639c` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x52639c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x52639c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x52639c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x52639c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x52639c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x52639c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x52639c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x52639c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x52639c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x52639c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x52639c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x52639c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x52639c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x52639c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x52639c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5263b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x4, 1)` | Direct function call |
| 338 | `0x5263b0` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5263b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5263b0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5263b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5263b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5263b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5263b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5263b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5263b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5263b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5263b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5263b0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5263b0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5263b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5263b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5263b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5263b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 368 | `0x5263b8` | **CBRANCH** | `` | `(ram, 0x528548, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 369 | `0x5263d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0x98cd98, 4)` | Sign-extend integer to a larger bit-width |
| 370 | `0x5263d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 371 | `0x5263e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xb001b0, 4)` | Store value to memory address |
| 372 | `0x5263e0` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5263e0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5263e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5263e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5263e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5263e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5263e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5263e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5263e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5263e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5263e0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5263e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5263e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5263e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5263e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5263e0` | **PTRSUB** | `(unique, 0x10000e6e, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x5263e0` | **PTRADD** | `(unique, 0x100015c6, 8)` | `(unique, 0x10000e6e, 8), (register, 0x4040, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x5263e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015c6, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5263e4` | **BRANCH** | `` | `(ram, 0x52854c, 1)` | Unconditional jump to target address |
| 391 | `0x5263e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 392 | `0x5263ec` | **BRANCH** | `` | `(ram, 0x52854c, 1)` | Unconditional jump to target address |
| 393 | `0x5263f8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 394 | `0x5263f8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5263f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5263f8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5263f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5263f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5263f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5263f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5263f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5263f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5263f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5263f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5263f8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5263f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5263f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5263f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5263f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1a0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x526408` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 424 | `0x526408` | **CBRANCH** | `` | `(ram, 0x527a20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 425 | `0x526414` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002a73, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 426 | `0x526414` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 427 | `0x526414` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 428 | `0x526414` | **CAST** | `(unique, 0x10002a73, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 429 | `0x52641c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x52641c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x526420` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x526420` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 433 | `0x526424` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 434 | `0x526424` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 435 | `0x526424` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 436 | `0x526428` | **CBRANCH** | `` | `(ram, 0x527a20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 437 | `0x52642c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f16, 8)` | Load value from memory address |
| 438 | `0x52642c` | **PTRSUB** | `(unique, 0x10000f16, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x526434` | **PTRADD** | `(unique, 0x10002a77, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x526434` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10002a77, 8)` | Type cast without changing bit representation |
| 441 | `0x526438` | **BRANCH** | `` | `(ram, 0x527a24, 1)` | Unconditional jump to target address |
| 442 | `0x526444` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 443 | `0x526444` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x526444` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x526444` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x526444` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x526444` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x526444` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x526444` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x526444` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x526444` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x526444` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x526444` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x526444` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x526444` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x526444` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x526444` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x526444` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x526454` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 473 | `0x526458` | **CBRANCH** | `` | `(ram, 0x528520, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 474 | `0x52645c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 475 | `0x52645c` | **CBRANCH** | `` | `(ram, 0x52848c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 476 | `0x526468` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002a67, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 477 | `0x526468` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 478 | `0x526468` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 479 | `0x526468` | **CAST** | `(unique, 0x10002a67, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 480 | `0x526470` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x526470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x526474` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x526474` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 484 | `0x526478` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 485 | `0x526478` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 486 | `0x526478` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 487 | `0x52647c` | **CBRANCH** | `` | `(ram, 0x52848c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 488 | `0x526480` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f26, 8)` | Load value from memory address |
| 489 | `0x526480` | **PTRSUB** | `(unique, 0x10000f26, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x526488` | **PTRADD** | `(unique, 0x10002a6b, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 491 | `0x526488` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10002a6b, 8)` | Type cast without changing bit representation |
| 492 | `0x52648c` | **BRANCH** | `` | `(ram, 0x528490, 1)` | Unconditional jump to target address |
| 493 | `0x526498` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 494 | `0x526498` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x526498` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x526498` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x526498` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x526498` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x526498` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x526498` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x526498` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x526498` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x526498` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x526498` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x526498` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x526498` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x526498` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x526498` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x526498` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x198e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5264ac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 524 | `0x5264b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f2e, 8)` | Load value from memory address |
| 525 | `0x5264b8` | **PTRSUB** | `(unique, 0x10000f2e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x5264c0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002a43, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 527 | `0x5264c0` | **CAST** | `(unique, 0x10002a43, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 528 | `0x5264c4` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 529 | `0x5264c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002a47, 8)` | Load value from memory address |
| 530 | `0x5264c8` | **PTRADD** | `(unique, 0x100017f8, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 531 | `0x5264c8` | **PTRSUB** | `(unique, 0x10001800, 8)` | `(unique, 0x100017f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x5264c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001800, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 533 | `0x5264c8` | **CAST** | `(unique, 0x10002a47, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 534 | `0x5264cc` | **INT_ADD** | `(unique, 0x10002a4f, 8)` | `(register, 0x4040, 8), (const, 0x178, 8)` | Integer addition |
| 535 | `0x5264cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xb001b0, 4)` | Store value to memory address |
| 536 | `0x5264cc` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5264cc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5264cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5264cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5264cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5264cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5264cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5264cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5264cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5264cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5264cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5264cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5264cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5264cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5264cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x19ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5264cc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10002a4f, 8)` | Type cast without changing bit representation |
| 552 | `0x5264d0` | **BRANCH** | `` | `(ram, 0x52854c, 1)` | Unconditional jump to target address |
| 553 | `0x5264d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x5264e0` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 555 | `0x5264e0` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5264e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5264e0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5264e0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5264e0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5264e0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5264e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5264e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5264e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5264e0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5264e0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5264e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5264e0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5264e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5264e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5264e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5264e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5264e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5264e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5264e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5264e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5264e0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5264e0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5264e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5264e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5264e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5264ec` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 582 | `0x5264ec` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5264ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5264ec` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5264ec` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5264ec` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5264ec` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5264ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5264ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5264ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5264ec` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5264ec` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5264ec` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5264ec` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5264ec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x5264ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5264ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5264ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5264ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5264ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5264ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5264ec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5264ec` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5264ec` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5264ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5264ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5264ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5264f4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 609 | `0x5264f4` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5264f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5264f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5264f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5264f4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5264f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5264f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5264f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5264f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5264f4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5264f4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5264f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5264f4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5264f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5264f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5264f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5264f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5264f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5264f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5264f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5264f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5264f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5264f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5264f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5264f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5264f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5264fc` | **CALL** | `` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 636 | `0x5264fc` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5264fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5264fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5264fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5264fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5264fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5264fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5264fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5264fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5264fc` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5264fc` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5264fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5264fc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5264fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5264fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5264fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5264fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5264fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5264fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5264fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5264fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5264fc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5264fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5264fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5264fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5264fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x526510` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10002a2b, 4)` | Direct copy/assignment of a value |
| 663 | `0x526510` | **CAST** | `(unique, 0x10002a2b, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 664 | `0x526514` | **COPY** | `(register, 0x5120, 4)` | `(unique, 0x10002a2f, 4)` | Direct copy/assignment of a value |
| 665 | `0x526514` | **CAST** | `(unique, 0x10002a2f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 666 | `0x52651c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x10002a33, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 667 | `0x52651c` | **CBRANCH** | `` | `(ram, 0x52652c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 668 | `0x52651c` | **COPY** | `(unique, 0x1000228b, 4)` | `(unique, 0x10002a37, 4)` | Direct copy/assignment of a value |
| 669 | `0x52651c` | **CAST** | `(unique, 0x10002a33, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 670 | `0x52651c` | **CAST** | `(unique, 0x10002a37, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 671 | `0x526528` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10002a3b, 4), (unique, 0x10002a3f, 4)` | Direct function call |
| 672 | `0x526528` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x526528` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x526528` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x526528` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x526528` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x526528` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x526528` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x526528` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x526528` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x526528` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x526528` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x526528` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x526528` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x526528` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x526528` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x526528` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x526528` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x526528` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x526528` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x526528` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x526528` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x526528` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x526528` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x526528` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x526528` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x526528` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x192a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x526528` | **CAST** | `(unique, 0x10002a3b, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 699 | `0x526528` | **CAST** | `(unique, 0x10002a3f, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 700 | `0x52652c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000228b, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x52652c` | **MULTIEQUAL** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (ram, 0x5a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x52652c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x52652c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x52652c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x52652c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x52652c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x52652c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x52652c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x52652c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x52652c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x52652c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x52652c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x52652c` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x52652c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 715 | `0x52652c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 716 | `0x52652c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 717 | `0x52652c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 718 | `0x52652c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 719 | `0x52652c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x52652c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x52652c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x52652c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x52652c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x52652c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 725 | `0x52652c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 726 | `0x52652c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x526540` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 728 | `0x526548` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x52654c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x526554` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000d6e, 8), (unique, 0x23700, 8), (u...` | Direct function call |
| 731 | `0x526554` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(register, 0x5120, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(register, 0x5100, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5000, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x526554` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x526554` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x526554` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x526554` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x526554` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x526554` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x526554` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x526554` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x526554` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x526554` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x526554` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x526554` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x526554` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x526554` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x526554` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1953, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x526554` | **PTRSUB** | `(unique, 0x10000d6e, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x526558` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 762 | `0x526558` | **CBRANCH** | `` | `(ram, 0x528534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 763 | `0x526560` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x526564` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 765 | `0x526564` | **COPY** | `(unique, 0x10002203, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 766 | `0x526564` | **COPY** | `(unique, 0x10002273, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 767 | `0x526568` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (unique, 0x10001818, 8)` | Load value from memory address |
| 768 | `0x526568` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10002203, 8), (unique, 0x1000220b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x526568` | **MULTIEQUAL** | `(unique, 0x10002283, 8)` | `(unique, 0x10002273, 8), (unique, 0x1000227b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x526568` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 771 | `0x526568` | **PTRSUB** | `(unique, 0x10001818, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x526568` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x10002283, 8)` | Direct copy/assignment of a value |
| 773 | `0x526570` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 774 | `0x526574` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1f, 8), (register, 0x4040, 8)` | Unsigned integer less-than (<) |
| 775 | `0x526574` | **CBRANCH** | `` | `(ram, 0x52657c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 776 | `0x526578` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x49f00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 777 | `0x526578` | **CBRANCH** | `` | `(ram, 0x526568, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 778 | `0x526578` | **COPY** | `(unique, 0x1000220b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 779 | `0x526578` | **COPY** | `(unique, 0x1000227b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 780 | `0x52657c` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xffffffff, 4)` | Integer addition |
| 781 | `0x52657c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 782 | `0x526584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4000, 8)` | Store value to memory address |
| 783 | `0x526584` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x526584` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x526584` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x526584` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x526584` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x526584` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x526584` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x526584` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x526584` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x526584` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x526584` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x526584` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x526584` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x526584` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x526584` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1979, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x526584` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x526590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001828, 8), (const, 0x1, 1)` | Store value to memory address |
| 800 | `0x526590` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x526590` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x526590` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x526590` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x526590` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x526590` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x526590` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x526590` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x526590` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x526590` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x526590` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x526590` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x526590` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x526590` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x526590` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x197e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x526590` | **PTRSUB** | `(unique, 0x10001828, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 816 | `0x526594` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32afa0, 8), (unique, 0x78c00, 4), (const, 0x1, 1)` | Direct function call |
| 817 | `0x526594` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x526594` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x526594` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x526594` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x526594` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x526594` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x526594` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x526594` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x526594` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x526594` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x526594` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x526594` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x526594` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x526594` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x526594` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x526594` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1980, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x5265a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 847 | `0x5265a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x5265b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 849 | `0x5265b4` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5265b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5265b4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5265b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5265b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5265b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5265b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5265b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5265b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5265b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x5265b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x5265b4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5265b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x5265b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5265b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x5265b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5265c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x1, 1)` | Direct function call |
| 879 | `0x5265c8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x5265c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5265c8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x5265c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5265c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x5265c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5265c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x5265c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5265c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x5265c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5265c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x5265c8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5265c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x5265c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5265c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x5265c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5265cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 909 | `0x5265cc` | **CBRANCH** | `` | `(ram, 0x528548, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 910 | `0x5265d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 911 | `0x5265dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 912 | `0x5265dc` | **PTRSUB** | `(unique, 0x10000d06, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x5265dc` | **PTRADD** | `(unique, 0x100015d6, 8)` | `(unique, 0x10000d06, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 914 | `0x5265dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x5265e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 916 | `0x5265e0` | **CBRANCH** | `` | `(ram, 0x52854c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 917 | `0x5265e0` | **COPY** | `(unique, 0x10000c22, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 918 | `0x5265e4` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 919 | `0x5265e4` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5265e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x5265e4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5265e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x5265e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5265e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x5265e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5265e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x5265e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5265e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x5265e4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5265e4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x5265e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5265e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x5265e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5265e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x5265e8` | **BRANCH** | `` | `(ram, 0x528548, 1)` | Unconditional jump to target address |
| 949 | `0x5265f4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 950 | `0x5265f4` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x5265f4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5265f4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x5265f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5265f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5265f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5265f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5265f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5265f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5265f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5265f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5265f4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5265f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5265f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5265f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5265f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x526608` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x1, 1)` | Direct function call |
| 980 | `0x526608` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x526608` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x526608` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x526608` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x526608` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x526608` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x526608` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x526608` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x526608` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x526608` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x526608` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x526608` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x526608` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x526608` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x526608` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x526608` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x52660c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1010 | `0x52660c` | **CBRANCH** | `` | `(ram, 0x528548, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1011 | `0x526618` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1012 | `0x52661c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1013 | `0x52661c` | **PTRSUB** | `(unique, 0x10000d16, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x52661c` | **PTRADD** | `(unique, 0x100015e6, 8)` | `(unique, 0x10000d16, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1015 | `0x52661c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x526620` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1017 | `0x526620` | **CBRANCH** | `` | `(ram, 0x52854c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1018 | `0x526620` | **COPY** | `(unique, 0x10000c1a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1019 | `0x526624` | **CALL** | `` | `(ram, 0x32bed0, 8), (register, 0x4000, 8)` | Direct function call |
| 1020 | `0x526624` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x526624` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x526624` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x526624` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x526624` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x526624` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x526624` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x526624` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x526624` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x526624` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x526624` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x526624` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x526624` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x526624` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x526624` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x526624` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x18ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x526628` | **BRANCH** | `` | `(ram, 0x528548, 1)` | Unconditional jump to target address |
| 1050 | `0x526634` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1051 | `0x526634` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x526634` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x526634` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x526634` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x526634` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x526634` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x526634` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x526634` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x526634` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x526634` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x526634` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x526634` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x526634` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x526634` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x526634` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x526634` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1872, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x526634` | **COPY** | `(unique, 0x10002163, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1081 | `0x52664c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x1, 1)` | Direct function call |
| 1082 | `0x52664c` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x52664c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x52664c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x52664c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x52664c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x52664c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x52664c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x52664c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x52664c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x52664c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x52664c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x52664c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x52664c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x52664c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x52664c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x52664c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x187c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x526650` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1112 | `0x526650` | **CBRANCH** | `` | `(ram, 0x528548, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1113 | `0x52665c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1114 | `0x526660` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1115 | `0x526660` | **PTRSUB** | `(unique, 0x10000d26, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x526660` | **PTRADD** | `(unique, 0x100015f6, 8)` | `(unique, 0x10000d26, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1117 | `0x526660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x526664` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1119 | `0x526664` | **CBRANCH** | `` | `(ram, 0x52854c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1120 | `0x526664` | **COPY** | `(unique, 0x10000c12, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1121 | `0x526668` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1122 | `0x526668` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x526668` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x526668` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x526668` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x526668` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x526668` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x526668` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x526668` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x526668` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x526668` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x526668` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x526668` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x526668` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x526668` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x526668` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x526668` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1894, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x52666c` | **BRANCH** | `` | `(ram, 0x5266b0, 1)` | Unconditional jump to target address |
| 1152 | `0x526678` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1153 | `0x526678` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x526678` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x526678` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x526678` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x526678` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x526678` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x526678` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x526678` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x526678` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x526678` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x526678` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x526678` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x526678` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x526678` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x526678` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x526678` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1822, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x526678` | **COPY** | `(unique, 0x10002167, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1183 | `0x526690` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x1, 1)` | Direct function call |
| 1184 | `0x526690` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x526690` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x526690` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x526690` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x526690` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x526690` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x526690` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x526690` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x526690` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x526690` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x526690` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x526690` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x526690` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x526690` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x526690` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x526690` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x182c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x526694` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1214 | `0x526694` | **CBRANCH** | `` | `(ram, 0x528548, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1215 | `0x5266a0` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1216 | `0x5266a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1217 | `0x5266a4` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x5266a4` | **PTRADD** | `(unique, 0x10001606, 8)` | `(unique, 0x10000d36, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1219 | `0x5266a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001606, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x5266a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1221 | `0x5266a8` | **CBRANCH** | `` | `(ram, 0x52854c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1222 | `0x5266a8` | **COPY** | `(unique, 0x10000c0a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1223 | `0x5266ac` | **CALL** | `` | `(ram, 0x31c9c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1224 | `0x5266ac` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5266ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5266ac` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5266ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5266ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5266ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5266ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5266ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5266ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5266ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5266ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5266ac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5266ac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5266ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5266ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5266ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1844, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5266b0` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x10002167, 4), (unique, 0x10002163, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (ram, 0x5a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x5266b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x5266b0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x5266b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 1284 | `0x5266b8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5266b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5266b8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5266b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5266b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5266b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5266b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5266b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5266b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5266b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5266b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5266b8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5266b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5266b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5266b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5266b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5266bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 1314 | `0x5266c0` | **CBRANCH** | `` | `(ram, 0x5266d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1315 | `0x5266c4` | **PTRSUB** | `(unique, 0x10000cfe, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x5266c4` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000cfe, 8), (unique, 0x1000211b, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1317 | `0x5266c4` | **INT_SEXT** | `(unique, 0x1000211b, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1318 | `0x5266c4` | **INT_SEXT** | `(unique, 0x10002123, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1319 | `0x5266c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001830, 8), (const, 0x0, 1)` | Store value to memory address |
| 1320 | `0x5266c8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5266c8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5266c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5266c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5266c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5266c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5266c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5266c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5266c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5266c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5266c8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5266c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5266c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5266c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5266c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1861, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5266c8` | **PTRSUB** | `(unique, 0x10001830, 8)` | `(unique, 0x22800, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1336 | `0x5266cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 1337 | `0x5266cc` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5266cc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5266cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5266cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5266cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5266cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5266cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5266cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5266cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5266cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5266cc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5266cc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5266cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5266cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5266cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1864, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5266cc` | **PTRSUB** | `(unique, 0x10000d46, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x5266cc` | **PTRADD** | `(unique, 0x10001616, 8)` | `(unique, 0x10000d46, 8), (unique, 0x10002123, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1354 | `0x5266cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001616, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x5266d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1356 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (ram, 0x5a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1357 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1358 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1359 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1360 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1361 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1362 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1363 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1364 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1365 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1366 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1367 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1368 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1369 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1370 | `0x5266d0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1371 | `0x5266d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x5266d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1373 | `0x5266d4` | **CBRANCH** | `` | `(ram, 0x528548, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1374 | `0x5266e0` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 1375 | `0x5266e4` | **BRANCH** | `` | `(ram, 0x526960, 1)` | Unconditional jump to target address |
| 1376 | `0x5266f0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1377 | `0x5266f0` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x5266f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5266f0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x5266f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5266f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x5266f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5266f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x5266f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5266f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x5266f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5266f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5266f0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5266f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5266f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5266f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5266f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1811, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x526700` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (register, 0x4000, 2)` | Direct function call |
| 1407 | `0x526700` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1408 | `0x526700` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x526700` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x526700` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x526700` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x526700` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x526700` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x526700` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x526700` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x526700` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x526700` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x526700` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x526700` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x526700` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x526700` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x526700` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x526700` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1819, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x526704` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1438 | `0x526708` | **BRANCH** | `` | `(ram, 0x528538, 1)` | Unconditional jump to target address |
| 1439 | `0x526714` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1440 | `0x526714` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x526714` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x526714` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x526714` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x526714` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x526714` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x526714` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x526714` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x526714` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x526714` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x526714` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x526714` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x526714` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x526714` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x526714` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x526714` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x526724` | **CALL** | `(unique, 0x10002a27, 4)` | `(ram, 0x32a930, 8), (register, 0x4000, 2)` | Direct function call |
| 1470 | `0x526724` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1471 | `0x526724` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x526724` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x526724` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x526724` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x526724` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x526724` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x526724` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x526724` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x526724` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x526724` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x526724` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x526724` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x526724` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x526724` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x526724` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x526724` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x180a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x526724` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002a27, 4)` | Type cast without changing bit representation |
| 1501 | `0x52672c` | **BRANCH** | `` | `(ram, 0x52853c, 1)` | Unconditional jump to target address |
| 1502 | `0x526738` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1503 | `0x526738` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x526738` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x526738` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x526738` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x526738` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x526738` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x526738` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x526738` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x526738` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x526738` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x526738` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x526738` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x526738` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x526738` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x526738` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x526738` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x52674c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1533 | `0x526758` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f8e, 8)` | Load value from memory address |
| 1534 | `0x526758` | **PTRSUB** | `(unique, 0x10000f8e, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x526760` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002a13, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1536 | `0x526760` | **CAST** | `(unique, 0x10002a13, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1537 | `0x526764` | **INT_ZEXT** | `(unique, 0x10001858, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1538 | `0x526764` | **INT_ZEXT** | `(unique, 0x10001860, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1539 | `0x526768` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002a17, 8)` | Load value from memory address |
| 1540 | `0x526768` | **PTRADD** | `(unique, 0x10001868, 8)` | `(register, 0x4040, 8), (unique, 0x10001858, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1541 | `0x526768` | **PTRSUB** | `(unique, 0x10001870, 8)` | `(unique, 0x10001868, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x526768` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001870, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1543 | `0x526768` | **CAST** | `(unique, 0x10002a17, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1544 | `0x52676c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1545 | `0x526770` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xdfffffff, 4)` | Bitwise AND |
| 1546 | `0x526774` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 1547 | `0x526778` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1548 | `0x526778` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000219b, 4), (unique, 0x1000219f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x526778` | **COPY** | `(unique, 0x1000219b, 4)` | `(unique, 0x59b00, 4)` | Direct copy/assignment of a value |
| 1550 | `0x526778` | **COPY** | `(unique, 0x1000219f, 4)` | `(unique, 0x24300, 4)` | Direct copy/assignment of a value |
| 1551 | `0x52677c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10002a1f, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 1552 | `0x52677c` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x52677c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x52677c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x52677c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x52677c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x52677c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x52677c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x52677c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x52677c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x52677c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x52677c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x52677c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x52677c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x52677c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x52677c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x52677c` | **PTRADD** | `(unique, 0x10001880, 8)` | `(register, 0x4040, 8), (unique, 0x10001860, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1568 | `0x52677c` | **PTRSUB** | `(unique, 0x10001888, 8)` | `(unique, 0x10001880, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x52677c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001888, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1570 | `0x52677c` | **CAST** | `(unique, 0x10002a1f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1571 | `0x526780` | **BRANCH** | `` | `(ram, 0x52854c, 1)` | Unconditional jump to target address |
| 1572 | `0x52678c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1573 | `0x52678c` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x52678c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x52678c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x52678c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x52678c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x52678c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x52678c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x52678c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x52678c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x52678c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x52678c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x52678c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x52678c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x52678c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x52678c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x52678c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5267a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b4, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1603 | `0x5267a4` | **CBRANCH** | `` | `(ram, 0x528600, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1604 | `0x5267a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b4, 4), (const, 0xfffffffe, 4)` | Integer inequality comparison (!=) |
| 1605 | `0x5267ac` | **CBRANCH** | `` | `(ram, 0x528604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1606 | `0x5267ac` | **COPY** | `(unique, 0x1000228f, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1607 | `0x5267b4` | **COPY** | `(unique, 0x53700, 4)` | `(const, 0xf423f, 4)` | Direct copy/assignment of a value |
| 1608 | `0x5267b8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 1609 | `0x5267b8` | **CBRANCH** | `` | `(ram, 0x528608, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1610 | `0x5267c8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1611 | `0x5267c8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5267c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5267c8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5267c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5267c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5267c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5267c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5267c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5267c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5267c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5267c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5267c8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5267c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5267c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5267c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5267c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1661, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x5267dc` | **FLOAT_LESS** | `(unique, 0x100017b0, 1)` | `(unique, 0x100029d7, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1641 | `0x5267dc` | **CAST** | `(unique, 0x100029d7, 4)` | `(unique, 0x100017b1, 4)` | Type cast without changing bit representation |
| 1642 | `0x5267e0` | **CBRANCH** | `` | `(ram, 0x5267fc, 1), (unique, 0x100017b0, 1)` | Conditional branch based on boolean condition |
| 1643 | `0x5267e0` | **MULTIEQUAL** | `(unique, 0x100017b1, 4)` | `(ram, 0xb001ac, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x5267ec` | **FLOAT_ADD** | `(unique, 0x100029df, 4)` | `(unique, 0x100029db, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 1645 | `0x5267ec` | **CAST** | `(unique, 0x100029db, 4)` | `(unique, 0x100017b1, 4)` | Type cast without changing bit representation |
| 1646 | `0x5267ec` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100029df, 4)` | Type cast without changing bit representation |
| 1647 | `0x52680c` | **FLOAT_LESS** | `(unique, 0x100017b5, 1)` | `(const, 0x43b40000, 4), (unique, 0x100029e3, 4)` | Floating-point less-than |
| 1648 | `0x52680c` | **CBRANCH** | `` | `(ram, 0x526828, 1), (unique, 0x100017b5, 1)` | Conditional branch based on boolean condition |
| 1649 | `0x52680c` | **MULTIEQUAL** | `(unique, 0x100017bb, 4)` | `(register, 0x5000, 4), (unique, 0x100017b1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1650 | `0x52680c` | **CAST** | `(unique, 0x100029e3, 4)` | `(unique, 0x100017bb, 4)` | Type cast without changing bit representation |
| 1651 | `0x526818` | **FLOAT_ADD** | `(unique, 0x100029eb, 4)` | `(unique, 0x100029e7, 4), (const, 0xc3b40000, 4)` | Floating-point addition |
| 1652 | `0x526818` | **CAST** | `(unique, 0x100029e7, 4)` | `(unique, 0x100017bb, 4)` | Type cast without changing bit representation |
| 1653 | `0x526818` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100029eb, 4)` | Type cast without changing bit representation |
| 1654 | `0x526838` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1655 | `0x526838` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x526838` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x526838` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x526838` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x526838` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x526838` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x526838` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x526838` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x526838` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x526838` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x526838` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x526838` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x526838` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x526838` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x526838` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x526838` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x526838` | **COPY** | `(unique, 0x10002183, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1685 | `0x526848` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1686 | `0x526848` | **CBRANCH** | `` | `(ram, 0x527a48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1687 | `0x526854` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100029ab, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1688 | `0x526854` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1689 | `0x526854` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1690 | `0x526854` | **CAST** | `(unique, 0x100029ab, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1691 | `0x52685c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1692 | `0x52685c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1693 | `0x526860` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1694 | `0x526860` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1695 | `0x526864` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1696 | `0x526864` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1697 | `0x526864` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1698 | `0x526868` | **CBRANCH** | `` | `(ram, 0x527a48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1699 | `0x52686c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f9e, 8)` | Load value from memory address |
| 1700 | `0x52686c` | **PTRSUB** | `(unique, 0x10000f9e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x526874` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1702 | `0x526878` | **BRANCH** | `` | `(ram, 0x527a4c, 1)` | Unconditional jump to target address |
| 1703 | `0x526884` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1704 | `0x526884` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x526884` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x526884` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x526884` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x526884` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x526884` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x526884` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x526884` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x526884` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x526884` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x526884` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x526884` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x526884` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x526884` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x526884` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x526884` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x526894` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31b5c0, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 1734 | `0x526894` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x526894` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x526894` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x526894` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x526894` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x526894` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x526894` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x526894` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x526894` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x526894` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x526894` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x526894` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x526894` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x526894` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x526894` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x526894` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x157f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x526898` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1764 | `0x52689c` | **CBRANCH** | `` | `(ram, 0x528580, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1765 | `0x5268b0` | **INT_SEXT** | `(unique, 0x1000212b, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1766 | `0x5268b0` | **INT_SEXT** | `(unique, 0x10002133, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1767 | `0x5268b0` | **INT_SEXT** | `(unique, 0x1000213b, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1768 | `0x5268b4` | **LOAD** | `(register, 0x5000, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1769 | `0x5268b4` | **PTRSUB** | `(unique, 0x10000cb6, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x5268b4` | **PTRADD** | `(unique, 0x10001626, 8)` | `(unique, 0x10000cb6, 8), (unique, 0x1000212b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1771 | `0x5268b4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001626, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x5268b8` | **LOAD** | `(register, 0x5020, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1773 | `0x5268b8` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 1774 | `0x5268b8` | **PTRADD** | `(unique, 0x10001636, 8)` | `(unique, 0x10000cc6, 8), (unique, 0x10002133, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1775 | `0x5268b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001636, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x5268bc` | **LOAD** | `(register, 0x5040, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1777 | `0x5268bc` | **PTRSUB** | `(unique, 0x10000cd6, 8)` | `(const, 0x0, 8), (const, 0xa91ab8, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x5268bc` | **PTRADD** | `(unique, 0x10001646, 8)` | `(unique, 0x10000cd6, 8), (unique, 0x1000213b, 8), (const, 0x24, 8)` | Pointer arithmetic with element-size scaling |
| 1779 | `0x5268bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001646, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1780 | `0x5268c0` | **INT_SEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 2)` | Sign-extend integer to a larger bit-width |
| 1781 | `0x5268c4` | **INT_SEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 2)` | Sign-extend integer to a larger bit-width |
| 1782 | `0x5268cc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1783 | `0x5268d0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1784 | `0x5268d4` | **INT2FLOAT** | `(unique, 0x1000076c, 4)` | `(unique, 0x10000738, 4)` | P-code operation |
| 1785 | `0x5268d4` | **INT_SEXT** | `(unique, 0x10000738, 4)` | `(register, 0x5040, 2)` | Sign-extend integer to a larger bit-width |
| 1786 | `0x5268d8` | **FLOAT_MULT** | `(unique, 0x1000299f, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1787 | `0x5268d8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000299f, 4)` | Type cast without changing bit representation |
| 1788 | `0x5268dc` | **FLOAT_MULT** | `(unique, 0x100029a3, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1789 | `0x5268dc` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x100029a3, 4)` | Type cast without changing bit representation |
| 1790 | `0x5268e0` | **FLOAT_MULT** | `(unique, 0x100029a7, 4)` | `(unique, 0x1000076c, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1791 | `0x5268e0` | **CAST** | `(unique, 0x10000770, 4)` | `(unique, 0x100029a7, 4)` | Type cast without changing bit representation |
| 1792 | `0x5268f0` | **BRANCH** | `` | `(ram, 0x52858c, 1)` | Unconditional jump to target address |
| 1793 | `0x5268fc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1794 | `0x5268fc` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5268fc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5268fc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5268fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5268fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5268fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5268fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5268fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5268fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5268fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5268fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5268fc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5268fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5268fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5268fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5268fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x153b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5268fc` | **COPY** | `(unique, 0x1000216b, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1824 | `0x526914` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x7, 1)` | Direct function call |
| 1825 | `0x526914` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x526914` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x526914` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x526914` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x526914` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x526914` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x526914` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x526914` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x526914` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x526914` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x526914` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x526914` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x526914` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x526914` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x526914` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x526914` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1547, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x526920` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| 1855 | `0x526920` | **CBRANCH** | `` | `(ram, 0x52694c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1856 | `0x526938` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32caf0, 8), (unique, 0x10000cf6, 8), (unique, 0x1000216b, 4),...` | Direct function call |
| 1857 | `0x526938` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x526938` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x526938` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x526938` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x526938` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x526938` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x526938` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x526938` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x526938` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x526938` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x526938` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x526938` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x526938` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x526938` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x526938` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x526938` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x526938` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(const, 0x0, 8), (const, 0xaf66b8, 8)` | Pointer subtraction or struct field offset access |
| 1887 | `0x526940` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1888 | `0x526940` | **CBRANCH** | `` | `(ram, 0x52694c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1889 | `0x526948` | **CALL** | `` | `(ram, 0x31e910, 8), (register, 0x4000, 4)` | Direct function call |
| 1890 | `0x526948` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x526948` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x526948` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x526948` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x526948` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x526948` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x526948` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x526948` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x526948` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x526948` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x526948` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x526948` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x526948` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x526948` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x526948` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x526948` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1566, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x52694c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1920 | `0x52694c` | **MULTIEQUAL** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (ram, 0x5a0, 8), (ram, 0x5a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x52694c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x52694c` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x52694c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x52694c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x52694c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x52694c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x52694c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x52694c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x52694c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x52694c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x52694c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x52694c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x52694c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x52694c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x52694c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x52694c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1950 | `0x526950` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1951 | `0x526950` | **CBRANCH** | `` | `(ram, 0x528548, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1952 | `0x52695c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x9, 1)` | Direct copy/assignment of a value |
| 1953 | `0x526960` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x1000216b, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x526960` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x526960` | **MULTIEQUAL** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (ram, 0x5a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x526960` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x526960` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x526960` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x526960` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x526960` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x526960` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x526960` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x526960` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x526960` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x526960` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1979 | `0x526960` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1980 | `0x526960` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1981 | `0x526960` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1982 | `0x526960` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1983 | `0x526960` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1984 | `0x526964` | **CALL** | `` | `(ram, 0x32e990, 8), (unique, 0x10000ce6, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 1985 | `0x526964` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x526964` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x526964` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x526964` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x526964` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x526964` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x526964` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x526964` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x526964` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x526964` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x526964` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x526964` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x526964` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x526964` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x526964` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x526964` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1572, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x526964` | **PTRSUB** | `(unique, 0x10000ce6, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 2015 | `0x526968` | **BRANCH** | `` | `(ram, 0x528548, 1)` | Unconditional jump to target address |
| 2016 | `0x526974` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2017 | `0x526974` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x526974` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x526974` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x526974` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x526974` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x526974` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x526974` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x526974` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x526974` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x526974` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x526974` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x526974` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x526974` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x526974` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x526974` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x526974` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x526990` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fc6, 8)` | Load value from memory address |
| 2047 | `0x526990` | **PTRSUB** | `(unique, 0x10000fc6, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2048 | `0x526998` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002993, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2049 | `0x526998` | **CAST** | `(unique, 0x10002993, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2050 | `0x52699c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2051 | `0x5269a0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10002997, 8)` | Load value from memory address |
| 2052 | `0x5269a0` | **PTRADD** | `(unique, 0x100018a8, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2053 | `0x5269a0` | **PTRSUB** | `(unique, 0x100018b0, 8)` | `(unique, 0x100018a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2054 | `0x5269a0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x100018b0, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2055 | `0x5269a0` | **CAST** | `(unique, 0x10002997, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2056 | `0x5269a4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 2057 | `0x5269a8` | **BRANCH** | `` | `(ram, 0x52853c, 1)` | Unconditional jump to target address |
| 2058 | `0x5269b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 2059 | `0x5269b4` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x5269b4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x5269b4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5269b4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x5269b4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5269b4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x5269b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5269b4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x5269b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5269b4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x5269b4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5269b4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x5269b4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5269b4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x5269b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5269b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x5269b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5269b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x5269b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5269b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x5269b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5269b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x5269b4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5269b4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x5269b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5269b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x5269b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x5269b4` | **COPY** | `(unique, 0x1000216f, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2087 | `0x5269c4` | **PIECE** | `(unique, 0x10000c2a, 8)` | `(ram, 0xb001b4, 4), (ram, 0xb001b0, 4)` | Concatenate two values into a larger one |
| 2088 | `0x5269c8` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2089 | `0x5269d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 2090 | `0x5269d8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000c2a, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5269d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x5269d8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5269d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x5269d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5269d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x5269d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5269d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x5269d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5269d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x5269d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5269d8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x5269d8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5269d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x5269d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5269d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x5269e0` | **PTRSUB** | `(unique, 0x1000297b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2120 | `0x5269e0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000297b, 8)` | Type cast without changing bit representation |
| 2121 | `0x5269f8` | **CALL** | `` | `(ram, 0x325c20, 8), (unique, 0x10002983, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 2122 | `0x5269f8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x5269f8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x5269f8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x5269f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x5269f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x5269f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5269f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5269f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5269f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5269f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5269f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5269f8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5269f8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5269f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5269f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5269f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5269f8` | **CAST** | `(unique, 0x10002983, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2152 | `0x5269fc` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x667, 4)` | Direct copy/assignment of a value |
| 2153 | `0x526a00` | **BRANCH** | `` | `(ram, 0x526de0, 1)` | Unconditional jump to target address |
| 2154 | `0x526a0c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 2155 | `0x526a0c` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x526a0c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x526a0c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x526a0c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x526a0c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x526a0c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x526a0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x526a0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x526a0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x526a0c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x526a0c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x526a0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x526a0c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x526a0c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x526a0c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x526a0c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x526a0c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x526a0c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x526a0c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x526a0c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x526a0c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x526a0c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x526a0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x526a0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x526a0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x526a0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x145b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x526a0c` | **COPY** | `(unique, 0x10002173, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2182 | `0x526a1c` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x10002942, 4)` | Direct copy/assignment of a value |
| 2183 | `0x526a1c` | **COPY** | `(unique, 0x48000, 4)` | `(unique, 0x10002946, 4)` | Direct copy/assignment of a value |
| 2184 | `0x526a1c` | **CAST** | `(unique, 0x10002942, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2185 | `0x526a1c` | **CAST** | `(unique, 0x10002946, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2186 | `0x526a20` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x1000294a, 4)` | Direct copy/assignment of a value |
| 2187 | `0x526a20` | **CAST** | `(unique, 0x1000294a, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2188 | `0x526a24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 2189 | `0x526a30` | **CBRANCH** | `` | `(ram, 0x526a8c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2190 | `0x526a3c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000294e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2191 | `0x526a3c` | **CAST** | `(unique, 0x1000294e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2192 | `0x526a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fd6, 8)` | Load value from memory address |
| 2193 | `0x526a4c` | **PTRSUB** | `(unique, 0x10000fd6, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2194 | `0x526a54` | **INT_ZEXT** | `(unique, 0x100018e0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2195 | `0x526a54` | **INT_ZEXT** | `(unique, 0x100018e8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2196 | `0x526a58` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2197 | `0x526a58` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x10002952, 1)` | Sign-extend integer to a larger bit-width |
| 2198 | `0x526a58` | **PTRADD** | `(unique, 0x100018f0, 8)` | `(register, 0x4040, 8), (unique, 0x100018e0, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2199 | `0x526a58` | **PTRSUB** | `(unique, 0x100018f8, 8)` | `(unique, 0x100018f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2200 | `0x526a58` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100018f8, 8), (const, 0x8dc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2201 | `0x526a58` | **CAST** | `(unique, 0x10002952, 1)` | `(unique, 0x4b100, 1)` | Type cast without changing bit representation |
| 2202 | `0x526a5c` | **INT_MULT** | `(unique, 0x8800, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer multiplication |
| 2203 | `0x526a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002953, 8)` | Load value from memory address |
| 2204 | `0x526a60` | **INT_ADD** | `(unique, 0x10001910, 8)` | `(unique, 0x8800, 8), (const, 0x730, 8)` | Integer addition |
| 2205 | `0x526a60` | **PTRADD** | `(unique, 0x10001918, 8)` | `(register, 0x4040, 8), (unique, 0x100018e8, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2206 | `0x526a60` | **PTRSUB** | `(unique, 0x10001920, 8)` | `(unique, 0x10001918, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2207 | `0x526a60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001920, 8), (unique, 0x10001910, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2208 | `0x526a60` | **CAST** | `(unique, 0x10002953, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2209 | `0x526a64` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 2210 | `0x526a64` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x47c00, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x48000, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x526a64` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x526a64` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x526a64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x526a64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x526a64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x526a64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x526a64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x526a64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x526a64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x526a64` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x526a64` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x526a64` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x526a64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x526a64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x526a64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x149e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x526a68` | **LOAD** | `(unique, 0x10002143, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fde, 8)` | Load value from memory address |
| 2240 | `0x526a68` | **PTRSUB** | `(unique, 0x10000fde, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2241 | `0x526a6c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000a41, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2242 | `0x526a6c` | **CBRANCH** | `` | `(ram, 0x526a8c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2243 | `0x526a6c` | **INT_AND** | `(unique, 0x10000a41, 1)` | `(unique, 0x10002143, 4), (const, 0x100, 4)` | Bitwise AND |
| 2244 | `0x526a74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 2245 | `0x526a74` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x526a74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x526a74` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x526a74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x526a74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x526a74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x526a74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x526a74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x526a74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x526a74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x526a74` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x526a74` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x526a74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x526a74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x526a74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x526a74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x526a78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2275 | `0x526a84` | **CALL** | `` | `(ram, 0x31e8d0, 8), (unique, 0x1000295b, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 2276 | `0x526a84` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x526a84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x526a84` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x526a84` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x526a84` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x526a84` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x526a84` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x526a84` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x526a84` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x526a84` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x526a84` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x526a84` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x526a84` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x526a84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x526a84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x526a84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x526a84` | **CAST** | `(unique, 0x1000295b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2306 | `0x526a84` | **CAST** | `(unique, 0x10002963, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2307 | `0x526a88` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2308 | `0x526a88` | **CBRANCH** | `` | `(ram, 0x526ab4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2309 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (ram, 0x5a0, 8), (ram, 0x5a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2310 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2311 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2312 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2313 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2314 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2315 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x47c00, 4), (stack, 0xffffffffffffff20, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2316 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x48000, 4), (stack, 0xffffffffffffff24, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2317 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xfffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 2318 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2319 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2320 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2321 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2322 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2323 | `0x526a8c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2324 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2325 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2326 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2327 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2328 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2331 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x526a8c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x526a90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 2339 | `0x526a90` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x526a90` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x526a90` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x526a90` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x526a90` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x526a90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x526a90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x526a90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x526a90` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x526a90` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x526a90` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x526a90` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x526a90` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x526a90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x526a90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x526a90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x526a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2369 | `0x526ab0` | **CALL** | `` | `(ram, 0x325c20, 8), (unique, 0x1000296b, 8), (const, 0x0, 8), (unique...` | Direct function call |
| 2370 | `0x526ab0` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x526ab0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x526ab0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x526ab0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x526ab0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x526ab0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x526ab0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x526ab0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x526ab0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x526ab0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x526ab0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x526ab0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x526ab0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x526ab0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x526ab0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x526ab0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x526ab0` | **CAST** | `(unique, 0x1000296b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2400 | `0x526ab0` | **CAST** | `(unique, 0x10002973, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2401 | `0x526ab4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x526ab4` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x668, 4)` | Direct copy/assignment of a value |
| 2403 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (ram, 0x5a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x526ab4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x526ab4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2432 | `0x526ab8` | **BRANCH** | `` | `(ram, 0x526de0, 1)` | Unconditional jump to target address |
| 2433 | `0x526abc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2434 | `0x526ac8` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2435 | `0x526ac8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x526ac8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x526ac8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x526ac8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x526ac8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x526ac8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x526ac8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x526ac8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x526ac8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x526ac8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x526ac8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x526ac8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x526ac8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x526ac8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x526ac8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x526ac8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x526ac8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x526ac8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x526ac8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x526ac8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x526ac8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x526ac8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x526ac8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x526ac8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x526ac8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x526ac8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x138a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x526ad4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 2462 | `0x526ad4` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x526ad4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x526ad4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x526ad4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x526ad4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x526ad4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x526ad4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x526ad4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x526ad4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x526ad4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x526ad4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x526ad4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x526ad4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x526ad4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x526ad4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x526ad4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x526ad4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x526ad4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x526ad4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x526ad4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x526ad4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x526ad4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x526ad4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x526ad4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x526ad4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x526ad4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x138e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x526adc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 2489 | `0x526adc` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x526adc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x526adc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x526adc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x526adc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x526adc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x526adc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x526adc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x526adc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x526adc` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x526adc` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x526adc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x526adc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x526adc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x526adc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x526adc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x526adc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x526adc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x526adc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x526adc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x526adc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x526adc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x526adc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x526adc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x526adc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x526adc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1391, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x526ae4` | **CALL** | `` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 2516 | `0x526ae4` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x526ae4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x526ae4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x526ae4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x526ae4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x526ae4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x526ae4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x526ae4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x526ae4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x526ae4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x526ae4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x526ae4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x526ae4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x526ae4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x526ae4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x526ae4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x526ae4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x526ae4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x526ae4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x526ae4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x526ae4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x526ae4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x526ae4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x526ae4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x526ae4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x526ae4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x526af4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2543 | `0x526af4` | **CBRANCH** | `` | `(ram, 0x527aa8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2544 | `0x526b00` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100028f6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2545 | `0x526b00` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2546 | `0x526b00` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2547 | `0x526b00` | **CAST** | `(unique, 0x100028f6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2548 | `0x526b08` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2549 | `0x526b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2550 | `0x526b0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2551 | `0x526b0c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2552 | `0x526b10` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2553 | `0x526b10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2554 | `0x526b10` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2555 | `0x526b14` | **CBRANCH** | `` | `(ram, 0x527aa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2556 | `0x526b18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000100e, 8)` | Load value from memory address |
| 2557 | `0x526b18` | **PTRSUB** | `(unique, 0x1000100e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2558 | `0x526b20` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2559 | `0x526b24` | **BRANCH** | `` | `(ram, 0x527aac, 1)` | Unconditional jump to target address |
| 2560 | `0x526b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2561 | `0x526b34` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10002876, 8), (...` | Direct function call |
| 2562 | `0x526b34` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x526b34` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x526b34` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x526b34` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x526b34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x526b34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x526b34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x526b34` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x526b34` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x526b34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x526b34` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x526b34` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x526b34` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x526b34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x526b34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x526b34` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x526b34` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x526b34` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x526b34` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x526b34` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x526b34` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x526b34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x526b34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x526b34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x128f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x526b34` | **CAST** | `(unique, 0x10002876, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2587 | `0x526b40` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 2588 | `0x526b40` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x526b40` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x526b40` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x526b40` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x526b40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x526b40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x526b40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x526b40` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x526b40` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x526b40` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x526b40` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x526b40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x526b40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x526b40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x526b40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x526b40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x526b40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x526b40` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x526b40` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x526b40` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x526b40` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x526b40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x526b40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x526b40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x526b48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 2613 | `0x526b48` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x526b48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x526b48` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x526b48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x526b48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x526b48` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x526b48` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x526b48` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x526b48` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x526b48` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x526b48` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x526b48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x526b48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x526b48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x526b48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x526b48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x526b48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x526b48` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x526b48` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x526b48` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x526b48` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x526b48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x526b48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x526b48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x526b50` | **CALL** | `` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 2638 | `0x526b50` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x526b50` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x526b50` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x526b50` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x526b50` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x526b50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x526b50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x526b50` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x526b50` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x526b50` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x526b50` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x526b50` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x526b50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x526b50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x526b50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x526b50` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x526b50` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x526b50` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x526b50` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x526b50` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x526b50` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x526b50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x526b50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x526b50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x526b60` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2663 | `0x526b60` | **CBRANCH** | `` | `(ram, 0x527b48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2664 | `0x526b6c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000287e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2665 | `0x526b6c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2666 | `0x526b6c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2667 | `0x526b6c` | **CAST** | `(unique, 0x1000287e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2668 | `0x526b74` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2669 | `0x526b74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2670 | `0x526b78` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2671 | `0x526b78` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2672 | `0x526b7c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2673 | `0x526b7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2674 | `0x526b7c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2675 | `0x526b80` | **CBRANCH** | `` | `(ram, 0x527b48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2676 | `0x526b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001026, 8)` | Load value from memory address |
| 2677 | `0x526b84` | **PTRSUB** | `(unique, 0x10001026, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2678 | `0x526b8c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2679 | `0x526b90` | **BRANCH** | `` | `(ram, 0x527b4c, 1)` | Unconditional jump to target address |
| 2680 | `0x526b94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2681 | `0x526ba0` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2682 | `0x526ba0` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x526ba0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x526ba0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x526ba0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x526ba0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x526ba0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x526ba0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x526ba0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x526ba0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x526ba0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x526ba0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x526ba0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x526ba0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x526ba0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x526ba0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x526ba0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x526ba0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x526ba0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x526ba0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x526ba0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x526ba0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x526ba0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x526ba0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x526ba0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x526ba0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x526ba0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x526bac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 2709 | `0x526bac` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x526bac` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x526bac` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x526bac` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x526bac` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x526bac` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x526bac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x526bac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x526bac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x526bac` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x526bac` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x526bac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x526bac` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x526bac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x526bac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x526bac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x526bac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x526bac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x526bac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x526bac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x526bac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x526bac` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x526bac` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x526bac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x526bac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x526bac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x526bb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 2736 | `0x526bb4` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x526bb4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x526bb4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x526bb4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x526bb4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x526bb4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x526bb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x526bb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x526bb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x526bb4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x526bb4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x526bb4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x526bb4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x526bb4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x526bb4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x526bb4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x526bb4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x526bb4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x526bb4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x526bb4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x526bb4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x526bb4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x526bb4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x526bb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x526bb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x526bb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x526bbc` | **CALL** | `` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 2763 | `0x526bbc` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x526bbc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x526bbc` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x526bbc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x526bbc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x526bbc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x526bbc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x526bbc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x526bbc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x526bbc` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x526bbc` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x526bbc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x526bbc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x526bbc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x526bbc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x526bbc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x526bbc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x526bbc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x526bbc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x526bbc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x526bbc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x526bbc` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x526bbc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x526bbc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x526bbc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x526bbc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x526bcc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2790 | `0x526bcc` | **CBRANCH** | `` | `(ram, 0x527c10, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2791 | `0x526bd8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000282a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2792 | `0x526bd8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2793 | `0x526bd8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2794 | `0x526bd8` | **CAST** | `(unique, 0x1000282a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2795 | `0x526be0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2796 | `0x526be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2797 | `0x526be4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2798 | `0x526be4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2799 | `0x526be8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2800 | `0x526be8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2801 | `0x526be8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2802 | `0x526bec` | **CBRANCH** | `` | `(ram, 0x527c10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2803 | `0x526bf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000103e, 8)` | Load value from memory address |
| 2804 | `0x526bf0` | **PTRSUB** | `(unique, 0x1000103e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2805 | `0x526bf8` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2806 | `0x526bfc` | **BRANCH** | `` | `(ram, 0x527c14, 1)` | Unconditional jump to target address |
| 2807 | `0x526c00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2808 | `0x526c0c` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x100027aa, 8), (...` | Direct function call |
| 2809 | `0x526c0c` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x526c0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x526c0c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x526c0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x526c0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x526c0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x526c0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x526c0c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x526c0c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x526c0c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x526c0c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x526c0c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x526c0c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x526c0c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x526c0c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x526c0c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x526c0c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x526c0c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x526c0c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x526c0c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x526c0c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x526c0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x526c0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x526c0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x526c0c` | **CAST** | `(unique, 0x100027aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2834 | `0x526c18` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 2835 | `0x526c18` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x526c18` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x526c18` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x526c18` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x526c18` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x526c18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x526c18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x526c18` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x526c18` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x526c18` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x526c18` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x526c18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x526c18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x526c18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x526c18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x526c18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x526c18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x526c18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x526c18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x526c18` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x526c18` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x526c18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x526c18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x526c18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x526c20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 2860 | `0x526c20` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x526c20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x526c20` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x526c20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x526c20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x526c20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x526c20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x526c20` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x526c20` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x526c20` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x526c20` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x526c20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x526c20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x526c20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x526c20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x526c20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x526c20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x526c20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x526c20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x526c20` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x526c20` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x526c20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x526c20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x526c20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x526c28` | **CALL** | `` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 2885 | `0x526c28` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x526c28` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x526c28` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x526c28` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x526c28` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x526c28` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x526c28` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x526c28` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x526c28` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x526c28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x526c28` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x526c28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x526c28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x526c28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x526c28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x526c28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x526c28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x526c28` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x526c28` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x526c28` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x526c28` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x526c28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x526c28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x526c28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x526c38` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2910 | `0x526c38` | **CBRANCH** | `` | `(ram, 0x527cb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2911 | `0x526c44` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100027b2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2912 | `0x526c44` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2913 | `0x526c44` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2914 | `0x526c44` | **CAST** | `(unique, 0x100027b2, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2915 | `0x526c4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2916 | `0x526c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2917 | `0x526c50` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2918 | `0x526c50` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2919 | `0x526c54` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2920 | `0x526c54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2921 | `0x526c54` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2922 | `0x526c58` | **CBRANCH** | `` | `(ram, 0x527cb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2923 | `0x526c5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001056, 8)` | Load value from memory address |
| 2924 | `0x526c5c` | **PTRSUB** | `(unique, 0x10001056, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2925 | `0x526c64` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2926 | `0x526c68` | **BRANCH** | `` | `(ram, 0x527cb4, 1)` | Unconditional jump to target address |
| 2927 | `0x526c6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2928 | `0x526c78` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 2929 | `0x526c78` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x526c78` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x526c78` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x526c78` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x526c78` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x526c78` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x526c78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x526c78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x526c78` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x526c78` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x526c78` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x526c78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x526c78` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x526c78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x526c78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x526c78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x526c78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x526c78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x526c78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x526c78` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x526c78` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x526c78` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x526c78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x526c78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x526c78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x526c78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x526c84` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 2956 | `0x526c84` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x526c84` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x526c84` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x526c84` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x526c84` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x526c84` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x526c84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x526c84` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x526c84` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x526c84` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x526c84` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x526c84` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x526c84` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x526c84` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x526c84` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x526c84` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x526c84` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x526c84` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x526c84` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x526c84` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x526c84` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x526c84` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x526c84` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x526c84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x526c84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x526c84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x526c8c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 2983 | `0x526c8c` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x526c8c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x526c8c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x526c8c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x526c8c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x526c8c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x526c8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x526c8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x526c8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x526c8c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x526c8c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x526c8c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x526c8c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x526c8c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x526c8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x526c8c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x526c8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x526c8c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x526c8c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x526c8c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x526c8c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x526c8c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x526c8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x526c8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x526c8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x526c8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x526c94` | **CALL** | `` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 3010 | `0x526c94` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x526c94` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x526c94` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x526c94` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x526c94` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x526c94` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x526c94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x526c94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x526c94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x526c94` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x526c94` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x526c94` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x526c94` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x526c94` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x526c94` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x526c94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x526c94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x526c94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x526c94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x526c94` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x526c94` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x526c94` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x526c94` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x526c94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x526c94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x526c94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x526ca4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3037 | `0x526ca4` | **CBRANCH** | `` | `(ram, 0x527d78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3038 | `0x526cb0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000275e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3039 | `0x526cb0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3040 | `0x526cb0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3041 | `0x526cb0` | **CAST** | `(unique, 0x1000275e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3042 | `0x526cb8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3043 | `0x526cb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3044 | `0x526cbc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3045 | `0x526cbc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3046 | `0x526cc0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3047 | `0x526cc0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3048 | `0x526cc0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3049 | `0x526cc4` | **CBRANCH** | `` | `(ram, 0x527d78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3050 | `0x526cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000106e, 8)` | Load value from memory address |
| 3051 | `0x526cc8` | **PTRSUB** | `(unique, 0x1000106e, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3052 | `0x526cd0` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3053 | `0x526cd4` | **BRANCH** | `` | `(ram, 0x527d7c, 1)` | Unconditional jump to target address |
| 3054 | `0x526cd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3055 | `0x526ce4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x100026de, 8), (...` | Direct function call |
| 3056 | `0x526ce4` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x526ce4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x526ce4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x526ce4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x526ce4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x526ce4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x526ce4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x526ce4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x526ce4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x526ce4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x526ce4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x526ce4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x526ce4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x526ce4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x526ce4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x526ce4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x526ce4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x526ce4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x526ce4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x526ce4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x526ce4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x526ce4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x526ce4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x526ce4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xec9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x526ce4` | **CAST** | `(unique, 0x100026de, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3081 | `0x526cf0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 3082 | `0x526cf0` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x526cf0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x526cf0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x526cf0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x526cf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x526cf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x526cf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x526cf0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x526cf0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x526cf0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x526cf0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x526cf0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x526cf0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x526cf0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x526cf0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x526cf0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x526cf0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x526cf0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x526cf0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x526cf0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x526cf0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x526cf0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x526cf0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x526cf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xecd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x526cf8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 3107 | `0x526cf8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x526cf8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x526cf8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x526cf8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x526cf8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x526cf8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x526cf8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x526cf8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x526cf8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x526cf8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x526cf8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x526cf8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x526cf8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x526cf8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x526cf8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x526cf8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x526cf8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x526cf8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x526cf8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x526cf8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x526cf8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x526cf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x526cf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x526cf8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xed0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x526d00` | **CALL** | `` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x1, 1)` | Direct function call |
| 3132 | `0x526d00` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x526d00` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x526d00` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x526d00` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x526d00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x526d00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x526d00` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x526d00` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x526d00` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x526d00` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x526d00` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x526d00` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x526d00` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x526d00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x526d00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x526d00` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x526d00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x526d00` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x526d00` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x526d00` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x526d00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x526d00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x526d00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x526d00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xed3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x526d10` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3157 | `0x526d10` | **CBRANCH** | `` | `(ram, 0x527e18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3158 | `0x526d1c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100026e6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3159 | `0x526d1c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3160 | `0x526d1c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3161 | `0x526d1c` | **CAST** | `(unique, 0x100026e6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3162 | `0x526d24` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3163 | `0x526d24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3164 | `0x526d28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3165 | `0x526d28` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3166 | `0x526d2c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3167 | `0x526d2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3168 | `0x526d2c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3169 | `0x526d30` | **CBRANCH** | `` | `(ram, 0x527e18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3170 | `0x526d34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001086, 8)` | Load value from memory address |
| 3171 | `0x526d34` | **PTRSUB** | `(unique, 0x10001086, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3172 | `0x526d3c` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3173 | `0x526d40` | **BRANCH** | `` | `(ram, 0x527e1c, 1)` | Unconditional jump to target address |
| 3174 | `0x526d4c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3175 | `0x526d4c` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x526d4c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x526d4c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x526d4c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x526d4c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x526d4c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x526d4c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x526d4c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x526d4c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x526d4c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x526d4c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x526d4c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x526d4c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x526d4c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x526d4c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x526d4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x526d4c` | **COPY** | `(unique, 0x10002177, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3205 | `0x526d5c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3206 | `0x526d5c` | **CBRANCH** | `` | `(ram, 0x527f2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3207 | `0x526d68` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100026ca, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3208 | `0x526d68` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3209 | `0x526d68` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3210 | `0x526d68` | **CAST** | `(unique, 0x100026ca, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3211 | `0x526d70` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3212 | `0x526d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3213 | `0x526d74` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3214 | `0x526d74` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3215 | `0x526d78` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3216 | `0x526d78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3217 | `0x526d78` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3218 | `0x526d7c` | **CBRANCH** | `` | `(ram, 0x527f2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3219 | `0x526d80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001096, 8)` | Load value from memory address |
| 3220 | `0x526d80` | **PTRSUB** | `(unique, 0x10001096, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3221 | `0x526d88` | **PTRADD** | `(unique, 0x100026ce, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3222 | `0x526d88` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100026ce, 8)` | Type cast without changing bit representation |
| 3223 | `0x526d8c` | **BRANCH** | `` | `(ram, 0x527f30, 1)` | Unconditional jump to target address |
| 3224 | `0x526d98` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 3225 | `0x526d98` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x526d98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x526d98` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x526d98` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x526d98` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x526d98` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x526d98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x526d98` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x526d98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x526d98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x526d98` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x526d98` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x526d98` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x526d98` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x526d98` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x526d98` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x526d98` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x526d98` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x526d98` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x526d98` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x526d98` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x526d98` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x526d98` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x526d98` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x526d98` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x526d98` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x526d98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x526d98` | **COPY** | `(unique, 0x1000217b, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3253 | `0x526da4` | **PTRSUB** | `(unique, 0x100026b2, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3254 | `0x526da4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100026b2, 8)` | Type cast without changing bit representation |
| 3255 | `0x526da8` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3256 | `0x526db4` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 3257 | `0x526db4` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3258 | `0x526db4` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3259 | `0x526db8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3260 | `0x526db8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x526db8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x526db8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x526db8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x526db8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x526db8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x526db8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x526db8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x526db8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x526db8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x526db8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x526db8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x526db8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x526db8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x526db8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x526db8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x526dc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 3290 | `0x526dc0` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x526dc0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x526dc0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x526dc0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x526dc0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x526dc0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x526dc0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x526dc0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x526dc0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x526dc0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x526dc0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x526dc0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x526dc0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x526dc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x526dc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x526dc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x526dc8` | **PTRSUB** | `(unique, 0x100026ba, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3320 | `0x526dc8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100026ba, 8)` | Type cast without changing bit representation |
| 3321 | `0x526dd8` | **CALL** | `` | `(ram, 0x31a150, 8), (unique, 0x100026c2, 8), (const, 0x0, 8), (ram, 0...` | Direct function call |
| 3322 | `0x526dd8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x526dd8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x526dd8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x526dd8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x526dd8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x526dd8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x526dd8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x526dd8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x526dd8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x526dd8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x526dd8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x526dd8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x526dd8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x526dd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x526dd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x526dd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x526dd8` | **CAST** | `(unique, 0x100026c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3352 | `0x526ddc` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x673, 4)` | Direct copy/assignment of a value |
| 3353 | `0x526df4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3354 | `0x526df4` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x526df4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x526df4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x526df4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x526df4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x526df4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x526df4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x526df4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x526df4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x526df4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x526df4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x526df4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x526df4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x526df4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x526df4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x526df4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x526df8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3384 | `0x526e04` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 3385 | `0x526e04` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x526e04` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x526e04` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x526e04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x526e04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x526e04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x526e04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x526e04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x526e04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x526e04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x526e04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x526e04` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x526e04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x526e04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x526e04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x526e04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x526e08` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3415 | `0x526e0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 3416 | `0x526e10` | **CBRANCH** | `` | `(ram, 0x526e18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3417 | `0x526e14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff40, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3418 | `0x526e14` | **CBRANCH** | `` | `(ram, 0x526e20, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3419 | `0x526e1c` | **SUBPIECE** | `(stack, 0xffffffffffffff41, 7)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3420 | `0x526e1c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff41, 7), (stack, 0xffffffffffffff40, 1)` | Concatenate two values into a larger one |
| 3421 | `0x526e1c` | **COPY** | `(stack, 0xffffffffffffff40, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 3422 | `0x526e20` | **SUBPIECE** | `(stack, 0xffffffffffffff41, 1)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3423 | `0x526e20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3424 | `0x526e24` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3425 | `0x526e24` | **CBRANCH** | `` | `(ram, 0x526e30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3426 | `0x526e28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff41, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 3427 | `0x526e2c` | **CBRANCH** | `` | `(ram, 0x526e38, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3428 | `0x526e34` | **SUBPIECE** | `(stack, 0xffffffffffffff42, 6)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3429 | `0x526e34` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 1)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3430 | `0x526e34` | **PIECE** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff41, 1), (stack, 0xffffffffffffff40, 1)` | Concatenate two values into a larger one |
| 3431 | `0x526e34` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff42, 6), (stack, 0xffffffffffffff40, 2)` | Concatenate two values into a larger one |
| 3432 | `0x526e34` | **COPY** | `(stack, 0xffffffffffffff41, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 3433 | `0x526e38` | **SUBPIECE** | `(stack, 0xffffffffffffff42, 1)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3434 | `0x526e38` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3435 | `0x526e3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 3436 | `0x526e40` | **CBRANCH** | `` | `(ram, 0x526e48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3437 | `0x526e44` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff42, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3438 | `0x526e44` | **CBRANCH** | `` | `(ram, 0x526e50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3439 | `0x526e4c` | **SUBPIECE** | `(stack, 0xffffffffffffff43, 5)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3440 | `0x526e4c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 2)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3441 | `0x526e4c` | **PIECE** | `(stack, 0xffffffffffffff40, 3)` | `(stack, 0xffffffffffffff42, 1), (stack, 0xffffffffffffff40, 2)` | Concatenate two values into a larger one |
| 3442 | `0x526e4c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff43, 5), (stack, 0xffffffffffffff40, 3)` | Concatenate two values into a larger one |
| 3443 | `0x526e4c` | **COPY** | `(stack, 0xffffffffffffff42, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 3444 | `0x526e50` | **SUBPIECE** | `(stack, 0xffffffffffffff43, 1)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3445 | `0x526e50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x526e54` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 3447 | `0x526e58` | **CBRANCH** | `` | `(ram, 0x526e60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3448 | `0x526e5c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff43, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3449 | `0x526e5c` | **CBRANCH** | `` | `(ram, 0x526e68, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3450 | `0x526e64` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3451 | `0x526e64` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 3)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3452 | `0x526e64` | **PIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff43, 1), (stack, 0xffffffffffffff40, 3)` | Concatenate two values into a larger one |
| 3453 | `0x526e64` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 3454 | `0x526e64` | **COPY** | `(stack, 0xffffffffffffff43, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 3455 | `0x526e68` | **SUBPIECE** | `(stack, 0xffffffffffffff44, 1)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3456 | `0x526e68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3457 | `0x526e6c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 3458 | `0x526e70` | **CBRANCH** | `` | `(ram, 0x526e78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3459 | `0x526e74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff44, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3460 | `0x526e74` | **CBRANCH** | `` | `(ram, 0x526e80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3461 | `0x526e7c` | **SUBPIECE** | `(stack, 0xffffffffffffff45, 3)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3462 | `0x526e7c` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3463 | `0x526e7c` | **PIECE** | `(stack, 0xffffffffffffff40, 5)` | `(stack, 0xffffffffffffff44, 1), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 3464 | `0x526e7c` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff45, 3), (stack, 0xffffffffffffff40, 5)` | Concatenate two values into a larger one |
| 3465 | `0x526e7c` | **COPY** | `(stack, 0xffffffffffffff44, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 3466 | `0x526e80` | **SUBPIECE** | `(stack, 0xffffffffffffff45, 1)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3467 | `0x526e80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x526e84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 3469 | `0x526e88` | **CBRANCH** | `` | `(ram, 0x526e90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3470 | `0x526e8c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff45, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3471 | `0x526e8c` | **CBRANCH** | `` | `(ram, 0x526e98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3472 | `0x526e94` | **SUBPIECE** | `(stack, 0xffffffffffffff46, 2)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3473 | `0x526e94` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 5)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3474 | `0x526e94` | **PIECE** | `(stack, 0xffffffffffffff40, 6)` | `(stack, 0xffffffffffffff45, 1), (stack, 0xffffffffffffff40, 5)` | Concatenate two values into a larger one |
| 3475 | `0x526e94` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff46, 2), (stack, 0xffffffffffffff40, 6)` | Concatenate two values into a larger one |
| 3476 | `0x526e94` | **COPY** | `(stack, 0xffffffffffffff45, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 3477 | `0x526e98` | **SUBPIECE** | `(stack, 0xffffffffffffff46, 1)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3478 | `0x526e98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x526e9c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 3480 | `0x526ea0` | **CBRANCH** | `` | `(ram, 0x526ea8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3481 | `0x526ea4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff46, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3482 | `0x526ea4` | **CBRANCH** | `` | `(ram, 0x526eb0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3483 | `0x526eac` | **SUBPIECE** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3484 | `0x526eac` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 6)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3485 | `0x526eac` | **PIECE** | `(stack, 0xffffffffffffff40, 7)` | `(stack, 0xffffffffffffff46, 1), (stack, 0xffffffffffffff40, 6)` | Concatenate two values into a larger one |
| 3486 | `0x526eac` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff40, 7)` | Concatenate two values into a larger one |
| 3487 | `0x526eac` | **COPY** | `(stack, 0xffffffffffffff46, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 3488 | `0x526eb0` | **SUBPIECE** | `(stack, 0xffffffffffffff47, 1)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3489 | `0x526eb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3490 | `0x526eb4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x5f, 1)` | Integer equality comparison (==) |
| 3491 | `0x526eb8` | **CBRANCH** | `` | `(ram, 0x526ec0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3492 | `0x526ebc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(stack, 0xffffffffffffff47, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 3493 | `0x526ebc` | **CBRANCH** | `` | `(ram, 0x526ec8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 3494 | `0x526ec4` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 7)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3495 | `0x526ec4` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff47, 1), (stack, 0xffffffffffffff40, 7)` | Concatenate two values into a larger one |
| 3496 | `0x526ec4` | **COPY** | `(stack, 0xffffffffffffff47, 1)` | `(const, 0x20, 1)` | Direct copy/assignment of a value |
| 3497 | `0x526ec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3498 | `0x526ed4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 3499 | `0x526edc` | **INT_AND** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xffffff00, 4)` | Bitwise AND |
| 3500 | `0x526ee0` | **LOAD** | `(unique, 0x100026aa, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3501 | `0x526ee0` | **PTRSUB** | `(unique, 0x10000da6, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 3502 | `0x526ee0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000da6, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3503 | `0x526ee0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100026aa, 8)` | Type cast without changing bit representation |
| 3504 | `0x526ee4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3505 | `0x526ee4` | **CBRANCH** | `` | `(ram, 0x528548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3506 | `0x526ee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001fe2, 8)` | Load value from memory address |
| 3507 | `0x526ee8` | **PTRSUB** | `(unique, 0x100010be, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3508 | `0x526ee8` | **PTRSUB** | `(unique, 0x10001968, 8)` | `(unique, 0x100010be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3509 | `0x526ee8` | **PTRSUB** | `(unique, 0x10001fe2, 8)` | `(unique, 0x10001968, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3510 | `0x526ef0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3511 | `0x526ef0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 3512 | `0x526ef4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 3513 | `0x526ef4` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x526ef4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x526ef4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x526ef4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x526ef4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x526ef4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x526ef4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x526ef4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x526ef4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x526ef4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x526ef4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x526ef4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x526ef4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x526ef4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x526ef4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x526ef4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x526ef8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 3543 | `0x526efc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 3544 | `0x526f00` | **CBRANCH** | `` | `(ram, 0x528548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3545 | `0x526f04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3546 | `0x526f04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 3547 | `0x526f08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3548 | `0x526f08` | **CBRANCH** | `` | `(ram, 0x528548, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3549 | `0x526f0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 3550 | `0x526f14` | **CALL** | `` | `(ram, 0x32dc10, 8), (register, 0x4098, 8), (unique, 0x23700, 8)` | Direct function call |
| 3551 | `0x526f14` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x526f14` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x526f14` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x526f14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x526f14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x526f14` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x526f14` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x526f14` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x526f14` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x526f14` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x526f14` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x526f14` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x526f14` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x526f14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x526f14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x526f14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x526f18` | **BRANCH** | `` | `(ram, 0x528548, 1)` | Unconditional jump to target address |
| 3581 | `0x526f24` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3582 | `0x526f24` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x526f24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x526f24` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x526f24` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x526f24` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x526f24` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x526f24` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x526f24` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x526f24` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x526f24` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x526f24` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x526f24` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x526f24` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x526f24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x526f24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x526f24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x526f34` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3612 | `0x526f34` | **CBRANCH** | `` | `(ram, 0x527f64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3613 | `0x526f40` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002696, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3614 | `0x526f40` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3615 | `0x526f40` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3616 | `0x526f40` | **CAST** | `(unique, 0x10002696, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3617 | `0x526f48` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3618 | `0x526f48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3619 | `0x526f4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3620 | `0x526f4c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3621 | `0x526f50` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3622 | `0x526f50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3623 | `0x526f50` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3624 | `0x526f54` | **CBRANCH** | `` | `(ram, 0x527f64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3625 | `0x526f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010de, 8)` | Load value from memory address |
| 3626 | `0x526f58` | **PTRSUB** | `(unique, 0x100010de, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3627 | `0x526f60` | **PTRADD** | `(unique, 0x1000269a, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3628 | `0x526f60` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000269a, 8)` | Type cast without changing bit representation |
| 3629 | `0x526f64` | **BRANCH** | `` | `(ram, 0x527f68, 1)` | Unconditional jump to target address |
| 3630 | `0x526f74` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 3631 | `0x526f74` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x526f74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x526f74` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x526f74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x526f74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x526f74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x526f74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x526f74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x526f74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x526f74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x526f74` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x526f74` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x526f74` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x526f74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x526f74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x526f74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x526f74` | **COPY** | `(unique, 0x1000217f, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3661 | `0x526f8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3662 | `0x526f94` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3663 | `0x526f94` | **CBRANCH** | `` | `(ram, 0x527f94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3664 | `0x526fa0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000267e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3665 | `0x526fa0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3666 | `0x526fa0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3667 | `0x526fa0` | **CAST** | `(unique, 0x1000267e, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3668 | `0x526fa8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3669 | `0x526fa8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3670 | `0x526fac` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3671 | `0x526fac` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3672 | `0x526fb0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3673 | `0x526fb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3674 | `0x526fb0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3675 | `0x526fb4` | **CBRANCH** | `` | `(ram, 0x527f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3676 | `0x526fb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100010ee, 8)` | Load value from memory address |
| 3677 | `0x526fb8` | **PTRSUB** | `(unique, 0x100010ee, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3678 | `0x526fc0` | **PTRADD** | `(unique, 0x10002682, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3679 | `0x526fc0` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x10002682, 8)` | Type cast without changing bit representation |
| 3680 | `0x526fc4` | **BRANCH** | `` | `(ram, 0x527f98, 1)` | Unconditional jump to target address |
| 3681 | `0x526fd0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x9, 2)` | Direct function call |
| 3682 | `0x526fd0` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x526fd0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x526fd0` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x526fd0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x526fd0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x526fd0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x526fd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x526fd0` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x526fd0` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x526fd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x526fd0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x526fd0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x526fd0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x526fd0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x526fd0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x526fd0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x526fd0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x526fd0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x526fd0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x526fd0` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x526fd0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x526fd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x526fd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x526fd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x526fe0` | **SUBPIECE** | `(unique, 0x48f00, 2)` | `(ram, 0xb001cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3707 | `0x526fe4` | **PIECE** | `(unique, 0x10000c32, 8)` | `(ram, 0xb001b4, 4), (ram, 0xb001b0, 4)` | Concatenate two values into a larger one |
| 3708 | `0x527004` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 3709 | `0x527004` | **CBRANCH** | `` | `(ram, 0x527174, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3710 | `0x527010` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002652, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3711 | `0x527010` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3712 | `0x527010` | **CAST** | `(unique, 0x10002652, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3713 | `0x527018` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3714 | `0x527018` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3715 | `0x52701c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3716 | `0x52701c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3717 | `0x527020` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3718 | `0x527020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 3719 | `0x527020` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3720 | `0x527024` | **CBRANCH** | `` | `(ram, 0x527174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3721 | `0x527028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010fe, 8)` | Load value from memory address |
| 3722 | `0x527028` | **PTRSUB** | `(unique, 0x100010fe, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3723 | `0x52702c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0xc68, 8)` | Direct copy/assignment of a value |
| 3724 | `0x527030` | **BRANCH** | `` | `(ram, 0x52716c, 1)` | Unconditional jump to target address |
| 3725 | `0x52703c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 3726 | `0x52703c` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x52703c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x52703c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x52703c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x52703c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x52703c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x52703c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x52703c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x52703c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x52703c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x52703c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x52703c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x52703c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x52703c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x52703c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x52703c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x52703c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x52703c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x52703c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x52703c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x52703c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x52703c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x52703c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x52703c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x52703c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x52703c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x52703c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x527058` | **SUBPIECE** | `(unique, 0x48f00, 2)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3754 | `0x52705c` | **PIECE** | `(unique, 0x10000c3a, 8)` | `(ram, 0xb001b4, 4), (ram, 0xb001b0, 4)` | Concatenate two values into a larger one |
| 3755 | `0x527070` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3756 | `0x527070` | **CBRANCH** | `` | `(ram, 0x527ff0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3757 | `0x527074` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3758 | `0x527074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3759 | `0x527078` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002632, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3760 | `0x527078` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3761 | `0x527078` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3762 | `0x527078` | **CAST** | `(unique, 0x10002632, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3763 | `0x52707c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3764 | `0x52707c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3765 | `0x527080` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3766 | `0x527080` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3767 | `0x527080` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3768 | `0x527084` | **CBRANCH** | `` | `(ram, 0x527ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3769 | `0x527088` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000110e, 8)` | Load value from memory address |
| 3770 | `0x527088` | **PTRSUB** | `(unique, 0x1000110e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3771 | `0x527090` | **PTRADD** | `(unique, 0x10002636, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3772 | `0x527090` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10002636, 8)` | Type cast without changing bit representation |
| 3773 | `0x5270a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 3774 | `0x5270a4` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x5270a4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x5270a4` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x5270a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x5270a4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x5270a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x5270a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x5270a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x5270a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x5270a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x5270a4` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x5270a4` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x5270a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x5270a4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x5270a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x5270a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x5270a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x5270a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x5270a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x5270a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x5270a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x5270a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x5270a4` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x5270a4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x5270a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x5270a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x5270a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x5270b8` | **PIECE** | `(unique, 0x10000c42, 8)` | `(ram, 0xb001b4, 4), (ram, 0xb001b0, 4)` | Concatenate two values into a larger one |
| 3802 | `0x5270bc` | **SUBPIECE** | `(unique, 0x48f00, 2)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3803 | `0x5270cc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3804 | `0x5270cc` | **CBRANCH** | `` | `(ram, 0x528018, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3805 | `0x5270d8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000261a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3806 | `0x5270d8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3807 | `0x5270d8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3808 | `0x5270d8` | **CAST** | `(unique, 0x1000261a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3809 | `0x5270e0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3810 | `0x5270e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3811 | `0x5270e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3812 | `0x5270e4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3813 | `0x5270e8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3814 | `0x5270e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3815 | `0x5270e8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3816 | `0x5270ec` | **CBRANCH** | `` | `(ram, 0x528018, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3817 | `0x5270f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000111e, 8)` | Load value from memory address |
| 3818 | `0x5270f0` | **PTRSUB** | `(unique, 0x1000111e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3819 | `0x5270f8` | **PTRADD** | `(unique, 0x1000261e, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3820 | `0x5270f8` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x1000261e, 8)` | Type cast without changing bit representation |
| 3821 | `0x52710c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x9, 2)` | Direct function call |
| 3822 | `0x52710c` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x52710c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x52710c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x52710c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x52710c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x52710c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x52710c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x52710c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x52710c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x52710c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x52710c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x52710c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x52710c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x52710c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x52710c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x52710c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x52710c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x52710c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x52710c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x52710c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x52710c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x52710c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x52710c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x52710c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x52711c` | **SUBPIECE** | `(unique, 0x48f00, 2)` | `(ram, 0xb001cc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3847 | `0x527120` | **PIECE** | `(unique, 0x10000c4a, 8)` | `(ram, 0xb001b4, 4), (ram, 0xb001b0, 4)` | Concatenate two values into a larger one |
| 3848 | `0x527140` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3849 | `0x527140` | **CBRANCH** | `` | `(ram, 0x527174, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3850 | `0x52714c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000260e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3851 | `0x52714c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3852 | `0x52714c` | **CAST** | `(unique, 0x1000260e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3853 | `0x527154` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3854 | `0x527154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3855 | `0x527158` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3856 | `0x527158` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3857 | `0x52715c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3858 | `0x52715c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3859 | `0x52715c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3860 | `0x527160` | **CBRANCH** | `` | `(ram, 0x527174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3861 | `0x527164` | **LOAD** | `(unique, 0x10002612, 8)` | `(const, 0x1b1, 4), (unique, 0x1000112e, 8)` | Load value from memory address |
| 3862 | `0x527164` | **PTRSUB** | `(unique, 0x1000112e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3863 | `0x527164` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10002612, 8)` | Type cast without changing bit representation |
| 3864 | `0x527168` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x9c8, 8)` | Direct copy/assignment of a value |
| 3865 | `0x52716c` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer multiplication |
| 3866 | `0x52716c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3867 | `0x52716c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3868 | `0x52716c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3869 | `0x52716c` | **MULTIEQUAL** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (ram, 0x5a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3870 | `0x52716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3871 | `0x52716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3872 | `0x52716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3873 | `0x52716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3874 | `0x52716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3875 | `0x52716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000c4a, 8), (unique, 0x10000c32, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3876 | `0x52716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3877 | `0x52716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3878 | `0x52716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3879 | `0x52716c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3880 | `0x52716c` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(unique, 0x48f00, 2), (unique, 0x48f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3881 | `0x52716c` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3882 | `0x52716c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3883 | `0x52716c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3884 | `0x52716c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3885 | `0x52716c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3886 | `0x52716c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3887 | `0x52716c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3888 | `0x52716c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3889 | `0x52716c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3890 | `0x52716c` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x52716c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3892 | `0x52716c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3893 | `0x52716c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3894 | `0x52716c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3895 | `0x52716c` | **PTRSUB** | `(unique, 0x10001990, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3896 | `0x52716c` | **PTRADD** | `(unique, 0x10002656, 8)` | `(unique, 0x10001990, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3897 | `0x52716c` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10002656, 8)` | Type cast without changing bit representation |
| 3898 | `0x527170` | **BRANCH** | `` | `(ram, 0x527178, 1)` | Unconditional jump to target address |
| 3899 | `0x527174` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3900 | `0x527174` | **MULTIEQUAL** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (ram, 0x5a0, 8), (ram, 0x5a0, 8), (ram, 0x5a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3901 | `0x527174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3902 | `0x527174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3903 | `0x527174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3904 | `0x527174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3905 | `0x527174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3906 | `0x527174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000c4a, 8), (unique, 0x10000c4a, 8), (unique, 0x10000c32...` | SSA phi-node: merge values from multiple control-flow paths |
| 3907 | `0x527174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3908 | `0x527174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x527174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x527174` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3911 | `0x527174` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(unique, 0x48f00, 2), (unique, 0x48f00, 2), (unique, 0x48f00, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 3912 | `0x527174` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3913 | `0x527174` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3914 | `0x527174` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3915 | `0x527174` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3916 | `0x527174` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3917 | `0x527174` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3918 | `0x527174` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3919 | `0x527174` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3920 | `0x527174` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3921 | `0x527174` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb001cc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3922 | `0x527174` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3923 | `0x527174` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3924 | `0x527174` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3925 | `0x527174` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3926 | `0x527178` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3927 | `0x527178` | **MULTIEQUAL** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (ram, 0x5a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3928 | `0x527178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (stack, 0xffffffffffffff00, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3929 | `0x527178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (stack, 0xffffffffffffff08, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3930 | `0x527178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3931 | `0x527178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3932 | `0x527178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3933 | `0x527178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3934 | `0x527178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (stack, 0xffffffffffffff50, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3935 | `0x527178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (stack, 0xffffffffffffff51, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3936 | `0x527178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (stack, 0xffffffffffffff52, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3937 | `0x527178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 8)` | `(stack, 0xffffffffffffff88, 8), (stack, 0xffffffffffffff88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3938 | `0x527178` | **MULTIEQUAL** | `(register, 0x4028, 2)` | `(register, 0x4028, 2), (register, 0x4028, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3939 | `0x527178` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3940 | `0x527178` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3941 | `0x527178` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3942 | `0x527178` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3943 | `0x527178` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3944 | `0x527178` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3945 | `0x527178` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3946 | `0x527178` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3947 | `0x527178` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3948 | `0x527178` | **MULTIEQUAL** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (ram, 0xb001cc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3949 | `0x527178` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3950 | `0x527178` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3951 | `0x527178` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3952 | `0x527178` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3953 | `0x52718c` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3954 | `0x527190` | **BRANCH** | `` | `(ram, 0x5280cc, 1)` | Unconditional jump to target address |
| 3955 | `0x527190` | **COPY** | `(unique, 0x100022a3, 4)` | `(unique, 0x1000265e, 4)` | Direct copy/assignment of a value |
| 3956 | `0x527190` | **COPY** | `(unique, 0x100022f3, 4)` | `(unique, 0x10002662, 4)` | Direct copy/assignment of a value |
| 3957 | `0x527190` | **COPY** | `(unique, 0x10002313, 4)` | `(unique, 0x10002666, 4)` | Direct copy/assignment of a value |
| 3958 | `0x527190` | **COPY** | `(unique, 0x1000231b, 4)` | `(unique, 0x1000266a, 4)` | Direct copy/assignment of a value |
| 3959 | `0x527190` | **CAST** | `(unique, 0x1000265e, 4)` | `(ram, 0xb001c8, 4)` | Type cast without changing bit representation |
| 3960 | `0x527190` | **CAST** | `(unique, 0x10002662, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 3961 | `0x527190` | **CAST** | `(unique, 0x10002666, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 3962 | `0x527190` | **CAST** | `(unique, 0x1000266a, 4)` | `(ram, 0xb001c4, 4)` | Type cast without changing bit representation |
| 3963 | `0x52719c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 3964 | `0x52719c` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x52719c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x52719c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x52719c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x52719c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x52719c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x52719c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x52719c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x52719c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x52719c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x52719c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x52719c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x52719c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x52719c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x52719c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x52719c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x52719c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x52719c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x52719c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x52719c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x52719c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x52719c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x52719c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x52719c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x52719c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x52719c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x52719c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x5271b0` | **PIECE** | `(unique, 0x10000c52, 8)` | `(ram, 0xb001b4, 4), (ram, 0xb001b0, 4)` | Concatenate two values into a larger one |
| 3992 | `0x5271b4` | **SUBPIECE** | `(unique, 0x48f00, 2)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3993 | `0x5271c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3994 | `0x5271c4` | **CBRANCH** | `` | `(ram, 0x528058, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3995 | `0x5271d0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100025ee, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3996 | `0x5271d0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3997 | `0x5271d0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3998 | `0x5271d0` | **CAST** | `(unique, 0x100025ee, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 3999 | `0x5271d8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4000 | `0x5271d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4001 | `0x5271dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4002 | `0x5271dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4003 | `0x5271e0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001bc, 4), (const, 0xff, 4)` | Bitwise AND |
| 4004 | `0x5271e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4005 | `0x5271e0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4006 | `0x5271e4` | **CBRANCH** | `` | `(ram, 0x528058, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4007 | `0x5271e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000113e, 8)` | Load value from memory address |
| 4008 | `0x5271e8` | **PTRSUB** | `(unique, 0x1000113e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4009 | `0x5271f0` | **PTRADD** | `(unique, 0x100025f2, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4010 | `0x5271f0` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100025f2, 8)` | Type cast without changing bit representation |
| 4011 | `0x527204` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 4012 | `0x527204` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x527204` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x527204` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x527204` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x527204` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x527204` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x527204` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x527204` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x527204` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x527204` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x527204` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x527204` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x527204` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x527204` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x527204` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x527204` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x527204` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x527204` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x527204` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x527204` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x527204` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x527204` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x527204` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x527204` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x527204` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x527204` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x527204` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x527220` | **SUBPIECE** | `(unique, 0x48f00, 2)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4040 | `0x527224` | **PIECE** | `(unique, 0x10000c5a, 8)` | `(ram, 0xb001b4, 4), (ram, 0xb001b0, 4)` | Concatenate two values into a larger one |
| 4041 | `0x527238` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4042 | `0x527238` | **CBRANCH** | `` | `(ram, 0x528088, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4043 | `0x52723c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4044 | `0x52723c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4045 | `0x527240` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100025de, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4046 | `0x527240` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4047 | `0x527240` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4048 | `0x527240` | **CAST** | `(unique, 0x100025de, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 4049 | `0x527244` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4050 | `0x527244` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4051 | `0x527248` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001bc, 4), (const, 0xff, 4)` | Bitwise AND |
| 4052 | `0x527248` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4053 | `0x527248` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4054 | `0x52724c` | **CBRANCH** | `` | `(ram, 0x528088, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4055 | `0x527250` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000114e, 8)` | Load value from memory address |
| 4056 | `0x527250` | **PTRSUB** | `(unique, 0x1000114e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4057 | `0x527258` | **PTRADD** | `(unique, 0x100025e2, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4058 | `0x527258` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100025e2, 8)` | Type cast without changing bit representation |
| 4059 | `0x52726c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4060 | `0x52726c` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 1)` | `(stack, 0xffffffffffffff50, 1), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff51, 1)` | `(stack, 0xffffffffffffff51, 1), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff52, 1)` | `(stack, 0xffffffffffffff52, 1), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x52726c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 8)` | `(register, 0x4048, 8), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x52726c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x52726c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x52726c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x52726c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x52726c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x52726c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x52726c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x52726c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x52726c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x52726c` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x52726c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x52726c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x52726c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x52726c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x991, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x527280` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4090 | `0x52728c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001156, 8)` | Load value from memory address |
| 4091 | `0x52728c` | **PTRSUB** | `(unique, 0x10001156, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4092 | `0x527294` | **SUBPIECE** | `(ram, 0xb001b0, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4093 | `0x527298` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100025da, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4094 | `0x527298` | **CAST** | `(unique, 0x100025da, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4095 | `0x52729c` | **INT_ZEXT** | `(unique, 0x100019d0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4096 | `0x52729c` | **INT_ZEXT** | `(unique, 0x100019d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4097 | `0x5272a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4098 | `0x5272a0` | **PTRADD** | `(unique, 0x100019e0, 8)` | `(register, 0x4040, 8), (unique, 0x100019d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4099 | `0x5272a0` | **PTRSUB** | `(unique, 0x100019e8, 8)` | `(unique, 0x100019e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4100 | `0x5272a0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100019e8, 8), (const, 0x61a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4101 | `0x5272a4` | **INT_AND** | `(unique, 0x10000b32, 1)` | `(unique, 0x4a100, 1), (const, 0xe0, 1)` | Bitwise AND |
| 4102 | `0x5272a4` | **INT_OR** | `(unique, 0x10000b33, 1)` | `(unique, 0x10000b36, 1), (unique, 0x28200, 1)` | Bitwise OR |
| 4103 | `0x5272a4` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x10000b32, 1), (unique, 0x10000b33, 1)` | Bitwise OR |
| 4104 | `0x5272a4` | **INT_AND** | `(unique, 0x10000b36, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 4105 | `0x5272a4` | **INT_LEFT** | `(unique, 0x28200, 1)` | `(unique, 0x10000b2e, 1), (const, 0x3, 1)` | Left bit shift |
| 4106 | `0x5272a4` | **INT_AND** | `(unique, 0x10000b2e, 1)` | `(ram, 0xb001b0, 1), (const, 0x3, 1)` | Bitwise AND |
| 4107 | `0x5272a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 4108 | `0x5272a8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x5272a8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x5272a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x5272a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x5272a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x5272a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x5272a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x5272a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x5272a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x5272a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x5272a8` | **INDIRECT** | `(ram, 0xb001cc, 4)` | `(ram, 0xb001cc, 4), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x5272a8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x5272a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x5272a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x5272a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x5272a8` | **PTRADD** | `(unique, 0x100019f8, 8)` | `(register, 0x4040, 8), (unique, 0x100019d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 4124 | `0x5272a8` | **PTRSUB** | `(unique, 0x10001a00, 8)` | `(unique, 0x100019f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4125 | `0x5272a8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a00, 8), (const, 0x61a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4126 | `0x5272ac` | **BRANCH** | `` | `(ram, 0x52854c, 1)` | Unconditional jump to target address |
| 4127 | `0x5272b8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4128 | `0x5272b8` | **INDIRECT** | `(ram, 0x5a0, 8)` | `(ram, 0x5a0, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x5272b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 8)` | `(stack, 0xffffffffffffff00, 8), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x5272b8` | **INDIRECT** | `(stack, 0xffffffffffffff08, 4)` | `(stack, 0xffffffffffffff08, 4), (const, 0x905, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands1600To1699_0x52627c_2.md)