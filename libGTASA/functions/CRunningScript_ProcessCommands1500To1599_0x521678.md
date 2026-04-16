_Part 1 of 3_ | [Next part](CRunningScript_ProcessCommands1500To1599_0x521678_2.md)

---

# Function: `ProcessCommands1500To1599`

> **Qualified Name:** `CRunningScript::ProcessCommands1500To1599`

| Property | Value |
| -------- | ----- |
| **Address** | `0x521678` |
| **Signature** | `Int8 ProcessCommands1500To1599(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1613 |
| **Body Range** | `0x521678` .. `0x52300f` |

## Function Metadata

**Comment:**

script8.cpp:4014
DWARF DIE: 70d83e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands1500To1599(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x521678
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands1500To1599(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CharInAngledAreaCheckCommand @ 0x327c60 | CRunningScript
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSmartFleePoint @ 0x32bcf0 | CTaskComplexSmartFleePoint
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: StopPlaybackRecordedCar @ 0x32b9e0 | CVehicleRecording
 * CALLEE: FUN_00523010 @ 0x523010 | (global)
 * CALLEE: FUN_00523038 @ 0x523038 | (global)
 * CALLEE: FUN_00523060 @ 0x523060 | (global)
 * CALLEE: FUN_00523088 @ 0x523088 | (global)
 * CALLEE: GetATanOfXY @ 0x32e0f0 | CGeneral
 * CALLEE: PlayAnimScriptCommand @ 0x31a6a0 | CRunningScript
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: MakeRequestForNodesToBeLoaded @ 0x3287c0 | CPathFind
 * CALLEE: ReleaseRequestedNodes @ 0x327930 | CPathFind
 * CALLEE: GetPedDMName @ 0x328dd0 | CDecisionMakerTypesFileLoader
 * CALLEE: CollectNextParameterWithoutIncreasingPC @ 0x31ecd0 | CRunningScript
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: LoadDecisionMaker @ 0x32ed20 | CDecisionMakerTypesFileLoader
 * CALLEE: GetNewUniqueScriptThingIndex @ 0x32afa0 | CTheScripts
 * CALLEE: StoreParameters @ 0x32a650 | CRunningScript
 * CALLEE: AddEntityToList @ 0x31f440 | CMissionCleanup
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: GetAvailableSlot @ 0x3200d0 | CTaskSequences
 * CALLEE: e843419@014d_000021e8_2a6c @ 0x523750 | (global)
 * CALLEE: CTaskComplexUseSequence @ 0x31b6b0 | CTaskComplexUseSequence
 * CALLEE: AddScripted2DEffect @ 0x31f5e0 | CScripted2dEffects
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined8 | undefined8
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CEventScriptCommand * | CEventScriptCommand
 * TYPE: CTaskComplexUseEffect * | CTaskComplexUseEffect
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: CTaskSimpleSetStayInSamePlace * | CTaskSimpleSetStayInSamePlace
 * TYPE: CTaskComplexFollowNodeRoute * | CTaskComplexFollowNodeRoute
 * TYPE: CTask * | CTask
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexBeInGroup * | CTaskComplexBeInGroup
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CCopPed * | CCopPed
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: CVehicle * | CVehicle
 * TYPE: StorageType * | StorageType
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* script8.cpp:4014
   DWARF DIE: 70d83e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands1500To1599(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands1500To1599(CRunningScript *this,Int32 CurrCommand)

{
  CPedGroupMembership *this_00;
  CPedFlags *pCVar1;
  CPedGroupIntelligence *this_01;
  CSimpleTransform *pCVar2;
  void *pvVar3;
  short sVar4;
  long lVar5;
  Int32 IVar6;
  Int8 IVar7;
  bool8 IncOrDec;
  bool bVar8;
  Int32 IVar9;
  Int32 IVar10;
  int32 iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  CCopPed *this_02;
  CAnimBlendAssociation *pCVar15;
  CTaskComplexBeInGroup *pCVar16;
  CPed *pCVar17;
  CTask *pCVar18;
  CTaskComplexFollowNodeRoute *this_03;
  CTaskSimpleSetStayInSamePlace *this_04;
  CTaskComplexWander *this_05;
  CTaskComplexUseEffect *this_06;
  CEventScriptCommand *pEvent;
  CTaskSimpleCarDrive *this_07;
  CEventEditableResponse *this_08;
  Int16 Number;
  UInt8 Type;
  uint8 uVar19;
  CMatrix *pCVar20;
  undefined *puVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  StorageType *pauVar25;
  CPed *pCVar26;
  CPtrList CVar27;
  undefined8 unaff_x20;
  StorageType *pauVar28;
  CVehicle *pCVar29;
  CEntity *pCVar30;
  undefined8 unaff_x22;
  undefined8 unaff_x24;
  CPedIntelligence *pCVar31;
  undefined8 unaff_x26;
  undefined8 unaff_x28;
  undefined8 unaff_x29;
  float MinX;
  float fVar32;
  float MinY;
  float fVar33;
  undefined8 unaff_d9;
  undefined1[8] local_240 [8];
  RwReal local_238;
  CEventEditableResponse CStackY_1d0;
  CVehicle *pCStackY_1b8;
  CEventScriptCommand CStackY_1b0;
  undefined1[8] local_188 [8];
  float local_180;
  long local_88;
  
                    /* Unresolved local var: Char[24] AnimName@[DW_OP_breg31(sp): +200]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: Int32 TempID@[???]
                       Unresolved local var: Int32 SequenceTaskID@[???]
                       Unresolved local var: Int32 UniqueID@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CPed * pSecondPed@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: CVehicle * pSecondVehicle@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: CVector NewCoors@[???]
                       Unresolved local var: CVector ObjRightVec@[???]
                       Unresolved local var: CVector ObjUpVec@[???]
                       Unresolved local var: CVector ObjForwardVec@[???]
                       Unresolved local var: CVector rightVec@[???]
                       Unresolved local var: CVector upVec@[???]
                       Unresolved local var: CVector forwardVec@[???]
                       Unresolved local var: CVector CurrentObjectSpeed@[???]
                       Unresolved local var: CRGBA tempRGBA@[???] */
  lVar5 = tpidr_el0;
  local_88 = *(long *)(lVar5 + 0x28);
  IVar7 = '\0';
  switch(CurrCommand) {
  case 0x5dc:
                    /* Begin: lexical_block_0
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: float fSafeDistance@[???]
                       Unresolved local var: int iFleeTime@[???]
                       Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float z@[???] */
    CollectParameters(this,6);
    IVar6 = ScriptParams[5];
    IVar10 = ScriptParams[4];
    IVar9 = ScriptParams[0];
    local_188 = (undefined1  [8])CONCAT44(ScriptParams[2],ScriptParams[1]);
    local_180 = (float)ScriptParams[3];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    this_03 = CTask::operator_new(0x50);
    CTaskComplexSmartFleePoint::CTaskComplexSmartFleePoint
              ((CTaskComplexSmartFleePoint *)this_03,(CVector *)local_188,true,(float)IVar10,IVar6);
    iVar11 = 0x5dc;
    goto LAB_00523268;
  case 0x5dd:
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iOtherPedID@[???]
                       Unresolved local var: int iFleeTime@[???]
                       Unresolved local var: float fSafeDistance@[???]
                       Unresolved local var: CPed * pOtherPed@[???] */
    CollectParameters(this,4);
    IVar10 = ScriptParams[3];
    IVar9 = ScriptParams[0];
    fVar32 = (float)ScriptParams[2];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar30 = (CEntity *)0x0;
    }
    else {
      pCVar30 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_03 = CTask::operator_new(0x50);
    CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
              ((CTaskComplexSmartFleeEntity *)this_03,pCVar30,true,fVar32,IVar10,1000,1.0);
    iVar11 = 0x5dd;
    goto LAB_00523268;
  case 0x5de:
                    /* Begin: lexical_block_2
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,1);
    IVar9 = ScriptParams[0];
    this_03 = CTask::operator_new(0x48);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar12 = rand();
                    /* Begin: inline void CTaskComplexWanderStandard(CTaskComplexWanderStandard *
                       this, int iMoveState, UINT8 iDir, bool bWanderSensibly) */
    CTaskComplexWander::CTaskComplexWander
              ((CTaskComplexWander *)this_03,4,
               (UINT8)(int)((float)(uVar12 & 0xffff) * 1.5258789e-05 * 8.0),true,0.5);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_03->m_pNodeRoute + 4) = 0;
    *(undefined8 *)&this_03->m_startNode = 0;
    ((CTaskTimer *)&this_03->m_pPointRoute)->m_iStartTime = 0;
    (this_03->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexWander_009398f0;
    iVar11 = 0x5de;
    goto LAB_00523268;
  case 0x5df:
  case 0x5e0:
  case 0x5e1:
  case 0x5e3:
  case 0x5e4:
  case 0x5e5:
  case 0x5e6:
  case 0x5e7:
  case 0x5e8:
  case 0x5ea:
  case 0x5ef:
  case 0x5f0:
  case 0x608:
  case 0x609:
  case 0x60c:
  case 0x610:
  case 0x617:
  case 0x61c:
  case 0x61f:
  case 0x620:
  case 0x62b:
  case 0x62c:
  case 0x62d:
    goto switchD_005216d0_caseD_5df;
  case 0x5e2:
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: int iOtherPedID@[???]
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,2);
    IVar9 = ScriptParams[0];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar26 = (CPed *)0x0;
    }
    else {
      pCVar26 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_03 = CTask::operator_new(0x50);
    CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
              ((CTaskComplexKillPedOnFoot *)this_03,pCVar26,-1,0,0,0,1);
    iVar11 = 0x5e2;
    goto LAB_00523268;
  case 0x5e9:
    Number = 2;
    goto LAB_005228d8;
  case 0x5eb:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar29 = (CVehicle *)0x0;
    }
    else {
      pCVar29 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CVehicleRecording::StartPlaybackRecordedCar(pCVar29,ScriptParams[1],false,false);
    break;
  case 0x5ec:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < ScriptParams[0]) &&
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] ==
        (ScriptParams[0] & 0xffU))) {
      IVar7 = '\0';
      if ((CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8)) ==
          (CVehicle *)0x0) goto switchD_005216d0_caseD_5df;
      CVehicleRecording::StopPlaybackRecordedCar
                ((CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8)));
    }
    break;
  case 0x5ed:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar29 = (CVehicle *)0x0;
    }
    else {
      pCVar29 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CVehicleRecording::PausePlaybackRecordedCar(pCVar29);
    break;
  case 0x5ee:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar29 = (CVehicle *)0x0;
    }
    else {
      pCVar29 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CVehicleRecording::UnpausePlaybackRecordedCar(pCVar29);
    break;
  case 0x5f1:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar25 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_00522a94;
code_r0x00523010:
      pCVar30 = (CEntity *)0x0;
    }
    else {
      pauVar25 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) {
        IVar7 = FUN_00523010();
        return IVar7;
      }
LAB_00522a94:
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto code_r0x00523010;
      pCVar30 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    *(CEntity **)(*pauVar25 + 0x550) = pCVar30;
    CEntity::RegisterReference(pCVar30,(CEntity **)(*pauVar25 + 0x550));
    if (1 < (*pauVar25)[0x4ea] - 0x39) {
      uVar19 = '\x1d';
LAB_005230ac:
      IVar7 = '\0';
      (*pauVar25)[0x4ea] = uVar19;
      goto switchD_005216d0_caseD_5df;
    }
    break;
  case 0x5f2:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar25 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_00522ac4;
code_r0x00523038:
      pCVar30 = (CEntity *)0x0;
    }
    else {
      pauVar25 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) {
        IVar7 = FUN_00523038();
        return IVar7;
      }
LAB_00522ac4:
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto code_r0x00523038;
      pCVar30 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    *(CEntity **)(*pauVar25 + 0x550) = pCVar30;
    CEntity::RegisterReference(pCVar30,(CEntity **)(*pauVar25 + 0x550));
    if (1 < (*pauVar25)[0x4ea] - 0x39) {
      uVar19 = '\x1e';
      goto LAB_005230ac;
    }
    break;
  case 0x5f3:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar25 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_00522af4;
code_r0x00523060:
      pCVar30 = (CEntity *)0x0;
    }
    else {
      pauVar25 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) {
        IVar7 = FUN_00523060();
        return IVar7;
      }
LAB_00522af4:
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto code_r0x00523060;
      pCVar30 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    *(CEntity **)(*pauVar25 + 0x550) = pCVar30;
    CEntity::RegisterReference(pCVar30,(CEntity **)(*pauVar25 + 0x550));
    if (1 < (*pauVar25)[0x4ea] - 0x39) {
      uVar19 = '\x1f';
      goto LAB_005230ac;
    }
    break;
  case 0x5f4:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar25 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_00522b24;
code_r0x00523088:
      pCVar30 = (CEntity *)0x0;
    }
    else {
      pauVar25 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) {
        IVar7 = FUN_00523088(unaff_d9,unaff_x28,unaff_x26,unaff_x24,unaff_x22,unaff_x20,unaff_x29);
        return IVar7;
      }
LAB_00522b24:
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto code_r0x00523088;
      pCVar30 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    *(CEntity **)(*pauVar25 + 0x550) = pCVar30;
    CEntity::RegisterReference(pCVar30,(CEntity **)(*pauVar25 + 0x550));
    if (1 < (*pauVar25)[0x4ea] - 0x39) {
      uVar19 = ' ';
      goto LAB_005230ac;
    }
    break;
  case 0x5f5:
                    /* Begin: lexical_block_24 - Disjoint
                       Unresolved local var: int iTime@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iMoveState@[???]
                       Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float z@[???] */
    CollectParameters(this,6);
    IVar10 = ScriptParams[4];
    IVar9 = ScriptParams[0];
    local_188 = (undefined1  [8])CONCAT44(ScriptParams[2],ScriptParams[1]);
    local_180 = (float)ScriptParams[3];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    if (ScriptParams[5] == -2) {
      iVar13 = -1;
    }
    else {
      iVar13 = ScriptParams[5];
      if (ScriptParams[5] == -1) {
        iVar13 = 50000;
      }
    }
    this_03 = CTask::operator_new(0x78);
    CTaskComplexFollowNodeRoute::CTaskComplexFollowNodeRoute
              (this_03,IVar10,(CVector *)local_188,0.5,3.0,2.0,true,iVar13,true);
    iVar11 = 0x5f5;
    goto LAB_00523268;
  case 0x5f6:
  case 0x5f7:
  case 0x5f8:
  case 0x5f9:
  case 0x5fa:
  case 0x5fb:
  case 0x5fc:
  case 0x5fd:
  case 0x5fe:
  case 0x5ff:
  case 0x600:
  case 0x601:
    CharInAngledAreaCheckCommand(this,CurrCommand);
    break;
  case 0x602:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((((CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x585] & 1) == 0) ||
        (lVar23 = *(long *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x708),
        lVar23 == 0)) || ((sVar4 = *(short *)(lVar23 + 0x32), sVar4 != 0x1b6 && (sVar4 != 0x1a4))))
    {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    goto LAB_00522be0;
  case 0x603:
                    /* Begin: lexical_block_28 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: int iMoveState@[???]
                       Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float z@[???] */
    CollectParameters(this,6);
    IVar10 = ScriptParams[4];
    IVar9 = ScriptParams[0];
    local_188 = (undefined1  [8])CONCAT44(ScriptParams[2],ScriptParams[1]);
    local_180 = (float)ScriptParams[3];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[5] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[5] >> 8] !=
        (ScriptParams[5] & 0xffU))) {
      pCVar29 = (CVehicle *)0x0;
    }
    else {
      pCVar29 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[5] >> 8));
    }
    this_03 = CTask::operator_new(0x48);
    CTaskComplexGoToPointAnyMeans::CTaskComplexGoToPointAnyMeans
              ((CTaskComplexGoToPointAnyMeans *)this_03,IVar10,(CVector *)local_188,pCVar29,0.5,-1);
    iVar11 = 0x603;
    goto LAB_00523268;
  case 0x604:
    CollectParameters(this,2);
    fVar32 = CGeneral::GetATanOfXY((float)ScriptParams[0],(float)ScriptParams[1]);
    for (ScriptParams[0] = (Int32)((fVar32 * 180.0) / 3.1415927 + -90.0);
        (float)ScriptParams[0] < 0.0; ScriptParams[0] = (Int32)((float)ScriptParams[0] + 360.0)) {
    }
    goto LAB_0052356c;
  case 0x605:
    PlayAnimScriptCommand(this,0x605);
    break;
  case 0x606:
    CollectParameters(this,4);
    fVar32 = (float)ScriptParams[0];
    if ((float)ScriptParams[0] <= (float)ScriptParams[2]) {
      fVar32 = (float)ScriptParams[2];
    }
    MinX = (float)NEON_fminnm(ScriptParams[0],ScriptParams[2]);
    fVar33 = (float)ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[3]) {
      fVar33 = (float)ScriptParams[3];
    }
    MinY = (float)NEON_fminnm(ScriptParams[1],ScriptParams[3]);
    CPathFind::MakeRequestForNodesToBeLoaded(&ThePaths,MinX,fVar32,MinY,fVar33);
    break;
  case 0x607:
    CPathFind::ReleaseRequestedNodes(&ThePaths);
    break;
  case 0x60a:
                    /* Begin: lexical_block_29
                       Unresolved local var: char[256] dmName@[DW_OP_breg31(sp): +200]
                       Unresolved local var: int index@[???]
                       Unresolved local var: int dm@[???] */
    CollectParameters(this,1);
    CDecisionMakerTypesFileLoader::GetPedDMName(ScriptParams[0],local_188);
    IVar9 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar9,'\a');
    iVar13 = CDecisionMakerTypesFileLoader::LoadDecisionMaker
                       (local_188,'\0',this->IsThisAMissionScript,-1);
    ScriptParams[0] = CTheScripts::GetNewUniqueScriptThingIndex(iVar13,'\a');
    StoreParameters(this,1);
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\t');
    }
    break;
  case 0x60b:
                    /* Begin: lexical_block_30 - Disjoint
                       Unresolved local var: int iDecisionMakerIndex@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar28 = (StorageType *)0x0;
    }
    else {
      pauVar28 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    if (ScriptParams[1] == -1) {
      iVar11 = -1;
    }
    else {
      iVar11 = CTheScripts::GetActualScriptThingIndex(ScriptParams[1],'\a');
      if (iVar11 == -1) break;
    }
    CPedIntelligence::SetPedDecisionMakerType(*(CPedIntelligence **)(*pauVar28 + 0x538),iVar11);
    break;
  case 0x60d:
    CollectParameters(this,5);
    CRGBA::CRGBA((CRGBA *)local_188,(UInt8)ScriptParams[1],(UInt8)ScriptParams[2],
                 (UInt8)ScriptParams[3],(UInt8)ScriptParams[4]);
    IVar9 = ScriptParams[0];
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
    IVar7 = '\0';
    uVar22 = (ulong)CTheScripts::NumberOfIntroTextLinesThisFrame;
    CTheScripts::IntroTextLines[uVar22].ScriptTextDropShadowColour.super_RwRGBA.super_RwRGBA_Base.
    field_0.field_0.red = local_188[0];
    *(undefined2 *)
     ((long)&CTheScripts::IntroTextLines[uVar22].ScriptTextDropShadowColour.super_RwRGBA.
             super_RwRGBA_Base.field_0 + 1) = local_188._1_2_;
    CTheScripts::IntroTextLines[uVar22].ScriptTextDropShadowColour.super_RwRGBA.super_RwRGBA_Base.
    field_0.field_0.alpha = local_188[3];
    CTheScripts::IntroTextLines[uVar22].ScriptTextDropShadow = (Int8)IVar9;
    goto switchD_005216d0_caseD_5df;
  case 0x60e:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar29 = (CVehicle *)0x0;
    }
    else {
      pCVar29 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    bVar8 = CVehicleRecording::IsPlaybackGoingOnForCar(pCVar29);
    goto LAB_00522be0;
  case 0x60f:
                    /* Begin: lexical_block_35 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: float fRange@[???] */
    CollectParameters(this,2);
    IVar9 = ScriptParams[1];
    if (ScriptParams[0] == -1) {
      CVar27 = CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead;
      if (CWorld::ms_listMovingEntityPtrs.super_CPtrList.m_pHead != (CPtrNode *)0x0) {
        do {
          pvVar3 = (CVar27.m_pHead)->m_pVoid;
          CVar27.m_pHead = (CVar27.m_pHead)->m_pNext;
          if (((*(byte *)((long)pvVar3 + 0x5a) & 7) == 3) &&
             (*(char *)((long)pvVar3 + 0x548) == '\x02')) {
            CPedIntelligence::SetSeeingRange
                      (*(CPedIntelligence **)((long)pvVar3 + 0x538),(float)IVar9);
            CPedIntelligence::SetHearingRange
                      (*(CPedIntelligence **)((long)pvVar3 + 0x538),(float)IVar9);
          }
          IVar7 = '\0';
        } while (CVar27.m_pHead != (CPtrNode *)0x0);
        goto switchD_005216d0_caseD_5df;
      }
    }
    else {
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
      if ((ScriptParams[0] < 0) ||
         ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
          (ScriptParams[0] & 0xffU))) {
        pauVar28 = (StorageType *)0x0;
      }
      else {
        pauVar28 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
      }
      CPedIntelligence::SetSeeingRange
                (*(CPedIntelligence **)(*pauVar28 + 0x538),(float)ScriptParams[1]);
      CPedIntelligence::SetHearingRange(*(CPedIntelligence **)(*pauVar28 + 0x538),(float)IVar9);
    }
    break;
  case 0x611:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar28 = (StorageType *)0x0;
    }
    else {
      pauVar28 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    ReadTextLabelFromScript(this,local_188,'\x18');
    pCVar15 = RpAnimBlendClumpGetAssociation(*(RpClump **)(*pauVar28 + 0x20),local_188);
    bVar8 = pCVar15 != (CAnimBlendAssociation *)0x0;
LAB_00522be0:
    UpdateCompareFlag(this,bVar8);
    break;
  case 0x612:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar28 = (StorageType *)0x0;
    }
    else {
      pauVar28 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    ReadTextLabelFromScript(this,local_188,'\x18');
    pCVar15 = RpAnimBlendClumpGetAssociation(*(RpClump **)(*pauVar28 + 0x20),local_188);
    CollectParameters(this,1);
    if (pCVar15 != (CAnimBlendAssociation *)0x0) {
      IVar7 = '\0';
      if (ScriptParams[0] == 0) {
        pCVar15->m_bitsFlag = pCVar15->m_bitsFlag & 0xfffe;
      }
      else {
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
        pCVar15->m_bitsFlag = pCVar15->m_bitsFlag | 1;
      }
      goto switchD_005216d0_caseD_5df;
    }
    break;
  case 0x613:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar28 = (StorageType *)0x0;
    }
    else {
      pauVar28 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    ReadTextLabelFromScript(this,local_188,'\x18');
    pCVar15 = RpAnimBlendClumpGetAssociation(*(RpClump **)(*pauVar28 + 0x20),local_188);
    if (pCVar15 == (CAnimBlendAssociation *)0x0) {
LAB_00522d28:
      ScriptParams[0] = 0;
    }
    else {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      ScriptParams[0] =
           (Int32)(pCVar15->m_fCurrentTime / pCVar15->m_pAnimBlendHierarchy->m_fTotalTime);
    }
    goto LAB_0052356c;
  case 0x614:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar28 = (StorageType *)0x0;
    }
    else {
      pauVar28 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    ReadTextLabelFromScript(this,local_188,'\x18');
    pCVar15 = RpAnimBlendClumpGetAssociation(*(RpClump **)(*pauVar28 + 0x20),local_188);
    CollectParameters(this,1);
    if (pCVar15 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
      CAnimBlendAssociation::SetCurrentTime
                (pCVar15,(float)ScriptParams[0] * pCVar15->m_pAnimBlendHierarchy->m_fTotalTime);
    }
    break;
  case 0x615:
                    /* Begin: lexical_block_44 - Disjoint
                       Unresolved local var: int iTaskID@[???] */
    IVar9 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar9,'\x04');
    uVar12 = CTaskSequences::GetAvailableSlot(this->IsThisAMissionScript);
    if (uVar12 < 0x40) {
      IVar7 = e843419_014d_000021e8_2a6c();
      return IVar7;
    }
    ScriptParams[0] = -1;
    goto LAB_0052356c;
  case 0x616:
                    /* Begin: lexical_block_45
                       Unresolved local var: int iTaskID@[???] */
    CollectParameters(this,1);
    uVar12 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x04');
    if (uVar12 < 0x40) {
      IVar7 = '\0';
      CTaskSequences::ms_bIsOpened[(int)uVar12] = false;
      CTaskSequences::ms_iActiveSequence = -1;
      goto switchD_005216d0_caseD_5df;
    }
    break;
  case 0x618:
                    /* Begin: lexical_block_46
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iTaskID@[???] */
    CollectParameters(this,2);
    IVar9 = ScriptParams[0];
    uVar12 = CTheScripts::GetActualScriptThingIndex(ScriptParams[1],'\x04');
    if (uVar12 < 0x40) {
                    /* Begin: lexical_block_46_0
                       Unresolved local var: CTask * pTask@[???] */
      this_03 = CTask::operator_new(0x28);
      CTaskComplexUseSequence::CTaskComplexUseSequence((CTaskComplexUseSequence *)this_03,uVar12);
      iVar11 = 0x618;
      goto LAB_00523268;
    }
    break;
  case 0x619:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar28 = (StorageType *)0x0;
    }
    else {
      pauVar28 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    IVar7 = '\0';
    if (ScriptParams[1] == 0) {
      *(ulong *)(*pauVar28 + 0x28) = *(ulong *)(*pauVar28 + 0x28) & 0xfffffffffffffffe;
    }
    else {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      *(ulong *)(*pauVar28 + 0x28) = *(ulong *)(*pauVar28 + 0x28) | 1;
    }
    goto switchD_005216d0_caseD_5df;
  case 0x61a:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar28 = (StorageType *)0x0;
    }
    else {
      pauVar28 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    ReadTextLabelFromScript(this,local_188,'\x18');
    pCVar15 = RpAnimBlendClumpGetAssociation(*(RpClump **)(*pauVar28 + 0x20),local_188);
    if (pCVar15 == (CAnimBlendAssociation *)0x0) goto LAB_00522d28;
                    /* Begin: inline float GetTotalTime(CAnimBlendAssociation * this) */
    ScriptParams[0] = (Int32)(pCVar15->m_pAnimBlendHierarchy->m_fTotalTime * 1000.0);
    goto LAB_0052356c;
  case 0x61b:
    CollectParameters(this,1);
    IVar9 = ScriptParams[0];
    uVar12 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x04');
    if (uVar12 < 0x40) {
      iVar13 = CTaskSequences::ms_taskSequence[(int)uVar12].m_iRefCount;
                    /* Begin: inline void SetCanBeEmptied(CTaskComplexSequence * this, bool b) */
      CTaskSequences::ms_bIsOpened[(int)uVar12] = false;
      if (iVar13 == 0) {
        CTaskSequences::ms_taskSequence[(int)uVar12].m_bCanBeEmptied = false;
        CTaskComplexSequence::Flush(CTaskSequences::ms_taskSequence + (int)uVar12);
      }
      else {
        CTaskSequences::ms_taskSequence[(int)uVar12].m_bCanBeEmptied = true;
      }
      CTheScripts::ScriptSequenceTaskArray[(int)uVar12].bUsed = '\0';
    }
    if (this->IsThisAMissionScript != '\0') {
      Type = '\b';
LAB_005232d8:
      CMissionCleanup::RemoveEntityFromList(&CTheScripts::MissionCleanUp,IVar9,Type);
    }
    break;
  case 0x61d:
                    /* Begin: lexical_block_52 - Disjoint
                       Unresolved local var: int iAttractorID@[???]
                       Unresolved local var: int iSequenceTaskID@[???] */
    CollectParameters(this,6);
    IVar9 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar9,'\x06');
    uVar12 = CScripted2dEffects::AddScripted2DEffect((float)(float16)ZEXT816(0xbf800000));
    uVar14 = CTheScripts::GetActualScriptThingIndex(ScriptParams[5],'\x04');
    IVar6 = ScriptParams[2];
    IVar10 = ScriptParams[1];
    IVar9 = ScriptParams[0];
    if ((uVar14 | uVar12) < 0x40) {
                    /* Begin: lexical_block_52_0
                       Unresolved local var: float fUse@[???]
                       Unresolved local var: CVector vUse@[???]
                       Unresolved local var: float fForward@[???]
                       Unresolved local var: CVector vForward@[???]
                       Unresolved local var: C2dEffect * effect@[???]
                       Unresolved local var: CVector vPos@[???] */
      fVar33 = ((float)ScriptParams[3] * 3.1415927) / 180.0;
                    /* Begin: inline float Sin(float f) */
      fVar32 = sinf(fVar33);
      local_188._0_4_ = -fVar32;
                    /* Begin: inline float Cos(float f) */
      fVar32 = cosf(fVar33);
      local_188._4_4_ = fVar32;
      local_180 = 0.0;
      CVector::Normalise((CVector *)local_188);
      fVar33 = ((float)ScriptParams[4] * 3.1415927) / 180.0;
                    /* Begin: inline float Sin(float f) */
      fVar32 = sinf(fVar33);
      local_240._0_4_ = -fVar32;
                    /* Begin: inline float Cos(float f) */
      fVar32 = cosf(fVar33);
      local_240._4_4_ = fVar32;
      local_238 = 0.0;
      CVector::Normalise((CVector *)local_240);
      CScripted2dEffects::ms_effectSequenceTaskIDs[(int)uVar12] = uVar14;
      CScripted2dEffects::ms_effects[(int)uVar12].m_type = '\x03';
      CScripted2dEffects::ms_effects[(int)uVar12].attr.q.m_useDir.z = local_180;
      CScripted2dEffects::ms_effects[(int)uVar12].attr.l.m_size = local_180;
      *(undefined1 (*) [8])&CScripted2dEffects::ms_effects[(int)uVar12].attr = local_188;
      CScripted2dEffects::ms_effects[(int)uVar12].m_posn.super_RwV3d.x = (RwReal)IVar9;
      CScripted2dEffects::ms_effects[(int)uVar12].m_posn.super_RwV3d.y = (RwReal)IVar10;
      CScripted2dEffects::ms_effects[(int)uVar12].m_posn.super_RwV3d.z = (RwReal)IVar6;
      *(undefined1 (*) [8])((long)&CScripted2dEffects::ms_effects[(int)uVar12].attr + 0xc) =
           local_188;
      CScripted2dEffects::ms_effects[(int)uVar12].attr.q.m_forwardDir.z = local_238;
      CScripted2dEffects::ms_effects[(int)uVar12].attr.rs.textTabPtr = (char *)local_240;
      CScripted2dEffects::ms_effects[(int)uVar12].attr.q.m_type = '\a';
      ScriptParams[0] = CTheScripts::GetNewUniqueScriptThingIndex(uVar12,'\x06');
      if (this->IsThisAMissionScript != '\0') {
        CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\a');
      }
    }
    else {
      ScriptParams[0] = -1;
    }
    goto LAB_0052356c;
  case 0x61e:
    CollectParameters(this,1);
    IVar9 = ScriptParams[0];
    uVar12 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\x06');
    if (uVar12 < 0x40) {
      CScripted2dEffects::ms_activated[(int)uVar12] = false;
    }
    if (this->IsThisAMissionScript != '\0') {
      Type = '\a';
      goto LAB_005232d8;
    }
    break;
  case 0x621:
                    /* Begin: lexical_block_53 - Disjoint
                       Unresolved local var: int iAttractorID@[???] */
    CollectParameters(this,4);
    uVar12 = CTheScripts::GetActualScriptThingIndex(ScriptParams[2],'\x06');
    if (0x3f < uVar12) {
      ScriptParams[0] = -1;
      goto LAB_0052356c;
    }
                    /* Begin: lexical_block_53_0 - Disjoint
                       Unresolved local var: C2dEffect * effect@[???]
                       Unresolved local var: int iDefaultTaskType@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEventScriptCommand event@[???]
                       Unresolved local var: CEvent * pEvent@[???]
                       Unresolved local var: int iVacantSlot@[???] */
    GetCorrectPedModelIndexForEmergencyServiceType(this,ScriptParams[0],ScriptParams + 1);
    if (ScriptParams[0] == 6) {
      this_02 = CPed::operator_new(0x9c8);
      CCopPed::CCopPed(this_02,ScriptParams[1]);
    }
    else {
      uVar14 = ScriptParams[0] | 1;
      this_02 = CPed::operator_new(0x988);
      if (uVar14 == 0x13) {
        CEmergencyPed::CEmergencyPed((CEmergencyPed *)this_02,ScriptParams[0],ScriptParams[1]);
      }
      else {
        CCivilianPed::CCivilianPed((CCivilianPed *)this_02,ScriptParams[0],ScriptParams[1]);
      }
    }
    CPed::SetCharCreatedBy(&this_02->super_CPed,'\x02');
    pCVar1 = &(this_02->super_CPed).m_nPedFlags;
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffffffff7fffffff;
    CPedAttractorPedPlacer::PlacePedAtEffect
              (CScripted2dEffects::ms_effects + (int)uVar12,(CEntity *)0x0,&this_02->super_CPed,0.01
              );
    pCVar20 = (this_02->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this_02->super_CPed).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    if (pCVar20 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar20->tx;
    }
    local_238 = (pCVar2->m_translate).super_RwV3d.z;
    local_240 = *(undefined1 (*) [8])&(pCVar2->m_translate).super_RwV3d;
    CTheScripts::ClearSpaceForMissionEntity((CVector *)local_240,(CEntity *)this_02);
    if (this->IsThisAMissionScript != '\0') {
      (this_02->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
           (CFlags)((ulong)(this_02->super_CPed).super_CPhysical.super_CEntity.m_nFlags | 0x40000);
    }
    CWorld::Add((CEntity *)this_02);
    switch(ScriptParams[3]) {
    case 0x5ba:
      pCVar31 = (this_02->super_CPed).m_pPedIntelligence;
      this_05 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)this_05,0,true,false,8.0);
      goto LAB_00523484;
    default:
      pCVar31 = (this_02->super_CPed).m_pPedIntelligence;
      this_05 = CTask::operator_new(0x48);
      uVar14 = rand();
      CTaskComplexWander::CTaskComplexWander
                (this_05,4,(UINT8)(int)((float)(uVar14 & 0xffff) * 1.5258789e-05 * 8.0),true,0.5);
      puVar21 = &CTaskComplexWanderStandard::vtable;
      break;
    case 0x5df:
      goto switchD_005233a0_caseD_5df;
    case 0x5e0:
      pCVar31 = (this_02->super_CPed).m_pPedIntelligence;
      this_05 = CTask::operator_new(0x48);
      uVar14 = rand();
      CTaskComplexWander::CTaskComplexWander
                (this_05,4,(UINT8)(int)((float)(uVar14 & 0xffff) * 1.5258789e-05 * 8.0),true,0.5);
      puVar21 = &CTaskComplexWanderCriminal::vtable;
    }
    *(undefined2 *)((long)&this_05[1].super_CTaskComplex.super_CTask._vptr_CTask + 4) = 0;
    *(undefined8 *)&this_05->field_0x34 = 0;
    *(undefined4 *)&this_05[1].super_CTaskComplex.super_CTask.m_pParent = 0;
    (this_05->super_CTaskComplex).super_CTask._vptr_CTask = (_func_int **)(puVar21 + 0x10);
LAB_00523484:
    CTaskManager::SetTask(&pCVar31->m_taskManager,(CTask *)this_05,4,false);
switchD_005233a0_caseD_5df:
    this_06 = CTask::operator_new(0x40);
    CTaskComplexUseEffect::CTaskComplexUseEffect
              (this_06,CScripted2dEffects::ms_effects + (int)uVar12,(CEntity *)0x0);
    CEventScriptCommand::CEventScriptCommand
              ((CEventScriptCommand *)local_188,3,(CTask *)this_06,false);
    pEvent = (CEventScriptCommand *)
             CEventGroup::Add(&((this_02->super_CPed).m_pPedIntelligence)->m_eventGroup,
                              (CEvent *)local_188,false);
    iVar13 = CPedScriptedTaskRecord::GetVacantSlot();
    CPedScriptedTaskRecordData::Set
              (CPedScriptedTaskRecord::ms_scriptedTasks + iVar13,&this_02->super_CPed,0x621,pEvent);
    CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + 1;
    iVar13 = (int)((long)this_02 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
    ScriptParams[0] = (uint)CPools::ms_pPedPool->m_aFlags[iVar13 * 0x39409d09] | iVar13 * 0x409d0900
    ;
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\x02');
    }
    CEventScriptCommand::~CEventScriptCommand((CEventScriptCommand *)local_188);
    goto LAB_0052356c;
  case 0x622:
                    /* Begin: lexical_block_54 - Disjoint
                       Unresolved local var: int iVehicleID@[???]
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,2);
    IVar9 = ScriptParams[0];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar29 = (CVehicle *)0x0;
    }
    else {
      pCVar29 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_03 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar
              ((CTaskComplexLeaveCar *)this_03,pCVar29,0,0,false,false);
    iVar11 = 0x622;
    goto LAB_00523268;
  case 0x623:
    CollectParameters(this,2);
    CStats::IncrementStat((UInt16)ScriptParams[0],(float)ScriptParams[1]);
    goto LAB_0052257c;
  case 0x624:
    CollectParameters(this,2);
    CStats::IncrementStat((UInt16)ScriptParams[0],(float)ScriptParams[1]);
    fVar32 = (float)ScriptParams[1];
    goto LAB_005225b4;
  case 0x625:
    CollectParameters(this,2);
    CStats::DecrementStat((UInt16)ScriptParams[0],(float)ScriptParams[1]);
    IncOrDec = '\0';
    fVar32 = (float)ScriptParams[1];
    goto LAB_005225b8;
  case 0x626:
    CollectParameters(this,2);
    CStats::DecrementStat((UInt16)ScriptParams[0],(float)ScriptParams[1]);
    IncOrDec = '\0';
    fVar32 = (float)ScriptParams[1];
    goto LAB_005225b8;
  case 0x627:
    CollectParameters(this,2);
    CStats::SetNewRecordStat((UInt16)ScriptParams[0],(float)ScriptParams[1]);
    goto LAB_0052257c;
  case 0x628:
    CollectParameters(this,2);
    CStats::SetNewRecordStat((UInt16)ScriptParams[0],(float)ScriptParams[1]);
    fVar32 = (float)ScriptParams[1];
    goto LAB_005225b4;
  case 0x629:
    CollectParameters(this,2);
    CStats::SetStatValue((UInt16)ScriptParams[0],(float)ScriptParams[1]);
LAB_0052257c:
    fVar32 = (float)ScriptParams[1];
    goto LAB_005225b4;
  case 0x62a:
    CollectParameters(this,2);
    CStats::SetStatValue((UInt16)ScriptParams[0],(float)ScriptParams[1]);
    fVar32 = (float)ScriptParams[1];
LAB_005225b4:
    IncOrDec = '\x01';
LAB_005225b8:
    CStats::DisplayScriptStatUpdateMessage(IncOrDec,ScriptParams[0],fVar32);
    break;
  case 0x62e:
                    /* Begin: lexical_block_55 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iCommandType@[???]
                       Unresolved local var: int iTaskStatus@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar26 = (CPed *)0x0;
    }
    else {
      pCVar26 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    iVar13 = CPedScriptedTaskRecord::GetStatus(pCVar26,ScriptParams[1]);
    ScriptParams[0] = 7;
    if (iVar13 != -1) {
      ScriptParams[0] = iVar13;
    }
LAB_0052356c:
    StoreParameters(this,1);
    break;
  case 0x62f:
                    /* Begin: lexical_block_56
                       Unresolved local var: int iDefaultTaskType@[???]
                       Unresolved local var: int iGroupID@[???] */
    CollectParameters(this,1);
    IVar9 = ScriptParams[0];
    IVar10 = CollectNextParameterWithoutIncreasingPC(this);
    CTheScripts::GetActualScriptThingIndex(IVar10,'\b');
    iVar11 = CPedGroups::AddGroup();
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
    CPedGroupIntelligence::SetDefaultTaskAllocatorType
              (&CPedGroups::ms_groups[iVar11].m_intelligence,IVar9);
    CPedGroups::ms_groups[iVar11].m_iGroupCreatedBy = '\x01';
    ScriptParams[0] = CTheScripts::GetNewUniqueScriptThingIndex(iVar11,'\b');
    StoreParameters(this,1);
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,ScriptParams[0],'\x05');
    }
    break;
  case 0x630:
                    /* Begin: lexical_block_57 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iGroupID@[???] */
    CollectParameters(this,2);
    uVar12 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\b');
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar26 = (CPed *)0x0;
    }
    else {
      pCVar26 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    if (uVar12 < 8) {
      bVar8 = CPed::IsPlayer(pCVar26);
      if (!bVar8) {
                    /* Begin: lexical_block_57_2
                       Unresolved local var: CEventScriptCommand event@[???] */
        pCVar16 = CTask::operator_new(0x48);
        CTaskComplexBeInGroup::CTaskComplexBeInGroup(pCVar16,uVar12,true);
        CEventScriptCommand::CEventScriptCommand
                  ((CEventScriptCommand *)local_188,3,(CTask *)pCVar16,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add(&pCVar26->m_pPedIntelligence->m_eventGroup,(CEvent *)local_188,false);
        CEventScriptCommand::~CEventScriptCommand((CEventScriptCommand *)local_188);
      }
      CPedGroupMembership::SetLeader(&CPedGroups::ms_groups[(int)uVar12].m_membership,pCVar26);
      CPedGroup::Process(CPedGroups::ms_groups + (int)uVar12);
    }
    break;
  case 0x631:
                    /* Begin: lexical_block_58 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iGroupID@[???] */
    CollectParameters(this,2);
    uVar12 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\b');
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar26 = (CPed *)0x0;
    }
    else {
      pCVar26 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    if (uVar12 < 8) {
                    /* Begin: lexical_block_58_2 - Disjoint
                       Unresolved local var: CEventScriptCommand event@[???]
                       Unresolved local var: CPed * pLeader@[???] */
      pCVar16 = CTask::operator_new(0x48);
      CTaskComplexBeInGroup::CTaskComplexBeInGroup(pCVar16,uVar12,false);
      CEventScriptCommand::CEventScriptCommand(&CStackY_1b0,3,(CTask *)pCVar16,false);
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
      CEventGroup::Add(&pCVar26->m_pPedIntelligence->m_eventGroup,&CStackY_1b0.super_CEvent,false);
      this_00 = &CPedGroups::ms_groups[(int)uVar12].m_membership;
      iVar13 = CPedGroupMembership::CountMembersExcludingLeader(this_00);
      if ((6 < iVar13) &&
         (pCVar17 = CPedGroupMembership::GetLeader(this_00), pCVar17 != (CPed *)0x0)) {
        pCVar17 = CPedGroupMembership::GetLeader(this_00);
        bVar8 = CPed::IsPlayer(pCVar17);
        if (bVar8) {
          CPedGroupMembership::RemoveNFollowers(this_00,1);
        }
      }
      CPedGroupMembership::AddFollower(this_00,pCVar26);
      CPedGroup::Process(CPedGroups::ms_groups + (int)uVar12);
      pCVar17 = CPedGroupMembership::GetLeader(this_00);
                    /* Begin: lexical_block_58_2_3 - Disjoint
                       Unresolved local var: CVehicle * pVeh@[???] */
                    /* Begin: lexical_block_58_2_3_0
                       Unresolved local var: CTaskComplexEnterCarAsDriver * pTaskEnterCar@[???] */
                    /* Begin: lexical_block_58_2_3_1 - Disjoint
                       Unresolved local var: int i@[???]
                       Unresolved local var: bool bHasSpareSeat@[???] */
      if ((pCVar17 != (CPed *)0x0) &&
         ((((((pCVar17->m_nPedFlags).field_0x1 & 1) != 0 &&
            (pCVar29 = pCVar17->m_pMyVehicle, pCVar29 != (CVehicle *)0x0)) ||
           ((pCVar18 = CPedIntelligence::FindTaskByType(pCVar17->m_pPedIntelligence,0x2bd),
            pCVar18 != (CTask *)0x0 &&
            (pCVar29 = (CVehicle *)pCVar18[1].m_pParent, pCVar29 != (CVehicle *)0x0)))) &&
          ((ulong)pCVar29->m_nMaxPassengers != 0)))) {
        lVar23 = 0xb5;
        do {
          if ((&(pCVar29->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable)[lVar23]
              == (_func_int **)0x0) {
            CEventEditableResponse::CEventEditableResponse(&CStackY_1d0);
            CStackY_1d0.super_CEvent._vptr_CEvent =
                 (_func_int **)&PTR__CEventLeaderEnteredCarAsDriver_0092bec0;
            pCStackY_1b8 = pCVar29;
            CEntity::RegisterReference((CEntity *)pCVar29,(CEntity **)&pCStackY_1b8);
            CEventEditableResponse::ComputeResponseTaskType
                      (&CStackY_1d0,CPedGroups::ms_groups + (int)uVar12);
            if (CStackY_1d0.super_CEvent._14_2_ == 0x5e9) {
              this_08 = CEvent::operator_new(0x20);
              CEventEditableResponse::CEventEditableResponse(this_08);
              (this_08->super_CEvent)._vptr_CEvent =
                   (_func_int **)&PTR__CEventLeaderEnteredCarAsDriver_0092bec0;
              this_08[1].super_CEvent._vptr_CEvent = (_func_int **)pCVar29;
              CEntity::RegisterReference((CEntity *)pCVar29,(CEntity **)(this_08 + 1));
              CEventGroupEvent::CEventGroupEvent
                        ((CEventGroupEvent *)local_188,pCVar17,&this_08->super_CEvent);
              CPedGroupIntelligence::AddEvent
                        (&CPedGroups::ms_groups[(int)uVar12].m_intelligence,(CEvent *)local_188);
              CEventGroupEvent::~CEventGroupEvent((CEventGroupEvent *)local_188);
            }
            else if (CStackY_1d0.super_CEvent._14_2_ == 0x5e8) {
              CTaskComplexEnterCarAsPassenger::CTaskComplexEnterCarAsPassenger
                        ((CTaskComplexEnterCarAsPassenger *)local_188,pCVar29,0,true);
              this_01 = &CPedGroups::ms_groups[(int)uVar12].m_intelligence;
              CPedGroupIntelligence::SetScriptCommandTask(this_01,pCVar26,(CTask *)local_188);
              uVar22 = *(ulong *)&(pCVar26->m_nPedFlags).field_0x8;
              if (((uint)uVar22 >> 0x19 & 1) == 0) {
                *(undefined8 *)&pCVar26->m_nPedFlags = *(undefined8 *)&pCVar26->m_nPedFlags;
                *(ulong *)&(pCVar26->m_nPedFlags).field_0x8 = uVar22 | 0x2000000;
                CTaskComplexSequence::CTaskComplexSequence((CTaskComplexSequence *)local_240);
                this_07 = CTask::operator_new(0x78);
                CTaskSimpleCarDrive::CTaskSimpleCarDrive
                          (this_07,pCVar29,(CTaskUtilityLineUpPedWithCar *)0x0,true);
                CTaskComplexSequence::AddTask((CTaskComplexSequence *)local_240,(CTask *)this_07);
                pCVar18 = CPedGroupIntelligence::GetTaskDefault(this_01,pCVar26);
                if (pCVar18 != (CTask *)0x0) {
                  uVar12 = (*pCVar18->_vptr_CTask[2])();
                  CTaskComplexSequence::AddTask
                            ((CTaskComplexSequence *)local_240,(CTask *)(ulong)uVar12);
                }
                CPedGroupIntelligence::SetDefaultTask(this_01,pCVar26,(CTask *)local_240);
                CTaskComplexSequence::~CTaskComplexSequence((CTaskComplexSequence *)local_240);
              }
              CTaskComplexEnterCar::~CTaskComplexEnterCar((CTaskComplexEnterCar *)local_188);
            }
            CStackY_1d0.super_CEvent._vptr_CEvent =
                 (_func_int **)&PTR__CEventLeaderEnteredCarAsDriver_0092bec0;
            if (pCStackY_1b8 != (CVehicle *)0x0) {
              CEntity::CleanUpOldReference((CEntity *)pCStackY_1b8,(CEntity **)&pCStackY_1b8);
            }
            CEvent::~CEvent(&CStackY_1d0.super_CEvent);
            break;
          }
          lVar24 = lVar23 + -0xb4;
          lVar23 = lVar23 + 1;
        } while (lVar24 < (long)(ulong)pCVar29->m_nMaxPassengers);
      }
      CEventScriptCommand::~CEventScriptCommand(&CStackY_1b0);
    }
    break;
  case 0x632:
                    /* Begin: lexical_block_59 - Disjoint
                       Unresolved local var: int UniqueID@[???]
                       Unresolved local var: bool bRemoveFromCleanup@[???]
                       Unresolved local var: int iGroupID@[???] */
    CollectParameters(this,1);
    IVar9 = ScriptParams[0];
    uVar12 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\b');
    if (uVar12 < 8) {
      if (CPedGroups::ms_activeGroups[(int)uVar12] != false) {
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
        pCVar26 = CPedGroupMembership::GetLeader(&CPedGroups::ms_groups[(int)uVar12].m_membership);
        if (pCVar26 != (CPed *)0x0) {
          pCVar26 = CPedGroupMembership::GetLeader(&CPedGroups::ms_groups[(int)uVar12].m_membership)
          ;
          bVar8 = CPed::IsPlayer(pCVar26);
          if (bVar8) {
            CPedGroups::RemoveAllFollowersFromGroup(uVar12);
            break;
          }
        }
      }
      CPedGroups::RemoveGroup(uVar12);
    }
    if (this->IsThisAMissionScript != '\0') {
      Type = '\x05';
      goto LAB_005232d8;
    }
    break;
  case 0x633:
                    /* Begin: lexical_block_60
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,1);
    IVar9 = ScriptParams[0];
    this_03 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexLeaveAnyCar(CTaskComplexLeaveAnyCar * this,
                       int iDelayTime, bool bLeaveSensibly, bool bForcePedOut) */
    CTaskComplex::CTaskComplex(&this_03->super_CTaskComplex);
    iVar11 = 0x633;
    (this_03->m_vTarget).super_RwV3d.x = 0.0;
    *(undefined2 *)&(this_03->m_vTarget).super_RwV3d.y = 1;
    (this_03->super_CTaskComplex).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplex_00936b10;
    goto LAB_00523268;
  case 0x634:
                    /* Begin: lexical_block_61 - Disjoint
                       Unresolved local var: int iOtherPedID@[???]
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,5);
    IVar9 = ScriptParams[0];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar26 = (CPed *)0x0;
    }
    else {
      pCVar26 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_03 = CTask::operator_new(0x50);
    CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
              ((CTaskComplexKillPedOnFoot *)this_03,pCVar26,-1,ScriptParams[2],ScriptParams[3],
               ScriptParams[4],1);
    iVar11 = 0x634;
    goto LAB_00523268;
  case 0x635:
                    /* Begin: lexical_block_62 - Disjoint
                       Unresolved local var: int iTargetPedID@[???]
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,3);
    IVar9 = ScriptParams[0];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar30 = (CEntity *)0x0;
    }
    else {
      pCVar30 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_03 = CTask::operator_new(0x50);
    CTaskSimpleGunControl::CTaskSimpleGunControl
              ((CTaskSimpleGunControl *)this_03,pCVar30,(CVector *)0x0,(CVector *)0x0,'\0',1,
               ScriptParams[2]);
    iVar11 = 0x635;
    goto LAB_00523268;
  case 0x636:
    Number = 9;
LAB_005228d8:
    CollectParameters(this,Number);
    break;
  case 0x637:
                    /* Begin: lexical_block_63 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iOtherPedID@[???]
                       Unresolved local var: float TargetRadius@[???]
                       Unresolved local var: float SlowDistance@[???] */
    CollectParameters(this,8);
    IVar6 = ScriptParams[6];
    IVar10 = ScriptParams[5];
    IVar9 = ScriptParams[0];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[7] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[7] >> 8] != (ScriptParams[7] & 0xffU)
       )) {
      pCVar30 = (CEntity *)0x0;
    }
    else {
      pCVar30 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[7] >> 8));
    }
    local_238 = (RwReal)ScriptParams[3];
    local_240._4_4_ = ScriptParams[2];
    local_240._0_4_ = ScriptParams[1];
    this_03 = CTask::operator_new(0x50);
    CTaskComplexGoToPointShooting::CTaskComplexGoToPointShooting
              ((CTaskComplexGoToPointShooting *)this_03,ScriptParams[4],(CVector *)local_240,pCVar30
               ,(CVector)ZEXT412(0),(float)IVar10,(float)IVar6);
    iVar11 = 0x637;
    goto LAB_00523268;
  case 0x638:
                    /* Begin: lexical_block_64 - Disjoint
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,2);
    if (ScriptParams[0] == -1) {
      this_04 = CTask::operator_new(0x18);
      CTaskSimpleSetStayInSamePlace::CTaskSimpleSetStayInSamePlace(this_04,ScriptParams[1] != 0);
      CTaskComplexSequence::AddTask
                (CTaskSequences::ms_taskSequence + CTaskSequences::ms_iActiveSequence,
                 (CTask *)this_04);
    }
    else {
                    /* Begin: lexical_block_64_0 - Disjoint
                       Unresolved local var: CTaskSimpleSetStayInSamePlace task@[???]
                       Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
      if ((ScriptParams[0] < 0) ||
         ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
          (ScriptParams[0] & 0xffU))) {
        pCVar26 = (CPed *)0x0;
      }
      else {
        pCVar26 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
      }
      CTaskSimpleSetStayInSamePlace::CTaskSimpleSetStayInSamePlace
                ((CTaskSimpleSetStayInSamePlace *)local_188,ScriptParams[1] != 0);
      CTaskSimpleSetStayInSamePlace::ProcessPed((CTaskSimpleSetStayInSamePlace *)local_188,pCVar26);
      CTaskSimpleSetStayInSamePlace::~CTaskSimpleSetStayInSamePlace
                ((CTaskSimpleSetStayInSamePlace *)local_188);
    }
    break;
  case 0x639:
                    /* Begin: lexical_block_65 - Disjoint
                       Unresolved local var: int iOtherPedID@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: CPed * pOtherPed@[???] */
    CollectParameters(this,2);
    IVar9 = ScriptParams[0];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar30 = (CEntity *)0x0;
    }
    else {
      pCVar30 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_03 = CTask::operator_new(0x38);
    CTaskComplexTurnToFaceEntityOrCoord::CTaskComplexTurnToFaceEntityOrCoord
              ((CTaskComplexTurnToFaceEntityOrCoord *)this_03,pCVar30,0.5,0.2);
    iVar11 = 0x639;
LAB_00523268:
    GivePedScriptedTask(this,IVar9,(CTask *)this_03,iVar11);
    break;
  default:
    IVar7 = -1;
    goto switchD_005216d0_caseD_5df;
  }
  IVar7 = '\0';
switchD_005216d0_caseD_5df:
  if (*(long *)(lVar5 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5216a0` | **CALLOTHER** | `(unique, 0x10000970, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x5216a4` | **INT_ADD** | `(unique, 0x1000202a, 8)` | `(unique, 0x10000970, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x5216a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x5216a4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000202a, 8)` | Type cast without changing bit representation |
| 4 | `0x5216c8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x5216d0` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x5216d8` | **CALL** | `` | `(ram, 0x327c60, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 7 | `0x5216d8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5216d8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5216d8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5216d8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5216d8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5216d8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5216d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5216d8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5216d8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5216d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5216d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5216d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5216d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5216d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5216d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5216d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5216d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5216d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5216d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5216d8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5216d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5216dc` | **BRANCH** | `` | `(ram, 0x523578, 1)` | Unconditional jump to target address |
| 29 | `0x5216e0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 30 | `0x5216e4` | **BRANCH** | `` | `(ram, 0x52357c, 1)` | Unconditional jump to target address |
| 31 | `0x5216f0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 32 | `0x5216f0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5216f0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5216f0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5216f0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5216f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5216f0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5216f0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5216f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5216f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5216f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5216f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5216f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5216f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5216f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5216f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5216f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5216f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5216f0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5216f0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1580, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5216f0` | **COPY** | `(unique, 0x10001f46, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 52 | `0x5216f0` | **COPY** | `(unique, 0x10001fa2, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 53 | `0x5216f0` | **COPY** | `(unique, 0x10001fae, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 54 | `0x521700` | **PIECE** | `(unique, 0x100026d6, 8)` | `(ram, 0xb001b4, 4), (ram, 0xb001b0, 4)` | Concatenate two values into a larger one |
| 55 | `0x521700` | **CAST** | `(unique, 0x10000db8, 8)` | `(unique, 0x100026d6, 8)` | Type cast without changing bit representation |
| 56 | `0x521704` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x100026de, 4)` | Direct copy/assignment of a value |
| 57 | `0x521704` | **CAST** | `(unique, 0x100026de, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 58 | `0x52171c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 59 | `0x52171c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x52171c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x52171c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x52171c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x52171c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(unique, 0x10000db8, 8), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x52171c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(unique, 0x48f00, 4), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x52171c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x52171c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x52171c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x52171c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x52171c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x52171c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x52171c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x52171c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x52171c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x52171c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x52171c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x52171c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x52171c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x52171c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x52171c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x159b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x521720` | **PTRSUB** | `(unique, 0x100026e2, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x521720` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100026e2, 8)` | Type cast without changing bit representation |
| 82 | `0x521734` | **CALL** | `` | `(ram, 0x32bcf0, 8), (unique, 0x100026ea, 8), (unique, 0x23700, 8), (c...` | Direct function call |
| 83 | `0x521734` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x521734` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x521734` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x521734` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x521734` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x521734` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x521734` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x521734` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x521734` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x521734` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x521734` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x521734` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x521734` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x521734` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x521734` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x521734` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x521734` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x521734` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x521734` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x521734` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x521734` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x15aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x521734` | **CAST** | `(unique, 0x100026ea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 105 | `0x521734` | **CAST** | `(unique, 0x100026f2, 4)` | `(unique, 0x10001fa2, 4)` | Type cast without changing bit representation |
| 106 | `0x521738` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x5dc, 4)` | Direct copy/assignment of a value |
| 107 | `0x52173c` | **BRANCH** | `` | `(ram, 0x523000, 1)` | Unconditional jump to target address |
| 108 | `0x521748` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 109 | `0x521748` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x521748` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x521748` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x521748` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x521748` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x521748` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x521748` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x521748` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x521748` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x521748` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x521748` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x521748` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x521748` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x521748` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x521748` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x521748` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x521748` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x521748` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x521748` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x521748` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x521748` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x151a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x521748` | **COPY** | `(unique, 0x10001f4a, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 131 | `0x521748` | **COPY** | `(unique, 0x10001f9e, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 132 | `0x521760` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(ram, 0xb001b4, 4)` | P-code operation |
| 133 | `0x521764` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 134 | `0x521764` | **CBRANCH** | `` | `(ram, 0x5229e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x521770` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100026c2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 136 | `0x521770` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 137 | `0x521770` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x521770` | **CAST** | `(unique, 0x100026c2, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 139 | `0x521778` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x521778` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x52177c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x52177c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 143 | `0x521780` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 144 | `0x521780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 145 | `0x521780` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 146 | `0x521784` | **CBRANCH** | `` | `(ram, 0x5229e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x521788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001008, 8)` | Load value from memory address |
| 148 | `0x521788` | **PTRSUB** | `(unique, 0x10001008, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x521790` | **PTRADD** | `(unique, 0x100026c6, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 150 | `0x521790` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100026c6, 8)` | Type cast without changing bit representation |
| 151 | `0x521794` | **BRANCH** | `` | `(ram, 0x5229e4, 1)` | Unconditional jump to target address |
| 152 | `0x5217a0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 153 | `0x5217a0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5217a0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5217a0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5217a0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5217a0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5217a0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5217a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5217a0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5217a0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5217a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5217a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5217a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5217a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5217a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5217a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5217a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5217a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5217a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5217a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5217a0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5217a0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5217a0` | **COPY** | `(unique, 0x10001f4e, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 175 | `0x5217b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 176 | `0x5217b4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5217b4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5217b4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5217b4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5217b4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5217b4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5217b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5217b4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5217b4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5217b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5217b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5217b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5217b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5217b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5217b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5217b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5217b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5217b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5217b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5217b4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5217b4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5217bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 198 | `0x5217bc` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5217bc` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5217bc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5217bc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5217bc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5217bc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5217bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5217bc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5217bc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5217bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5217bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5217bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5217bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5217bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5217bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5217bc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5217bc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5217bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5217bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5217bc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5217bc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5217d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 220 | `0x5217d4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 221 | `0x5217d8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 222 | `0x5217e0` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 223 | `0x5217e0` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 224 | `0x5217f0` | **CALL** | `` | `(ram, 0x32d3a0, 8), (unique, 0x10002692, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 225 | `0x5217f0` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 226 | `0x5217f0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5217f0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5217f0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5217f0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5217f0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5217f0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5217f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5217f0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5217f0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5217f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5217f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5217f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5217f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5217f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5217f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5217f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5217f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5217f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5217f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5217f0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5217f0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x14fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5217f0` | **CAST** | `(unique, 0x10002692, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 248 | `0x5217fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 249 | `0x5217fc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5217fc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5217fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5217fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5217fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5217fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5217fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5217fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5217fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5217fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5217fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5217fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5217fc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5217fc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5217fc` | **PTRSUB** | `(unique, 0x10001010, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x5217fc` | **INT_ADD** | `(unique, 0x100026a2, 8)` | `(unique, 0x1000269a, 8), (const, 0x4, 8)` | Integer addition |
| 265 | `0x5217fc` | **CAST** | `(unique, 0x1000269a, 8)` | `(unique, 0x10001010, 8)` | Type cast without changing bit representation |
| 266 | `0x5217fc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100026a2, 8)` | Type cast without changing bit representation |
| 267 | `0x521800` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100026aa, 8), (const, 0x0, 8)` | Store value to memory address |
| 268 | `0x521800` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x521800` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x521800` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x521800` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x521800` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x521800` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x521800` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x521800` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x521800` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x521800` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x521800` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x521800` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x521800` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x521800` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1508, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x521800` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x521800` | **CAST** | `(unique, 0x100026aa, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 284 | `0x521804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001030, 8), (const, 0x0, 4)` | Store value to memory address |
| 285 | `0x521804` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x521804` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x521804` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x521804` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x521804` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x521804` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x521804` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x521804` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x521804` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x521804` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x521804` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x521804` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x521804` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x521804` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x150b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x521804` | **PTRSUB** | `(unique, 0x100026b2, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x521804` | **PTRSUB** | `(unique, 0x10001030, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x521804` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100026b2, 8)` | Type cast without changing bit representation |
| 302 | `0x52180c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d6d, 8), (unique, 0x100026ba, 8)` | Store value to memory address |
| 303 | `0x52180c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x52180c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x52180c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x52180c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x52180c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x52180c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x52180c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x52180c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x52180c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x52180c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x52180c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x52180c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x52180c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x52180c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1514, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x52180c` | **PTRSUB** | `(unique, 0x10000de0, 8)` | `(const, 0x0, 8), (const, 0x9398f0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x52180c` | **PTRSUB** | `(unique, 0x10001038, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x52180c` | **PTRSUB** | `(unique, 0x1000190a, 8)` | `(unique, 0x10001038, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x52180c` | **PTRSUB** | `(unique, 0x10001d6d, 8)` | `(unique, 0x1000190a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x52180c` | **CAST** | `(unique, 0x100026ba, 8)` | `(unique, 0x10000de0, 8)` | Type cast without changing bit representation |
| 322 | `0x521810` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x5de, 4)` | Direct copy/assignment of a value |
| 323 | `0x521814` | **BRANCH** | `` | `(ram, 0x52282c, 1)` | Unconditional jump to target address |
| 324 | `0x521820` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 325 | `0x521820` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x521820` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x521820` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x521820` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x521820` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x521820` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x521820` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x521820` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x521820` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x521820` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x521820` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x521820` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x521820` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x521820` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x521820` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x521820` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x521820` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x521820` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x521820` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x521820` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x521820` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1482, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x521820` | **COPY** | `(unique, 0x10001f52, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 347 | `0x521830` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 348 | `0x521830` | **CBRANCH** | `` | `(ram, 0x522a24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 349 | `0x52183c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000267e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 350 | `0x52183c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 351 | `0x52183c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 352 | `0x52183c` | **CAST** | `(unique, 0x1000267e, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 353 | `0x521844` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 354 | `0x521844` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x521848` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x521848` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 357 | `0x52184c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 358 | `0x52184c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 359 | `0x52184c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 360 | `0x521850` | **CBRANCH** | `` | `(ram, 0x522a24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 361 | `0x521854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001048, 8)` | Load value from memory address |
| 362 | `0x521854` | **PTRSUB** | `(unique, 0x10001048, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x52185c` | **PTRADD** | `(unique, 0x10002682, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x52185c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10002682, 8)` | Type cast without changing bit representation |
| 365 | `0x521860` | **BRANCH** | `` | `(ram, 0x522a28, 1)` | Unconditional jump to target address |
| 366 | `0x521864` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2, 2)` | Direct copy/assignment of a value |
| 367 | `0x521868` | **BRANCH** | `` | `(ram, 0x5228d8, 1)` | Unconditional jump to target address |
| 368 | `0x521874` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 369 | `0x521874` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x521874` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x521874` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x521874` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x521874` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x521874` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x521874` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x521874` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x521874` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x521874` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x521874` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x521874` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x521874` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x521874` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x521874` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x521874` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x521874` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x521874` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x521874` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x521874` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x521874` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x521884` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 391 | `0x521884` | **CBRANCH** | `` | `(ram, 0x522a58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 392 | `0x521890` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002672, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 393 | `0x521890` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 394 | `0x521890` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 395 | `0x521890` | **CAST** | `(unique, 0x10002672, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 396 | `0x521898` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x521898` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x52189c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 399 | `0x52189c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 400 | `0x5218a0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 401 | `0x5218a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 402 | `0x5218a0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 403 | `0x5218a4` | **CBRANCH** | `` | `(ram, 0x522a58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 404 | `0x5218a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001058, 8)` | Load value from memory address |
| 405 | `0x5218a8` | **PTRSUB** | `(unique, 0x10001058, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x5218b0` | **PTRADD** | `(unique, 0x10002676, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x5218b0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002676, 8)` | Type cast without changing bit representation |
| 408 | `0x5218b4` | **BRANCH** | `` | `(ram, 0x522a5c, 1)` | Unconditional jump to target address |
| 409 | `0x5218c0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 410 | `0x5218c0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5218c0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5218c0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5218c0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5218c0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5218c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5218c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5218c0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5218c0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5218c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5218c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5218c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5218c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5218c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5218c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5218c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5218c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5218c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5218c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5218c0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5218c0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x140b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5218d0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 432 | `0x5218d0` | **CBRANCH** | `` | `(ram, 0x523578, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 433 | `0x5218dc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002666, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 434 | `0x5218dc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 435 | `0x5218dc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 436 | `0x5218dc` | **CAST** | `(unique, 0x10002666, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 437 | `0x5218e4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x5218e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5218e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 440 | `0x5218e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 441 | `0x5218ec` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 442 | `0x5218ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 443 | `0x5218ec` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 444 | `0x5218f0` | **CBRANCH** | `` | `(ram, 0x523578, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x5218f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001068, 8)` | Load value from memory address |
| 446 | `0x5218f4` | **PTRSUB** | `(unique, 0x10001068, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x5218fc` | **PTRADD** | `(unique, 0x1000266a, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 448 | `0x5218fc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000266a, 8)` | Type cast without changing bit representation |
| 449 | `0x521900` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 450 | `0x521900` | **CBRANCH** | `` | `(ram, 0x52357c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 451 | `0x521900` | **COPY** | `(unique, 0x10000da8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 452 | `0x521904` | **CALL** | `` | `(ram, 0x32b9e0, 8), (register, 0x4000, 8)` | Direct function call |
| 453 | `0x521904` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x521904` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x521904` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x521904` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x521904` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x521904` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x521904` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x521904` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x521904` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x521904` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x521904` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x521904` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x521904` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x521904` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x521904` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x521904` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x521904` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x521904` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x521904` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x521904` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x521904` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x521908` | **BRANCH** | `` | `(ram, 0x523578, 1)` | Unconditional jump to target address |
| 475 | `0x521914` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 476 | `0x521914` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x521914` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x521914` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x521914` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x521914` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x521914` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x521914` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x521914` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x521914` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x521914` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x521914` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x521914` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x521914` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x521914` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x521914` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x521914` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x521914` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x521914` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x521914` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x521914` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x521914` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x13d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x521924` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 498 | `0x521924` | **CBRANCH** | `` | `(ram, 0x522a70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 499 | `0x521930` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000265a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 500 | `0x521930` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 501 | `0x521930` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 502 | `0x521930` | **CAST** | `(unique, 0x1000265a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 503 | `0x521938` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 504 | `0x521938` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x52193c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x52193c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 507 | `0x521940` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 508 | `0x521940` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 509 | `0x521940` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 510 | `0x521944` | **CBRANCH** | `` | `(ram, 0x522a70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 511 | `0x521948` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001078, 8)` | Load value from memory address |
| 512 | `0x521948` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x521950` | **PTRADD** | `(unique, 0x1000265e, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 514 | `0x521950` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000265e, 8)` | Type cast without changing bit representation |
| 515 | `0x521954` | **BRANCH** | `` | `(ram, 0x522a74, 1)` | Unconditional jump to target address |
| 516 | `0x521960` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 517 | `0x521960` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x521960` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x521960` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x521960` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x521960` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x521960` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x521960` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x521960` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x521960` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x521960` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x521960` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x521960` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x521960` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x521960` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x521960` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x521960` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x521960` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x521960` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x521960` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x521960` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x521960` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x139d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x521970` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 539 | `0x521970` | **CBRANCH** | `` | `(ram, 0x522a7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 540 | `0x52197c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000264e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 541 | `0x52197c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 542 | `0x52197c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 543 | `0x52197c` | **CAST** | `(unique, 0x1000264e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 544 | `0x521984` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 545 | `0x521984` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x521988` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x521988` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 548 | `0x52198c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 549 | `0x52198c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 550 | `0x52198c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 551 | `0x521990` | **CBRANCH** | `` | `(ram, 0x522a7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 552 | `0x521994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001088, 8)` | Load value from memory address |
| 553 | `0x521994` | **PTRSUB** | `(unique, 0x10001088, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x52199c` | **PTRADD** | `(unique, 0x10002652, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x52199c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002652, 8)` | Type cast without changing bit representation |
| 556 | `0x5219a0` | **BRANCH** | `` | `(ram, 0x522a80, 1)` | Unconditional jump to target address |
| 557 | `0x5219ac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 558 | `0x5219ac` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5219ac` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5219ac` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5219ac` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5219ac` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5219ac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5219ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5219ac` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5219ac` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5219ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5219ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5219ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5219ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5219ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5219ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5219ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5219ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5219ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5219ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5219ac` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5219ac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x131a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5219c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 580 | `0x5219c8` | **CBRANCH** | `` | `(ram, 0x522a88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 581 | `0x5219cc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 582 | `0x5219cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x5219d0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000262e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 584 | `0x5219d0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 585 | `0x5219d0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 586 | `0x5219d0` | **CAST** | `(unique, 0x1000262e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 587 | `0x5219d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x5219d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 589 | `0x5219d8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 590 | `0x5219d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 591 | `0x5219d8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 592 | `0x5219dc` | **CBRANCH** | `` | `(ram, 0x522a88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 593 | `0x5219e0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10001098, 8)` | Load value from memory address |
| 594 | `0x5219e0` | **PTRSUB** | `(unique, 0x10001098, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x5219e8` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 596 | `0x5219f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 597 | `0x5219f0` | **CBRANCH** | `` | `(ram, 0x522a94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 598 | `0x5219f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x523010, 8)` | Direct function call |
| 599 | `0x5219f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 600 | `0x5219f4` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 601 | `0x5219f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5219f4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5219f4` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 604 | `0x5219f4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5219f4` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 606 | `0x5219f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5219f4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 608 | `0x5219f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5219f4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 610 | `0x5219f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5219f4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 612 | `0x5219f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5219f4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 614 | `0x5219f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5219f4` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 616 | `0x5219f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5219f4` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 618 | `0x5219f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5219f4` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 620 | `0x5219f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5219f4` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 622 | `0x5219f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5219f4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 624 | `0x5219f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5219f4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 626 | `0x5219f4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5219f4` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 628 | `0x5219f4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5219f4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 630 | `0x521a00` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 631 | `0x521a00` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x521a00` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x521a00` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x521a00` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x521a00` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x521a00` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x521a00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x521a00` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x521a00` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x521a00` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x521a00` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x521a00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x521a00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x521a00` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x521a00` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x521a00` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x521a00` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x521a00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x521a00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x521a00` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x521a00` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x521a1c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 653 | `0x521a1c` | **CBRANCH** | `` | `(ram, 0x522ab8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 654 | `0x521a20` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 655 | `0x521a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x521a24` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000260e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 657 | `0x521a24` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 658 | `0x521a24` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 659 | `0x521a24` | **CAST** | `(unique, 0x1000260e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 660 | `0x521a28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x521a28` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 662 | `0x521a2c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 663 | `0x521a2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 664 | `0x521a2c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 665 | `0x521a30` | **CBRANCH** | `` | `(ram, 0x522ab8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 666 | `0x521a34` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100010a8, 8)` | Load value from memory address |
| 667 | `0x521a34` | **PTRSUB** | `(unique, 0x100010a8, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x521a3c` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x521a44` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 670 | `0x521a44` | **CBRANCH** | `` | `(ram, 0x522ac4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 671 | `0x521a48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x523038, 8)` | Direct function call |
| 672 | `0x521a48` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 673 | `0x521a48` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 674 | `0x521a48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x521a48` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x521a48` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 677 | `0x521a48` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x521a48` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 679 | `0x521a48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x521a48` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 681 | `0x521a48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x521a48` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 683 | `0x521a48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x521a48` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 685 | `0x521a48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x521a48` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 687 | `0x521a48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x521a48` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 689 | `0x521a48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x521a48` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 691 | `0x521a48` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x521a48` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 693 | `0x521a48` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x521a48` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 695 | `0x521a48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x521a48` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 697 | `0x521a48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x521a48` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 699 | `0x521a48` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x521a48` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 701 | `0x521a48` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x12cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x521a48` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 703 | `0x521a54` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 704 | `0x521a54` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x521a54` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x521a54` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x521a54` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x521a54` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x521a54` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x521a54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x521a54` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x521a54` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x521a54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x521a54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x521a54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x521a54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x521a54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x521a54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x521a54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x521a54` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x521a54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x521a54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x521a54` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x521a54` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x521a70` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 726 | `0x521a70` | **CBRANCH** | `` | `(ram, 0x522ae8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 727 | `0x521a74` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 728 | `0x521a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x521a78` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100025ee, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 730 | `0x521a78` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 731 | `0x521a78` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 732 | `0x521a78` | **CAST** | `(unique, 0x100025ee, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 733 | `0x521a7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x521a7c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 735 | `0x521a80` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 736 | `0x521a80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 737 | `0x521a80` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 738 | `0x521a84` | **CBRANCH** | `` | `(ram, 0x522ae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 739 | `0x521a88` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100010b8, 8)` | Load value from memory address |
| 740 | `0x521a88` | **PTRSUB** | `(unique, 0x100010b8, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x521a90` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 742 | `0x521a98` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 743 | `0x521a98` | **CBRANCH** | `` | `(ram, 0x522af4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 744 | `0x521a9c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x523060, 8)` | Direct function call |
| 745 | `0x521a9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 746 | `0x521a9c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 747 | `0x521a9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x521a9c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x521a9c` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 750 | `0x521a9c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x521a9c` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 752 | `0x521a9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x521a9c` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 754 | `0x521a9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x521a9c` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 756 | `0x521a9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x521a9c` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 758 | `0x521a9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x521a9c` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 760 | `0x521a9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x521a9c` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 762 | `0x521a9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x521a9c` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 764 | `0x521a9c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x521a9c` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 766 | `0x521a9c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x521a9c` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 768 | `0x521a9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x521a9c` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 770 | `0x521a9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x521a9c` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 772 | `0x521a9c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x521a9c` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 774 | `0x521a9c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1247, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x521a9c` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 776 | `0x521aa8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 777 | `0x521aa8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x521aa8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x521aa8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x521aa8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x521aa8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x521aa8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x521aa8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x521aa8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(register, 0x5120, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x521aa8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(register, 0x40e0, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x521aa8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x40d0, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x521aa8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x40c0, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x521aa8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 8)` | `(register, 0x40b0, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x521aa8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 8)` | `(register, 0x40a0, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x521aa8` | **INDIRECT** | `(stack, 0xfffffffffffffff0, 8)` | `(register, 0x40e8, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x521aa8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x521aa8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x521aa8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x521aa8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x521aa8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x521aa8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x521aa8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x521aa8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x521aa8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x521aa8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x521aa8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x521aa8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x521aa8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x521aa8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x521ac4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 806 | `0x521ac4` | **CBRANCH** | `` | `(ram, 0x522b18, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 807 | `0x521ac8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 808 | `0x521ac8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x521acc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100025ce, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 810 | `0x521acc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 811 | `0x521acc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 812 | `0x521acc` | **CAST** | `(unique, 0x100025ce, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 813 | `0x521ad0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 814 | `0x521ad0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 815 | `0x521ad4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 816 | `0x521ad4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 817 | `0x521ad4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 818 | `0x521ad8` | **CBRANCH** | `` | `(ram, 0x522b18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 819 | `0x521adc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100010c8, 8)` | Load value from memory address |
| 820 | `0x521adc` | **PTRSUB** | `(unique, 0x100010c8, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x521ae4` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 822 | `0x521aec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 823 | `0x521aec` | **CBRANCH** | `` | `(ram, 0x522b24, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 824 | `0x521af0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x523088, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xfffffff...` | Direct function call |
| 825 | `0x521af0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 826 | `0x521af0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 827 | `0x521af0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x521af0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x521af0` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 830 | `0x521af0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x521af0` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 832 | `0x521af0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x521af0` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 834 | `0x521af0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x521af0` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 836 | `0x521af0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x521af0` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 838 | `0x521af0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x521af0` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 840 | `0x521af0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x521af0` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 842 | `0x521af0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x521af0` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 844 | `0x521af0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x521af0` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 846 | `0x521af0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x521af0` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 848 | `0x521af0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x521af0` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 850 | `0x521af0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x521af0` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 852 | `0x521af0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x521af0` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 854 | `0x521af0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x11bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x521af0` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 856 | `0x521afc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 857 | `0x521afc` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x521afc` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x521afc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x521afc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x521afc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x521afc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x521afc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x521afc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x521afc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x521afc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x521afc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x521afc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x521afc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x521afc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x521afc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x521afc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x521afc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x521afc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x521afc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x111f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x521afc` | **COPY** | `(unique, 0x10001f56, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 877 | `0x521afc` | **COPY** | `(unique, 0x10001fa6, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 878 | `0x521b10` | **PIECE** | `(unique, 0x100025ba, 8)` | `(ram, 0xb001b4, 4), (ram, 0xb001b0, 4)` | Concatenate two values into a larger one |
| 879 | `0x521b10` | **CAST** | `(unique, 0x10000dc0, 8)` | `(unique, 0x100025ba, 8)` | Type cast without changing bit representation |
| 880 | `0x521b14` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x100025c2, 4)` | Direct copy/assignment of a value |
| 881 | `0x521b14` | **CAST** | `(unique, 0x100025c2, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 882 | `0x521b18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c0, 4), (const, 0xfffffffe, 4)` | Integer equality comparison (==) |
| 883 | `0x521b24` | **CBRANCH** | `` | `(ram, 0x52320c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 884 | `0x521b28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001c0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 885 | `0x521b2c` | **CBRANCH** | `` | `(ram, 0x523210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 886 | `0x521b2c` | **COPY** | `(unique, 0x10001fda, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 887 | `0x521b38` | **COPY** | `(unique, 0x48f00, 4)` | `(const, 0xc350, 4)` | Direct copy/assignment of a value |
| 888 | `0x521b3c` | **BRANCH** | `` | `(ram, 0x523210, 1)` | Unconditional jump to target address |
| 889 | `0x521b48` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 890 | `0x521b48` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x521b48` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x521b48` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x521b48` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x521b48` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x521b48` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x521b48` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x521b48` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x521b48` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x521b48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x521b48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x521b48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x521b48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x521b48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x521b48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x521b48` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x521b48` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x521b48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x521b48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x521b48` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x521b48` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x10d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x521b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010d0, 8)` | Load value from memory address |
| 912 | `0x521b64` | **PTRSUB** | `(unique, 0x100010d0, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x521b6c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100025a6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 914 | `0x521b6c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 915 | `0x521b6c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 916 | `0x521b6c` | **CAST** | `(unique, 0x100025a6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 917 | `0x521b74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 918 | `0x521b74` | **PTRADD** | `(unique, 0x10001962, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 919 | `0x521b74` | **PTRSUB** | `(unique, 0x1000196a, 8)` | `(unique, 0x10001962, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x521b74` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000196a, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 921 | `0x521b78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000cfa, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 922 | `0x521b78` | **CBRANCH** | `` | `(ram, 0x5229d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 923 | `0x521b78` | **INT_AND** | `(unique, 0x10000cfa, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 924 | `0x521b84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100025aa, 8)` | Load value from memory address |
| 925 | `0x521b84` | **PTRADD** | `(unique, 0x10001982, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 926 | `0x521b84` | **PTRSUB** | `(unique, 0x1000198a, 8)` | `(unique, 0x10001982, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x521b84` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000198a, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 928 | `0x521b84` | **CAST** | `(unique, 0x100025aa, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 929 | `0x521b88` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 930 | `0x521b88` | **CBRANCH** | `` | `(ram, 0x5229d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 931 | `0x521b8c` | **INT_ADD** | `(unique, 0x100025b2, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Integer addition |
| 932 | `0x521b8c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 933 | `0x521b8c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100025b2, 8)` | Type cast without changing bit representation |
| 934 | `0x521b90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1b6, 2)` | Integer inequality comparison (!=) |
| 935 | `0x521b94` | **CBRANCH** | `` | `(ram, 0x521ba0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 936 | `0x521b98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1a4, 2)` | Integer inequality comparison (!=) |
| 937 | `0x521b9c` | **CBRANCH** | `` | `(ram, 0x5229d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 938 | `0x521ba0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 939 | `0x521ba4` | **BRANCH** | `` | `(ram, 0x522be0, 1)` | Unconditional jump to target address |
| 940 | `0x521bb0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 941 | `0x521bb0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x521bb0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x521bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x521bb0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x521bb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x521bb0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x521bb0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x521bb0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x521bb0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x521bb0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x521bb0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x521bb0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x521bb0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x521bb0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x521bb0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x521bb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x521bb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x521bb0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x521bb0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1070, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x521bb0` | **COPY** | `(unique, 0x10001f5a, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 961 | `0x521bb0` | **COPY** | `(unique, 0x10001faa, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 962 | `0x521bc0` | **PIECE** | `(unique, 0x1000257e, 8)` | `(ram, 0xb001b4, 4), (ram, 0xb001b0, 4)` | Concatenate two values into a larger one |
| 963 | `0x521bc0` | **CAST** | `(unique, 0x10000dc8, 8)` | `(unique, 0x1000257e, 8)` | Type cast without changing bit representation |
| 964 | `0x521bc8` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10002586, 4)` | Direct copy/assignment of a value |
| 965 | `0x521bc8` | **CAST** | `(unique, 0x10002586, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 966 | `0x521bd4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 967 | `0x521bd4` | **CBRANCH** | `` | `(ram, 0x522b48, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 968 | `0x521be4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000258a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 969 | `0x521be4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 970 | `0x521be4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 971 | `0x521be4` | **CAST** | `(unique, 0x1000258a, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 972 | `0x521be8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 973 | `0x521be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x521bec` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x521bec` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 976 | `0x521bf0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001c0, 4), (const, 0xff, 4)` | Bitwise AND |
| 977 | `0x521bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 978 | `0x521bf0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 979 | `0x521bf4` | **CBRANCH** | `` | `(ram, 0x522b48, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 980 | `0x521bf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100010e0, 8)` | Load value from memory address |
| 981 | `0x521bf8` | **PTRSUB** | `(unique, 0x100010e0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x521c00` | **PTRADD** | `(unique, 0x1000258e, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 983 | `0x521c00` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x1000258e, 8)` | Type cast without changing bit representation |
| 984 | `0x521c04` | **BRANCH** | `` | `(ram, 0x522b4c, 1)` | Unconditional jump to target address |
| 985 | `0x521c10` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 986 | `0x521c10` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x521c10` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x521c10` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x521c10` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x521c10` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x521c10` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x521c10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x521c10` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x521c10` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x521c10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x521c10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x521c10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x521c10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x521c10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x521c10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x521c10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x521c10` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x521c10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x521c10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x521c10` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x521c10` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1008, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x521c20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e0f0, 8), (unique, 0x10002566, 4), (unique, 0x1000256a, 4)` | Direct function call |
| 1008 | `0x521c20` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x521c20` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x521c20` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x521c20` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x521c20` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x521c20` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x521c20` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x521c20` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x521c20` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x521c20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x521c20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x521c20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x521c20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x521c20` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x521c20` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x521c20` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x521c20` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x521c20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x521c20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x521c20` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x521c20` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1019, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x521c20` | **CAST** | `(unique, 0x10002566, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1030 | `0x521c20` | **CAST** | `(unique, 0x1000256a, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1031 | `0x521c3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point multiplication |
| 1032 | `0x521c40` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point division |
| 1033 | `0x521c44` | **FLOAT_ADD** | `(unique, 0x1000256e, 4)` | `(register, 0x5000, 4), (const, 0xc2b40000, 4)` | Floating-point addition |
| 1034 | `0x521c44` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000256e, 4)` | Type cast without changing bit representation |
| 1035 | `0x521c48` | **FLOAT_LESS** | `(unique, 0x100018fc, 1)` | `(unique, 0x10002572, 4), (const, 0x0, 4)` | Floating-point less-than |
| 1036 | `0x521c48` | **CAST** | `(unique, 0x10002572, 4)` | `(unique, 0x100018f8, 4)` | Type cast without changing bit representation |
| 1037 | `0x521c4c` | **CBRANCH** | `` | `(ram, 0x521c64, 1), (unique, 0x100018fc, 1)` | Conditional branch based on boolean condition |
| 1038 | `0x521c4c` | **MULTIEQUAL** | `(unique, 0x100018f8, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x521c58` | **FLOAT_ADD** | `(unique, 0x1000257a, 4)` | `(unique, 0x10002576, 4), (const, 0x43b40000, 4)` | Floating-point addition |
| 1040 | `0x521c58` | **CAST** | `(unique, 0x10002576, 4)` | `(unique, 0x100018f8, 4)` | Type cast without changing bit representation |
| 1041 | `0x521c58` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000257a, 4)` | Type cast without changing bit representation |
| 1042 | `0x521c74` | **CALL** | `` | `(ram, 0x31a6a0, 8), (register, 0x4000, 8), (const, 0x605, 4)` | Direct function call |
| 1043 | `0x521c74` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x521c74` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x521c74` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x521c74` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x521c74` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x521c74` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x521c74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x521c74` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x521c74` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x521c74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x521c74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x521c74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x521c74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x521c74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x521c74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x521c74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x521c74` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x521c74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x521c74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x521c74` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x521c74` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1003, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x521c78` | **BRANCH** | `` | `(ram, 0x523578, 1)` | Unconditional jump to target address |
| 1065 | `0x521c84` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1066 | `0x521c84` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x521c84` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x521c84` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x521c84` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x521c84` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x521c84` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x521c84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x521c84` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x521c84` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x521c84` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x521c84` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x521c84` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x521c84` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x521c84` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x521c84` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x521c84` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x521c84` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x521c84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x521c84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x521c84` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x521c84` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xfc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x521ca4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x1000253e, 4), (unique, 0x10002542, 4)` | Floating-point less-than-or-equal |
| 1088 | `0x521ca4` | **CBRANCH** | `` | `(ram, 0x521ca8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1089 | `0x521ca4` | **COPY** | `(unique, 0x10001fd2, 4)` | `(unique, 0x1000254a, 4)` | Direct copy/assignment of a value |
| 1090 | `0x521ca4` | **COPY** | `(unique, 0x10001fd6, 4)` | `(unique, 0x10002546, 4)` | Direct copy/assignment of a value |
| 1091 | `0x521ca4` | **CAST** | `(unique, 0x1000253e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1092 | `0x521ca4` | **CAST** | `(unique, 0x10002542, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1093 | `0x521ca4` | **CAST** | `(unique, 0x10002546, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1094 | `0x521ca4` | **CAST** | `(unique, 0x1000254a, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1095 | `0x521ca8` | **CALLOTHER** | `(unique, 0x1000254e, 4)` | `(const, 0xa9, 4), (ram, 0xb001ac, 4), (ram, 0xb001b4, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1096 | `0x521ca8` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x10001fd6, 4), (unique, 0x10001fd2, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x521ca8` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000254e, 4)` | Type cast without changing bit representation |
| 1098 | `0x521cac` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10002552, 4), (unique, 0x10002556, 4)` | Floating-point less-than-or-equal |
| 1099 | `0x521cac` | **CBRANCH** | `` | `(ram, 0x521cb0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x521cac` | **COPY** | `(unique, 0x10001fde, 4)` | `(unique, 0x1000255e, 4)` | Direct copy/assignment of a value |
| 1101 | `0x521cac` | **COPY** | `(unique, 0x10001fe2, 4)` | `(unique, 0x1000255a, 4)` | Direct copy/assignment of a value |
| 1102 | `0x521cac` | **CAST** | `(unique, 0x10002552, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1103 | `0x521cac` | **CAST** | `(unique, 0x10002556, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1104 | `0x521cac` | **CAST** | `(unique, 0x1000255a, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1105 | `0x521cac` | **CAST** | `(unique, 0x1000255e, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1106 | `0x521cb0` | **CALLOTHER** | `(unique, 0x10002562, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (ram, 0xb001b8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1107 | `0x521cb0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10001fe2, 4), (unique, 0x10001fde, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x521cb0` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10002562, 4)` | Type cast without changing bit representation |
| 1109 | `0x521cb4` | **CALL** | `` | `(ram, 0x3287c0, 8), (unique, 0x10000de8, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1110 | `0x521cb4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x521cb4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x521cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x521cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x521cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x521cb4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x521cb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x521cb4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x521cb4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x521cb4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x521cb4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x521cb4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x521cb4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x521cb4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x521cb4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x521cb4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x521cb4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x521cb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x521cb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x521cb4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x521cb4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xffe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x521cb4` | **PTRSUB** | `(unique, 0x10000de8, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x521cb8` | **BRANCH** | `` | `(ram, 0x523578, 1)` | Unconditional jump to target address |
| 1133 | `0x521cc4` | **CALL** | `` | `(ram, 0x327930, 8), (unique, 0x10000df0, 8)` | Direct function call |
| 1134 | `0x521cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x521cc4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x521cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x521cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x521cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x521cc4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x521cc4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x521cc4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x521cc4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x521cc4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x521cc4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x521cc4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x521cc4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x521cc4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x521cc4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x521cc4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x521cc4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x521cc4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x521cc4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x521cc4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x521cc4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xfbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x521cc4` | **PTRSUB** | `(unique, 0x10000df0, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x521cc8` | **BRANCH** | `` | `(ram, 0x523578, 1)` | Unconditional jump to target address |
| 1157 | `0x521cd4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1158 | `0x521cd4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x521cd4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x521cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x521cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x521cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x521cd4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x521cd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x521cd4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x521cd4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x521cd4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x521cd4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x521cd4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x521cd4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x521cd4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x521cd4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x521cd4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x521cd4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x521cd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x521cd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x521cd4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x521cd4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x521ce0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x521ce8` | **CALL** | `` | `(ram, 0x328dd0, 8), (ram, 0xb001ac, 4), (unique, 0x23700, 8)` | Direct function call |
| 1181 | `0x521ce8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x521ce8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x521ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x521ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x521ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x521ce8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x521ce8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x521ce8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x521ce8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x521ce8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x521ce8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x521ce8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x521ce8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x521ce8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x521ce8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x521ce8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x521ce8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x521ce8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x521ce8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x521ce8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x521ce8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x521cf0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1203 | `0x521cf0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x521cf0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x521cf0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x521cf0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x521cf0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x521cf0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x521cf0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x521cf0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x521cf0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x521cf0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x521cf0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x521cf0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x521cf0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x521cf0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x521cf0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x521cf0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x521cf0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x521cf0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x521cf0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x521cf0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x521cf0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x521cf8` | **CALL** | `` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x7, 1)` | Direct function call |
| 1225 | `0x521cf8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x521cf8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x521cf8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x521cf8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x521cf8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x521cf8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x521cf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x521cf8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x521cf8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x521cf8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x521cf8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x521cf8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x521cf8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x521cf8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x521cf8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x521cf8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x521cf8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x521cf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x521cf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x521cf8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x521cf8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x521cfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1247 | `0x521cfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x521d00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x521d0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32ed20, 8), (unique, 0x23700, 8), (const, 0x0, 1), (unique, 0...` | Direct function call |
| 1250 | `0x521d0c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x521d0c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x521d0c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x521d0c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x521d0c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x521d0c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x521d0c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x521d0c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x521d0c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x521d0c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x521d0c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x521d0c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x521d0c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x521d0c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x521d0c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x521d0c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x521d0c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x521d0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x521d0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x521d0c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x521d0c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xfa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x521d14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32afa0, 8), (register, 0x4000, 4), (const, 0x7, 1)` | Direct function call |
| 1272 | `0x521d14` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x521d14` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x521d14` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x521d14` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x521d14` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x521d14` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x521d14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x521d14` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x521d14` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x521d14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x521d14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x521d14` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x521d14` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x521d14` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x521d14` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x521d14` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x521d14` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x521d14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x521d14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x521d14` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x521d14` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xfa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x521d24` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1294 | `0x521d24` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x521d24` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x521d24` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x521d24` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x521d24` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x521d24` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x521d24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x521d24` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x521d24` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x521d24` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(register, 0x4000, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x521d24` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x521d24` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x521d24` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x521d24` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x521d24` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x521d24` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x521d24` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x521d24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x521d24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x521d24` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x521d24` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xfab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x521d28` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1316 | `0x521d28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x521d2c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1318 | `0x521d2c` | **CBRANCH** | `` | `(ram, 0x523578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1319 | `0x521d40` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x10000df8, 8), (ram, 0xb001ac, 4), (con...` | Direct function call |
| 1320 | `0x521d40` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x521d40` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x521d40` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x521d40` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x521d40` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x521d40` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x521d40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x521d40` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x521d40` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x521d40` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x521d40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x521d40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x521d40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x521d40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x521d40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x521d40` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x521d40` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x521d40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x521d40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x521d40` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x521d40` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xfb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x521d40` | **PTRSUB** | `(unique, 0x10000df8, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x521d44` | **BRANCH** | `` | `(ram, 0x523578, 1)` | Unconditional jump to target address |
| 1343 | `0x521d50` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1344 | `0x521d50` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x521d50` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x521d50` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x521d50` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x521d50` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x521d50` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x521d50` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x521d50` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x521d50` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x521d50` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x521d50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x521d50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x521d50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x521d50` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x521d50` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x521d50` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x521d50` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x521d50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x521d50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x521d50` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x521d50` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x521d60` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1366 | `0x521d60` | **CBRANCH** | `` | `(ram, 0x522b80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1367 | `0x521d6c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002532, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1368 | `0x521d6c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1369 | `0x521d6c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1370 | `0x521d6c` | **CAST** | `(unique, 0x10002532, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1371 | `0x521d74` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1372 | `0x521d74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x521d78` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1374 | `0x521d78` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1375 | `0x521d7c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1376 | `0x521d7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1377 | `0x521d7c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1378 | `0x521d80` | **CBRANCH** | `` | `(ram, 0x522b80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1379 | `0x521d84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001110, 8)` | Load value from memory address |
| 1380 | `0x521d84` | **PTRSUB** | `(unique, 0x10001110, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x521d8c` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1382 | `0x521d90` | **BRANCH** | `` | `(ram, 0x522b84, 1)` | Unconditional jump to target address |
| 1383 | `0x521d9c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 1384 | `0x521d9c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x521d9c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x521d9c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x521d9c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x521d9c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x521d9c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x521d9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x521d9c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x521d9c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x521d9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x521d9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x521d9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x521d9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x521d9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x521d9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x521d9c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x521d9c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x521d9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x521d9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x521d9c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x521d9c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xed8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x521da8` | **PTRSUB** | `(unique, 0x1000250a, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x521da8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000250a, 8)` | Type cast without changing bit representation |
| 1407 | `0x521db4` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (register, 0x4008, 1), (reg...` | Direct function call |
| 1408 | `0x521db4` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1409 | `0x521db4` | **SUBPIECE** | `(register, 0x4010, 1)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1410 | `0x521db4` | **SUBPIECE** | `(register, 0x4018, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1411 | `0x521db4` | **SUBPIECE** | `(register, 0x4020, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1412 | `0x521db4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x521db4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x521db4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x521db4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x521db4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x521db4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x521db4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x521db4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x521db4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x521db4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x521db4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x521db4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x521db4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x521db4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x521db4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x521db4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x521db4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x521db4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x521db4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x521db4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x521db4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xef4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x521db4` | **COPY** | `(unique, 0x10001f5e, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1434 | `0x521dbc` | **SUBPIECE** | `(stack, 0xfffffffffffffe78, 1)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1435 | `0x521dc0` | **SUBPIECE** | `(stack, 0xfffffffffffffe79, 2)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1436 | `0x521dc4` | **SUBPIECE** | `(stack, 0xfffffffffffffe7b, 1)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1437 | `0x521dd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1438 | `0x521dd8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(ram, 0xafca3c, 2)` | Zero-extend integer to a larger bit-width |
| 1439 | `0x521dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001eae, 8), (stack, 0xfffffffffffffe7...` | Store value to memory address |
| 1440 | `0x521dec` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x521dec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x521dec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x521dec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x521dec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x521dec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x521dec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x521dec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x521dec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x521dec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x521dec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x521dec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x521dec` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x521dec` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x521dec` | **PTRSUB** | `(unique, 0x10000e20, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 1455 | `0x521dec` | **PTRADD** | `(unique, 0x10001750, 8)` | `(unique, 0x10000e20, 8), (register, 0x4058, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 1456 | `0x521dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001750, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x521dec` | **PTRSUB** | `(unique, 0x100019aa, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1458 | `0x521dec` | **PTRSUB** | `(unique, 0x10001d75, 8)` | `(unique, 0x100019aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x521dec` | **PTRSUB** | `(unique, 0x10001e46, 8)` | `(unique, 0x10001d75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1460 | `0x521dec` | **PTRSUB** | `(unique, 0x10001eae, 8)` | `(unique, 0x10002512, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1461 | `0x521dec` | **PTRSUB** | `(unique, 0x10002512, 8)` | `(unique, 0x10001e46, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1462 | `0x521df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (stack, 0xfffffffffffffe79, 2)` | Store value to memory address |
| 1463 | `0x521df0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x521df0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x521df0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x521df0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x521df0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x521df0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x521df0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x521df0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x521df0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x521df0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x521df0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x521df0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x521df0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x521df0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x521df0` | **PTRSUB** | `(unique, 0x10000e30, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 1478 | `0x521df0` | **PTRADD** | `(unique, 0x10001760, 8)` | `(unique, 0x10000e30, 8), (register, 0x4058, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 1479 | `0x521df0` | **PTRSUB** | `(unique, 0x10001768, 8)` | `(unique, 0x10001760, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 1480 | `0x521df0` | **PTRSUB** | `(unique, 0x100019b2, 8)` | `(unique, 0x10001768, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1481 | `0x521df0` | **PTRSUB** | `(unique, 0x10001d7d, 8)` | `(unique, 0x100019b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1482 | `0x521df0` | **PTRSUB** | `(unique, 0x10001e4e, 8)` | `(unique, 0x10001d7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1483 | `0x521df0` | **INT_ADD** | `(unique, 0x10002522, 8)` | `(unique, 0x1000251a, 8), (const, 0x1, 8)` | Integer addition |
| 1484 | `0x521df0` | **CAST** | `(unique, 0x1000251a, 8)` | `(unique, 0x10001e4e, 8)` | Type cast without changing bit representation |
| 1485 | `0x521df0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10002522, 8)` | Type cast without changing bit representation |
| 1486 | `0x521df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xfffffffffffffe7b, 1)` | Store value to memory address |
| 1487 | `0x521df4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x521df4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x521df4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x521df4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x521df4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x521df4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x521df4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x521df4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x521df4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x521df4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x521df4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x521df4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x521df4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x521df4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x521df4` | **PTRSUB** | `(unique, 0x10000e40, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x521df4` | **PTRADD** | `(unique, 0x10001778, 8)` | `(unique, 0x10000e40, 8), (register, 0x4058, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 1503 | `0x521df4` | **PTRSUB** | `(unique, 0x10001780, 8)` | `(unique, 0x10001778, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x521df4` | **PTRSUB** | `(unique, 0x100019c2, 8)` | `(unique, 0x10001780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1505 | `0x521df4` | **PTRSUB** | `(unique, 0x10001d8d, 8)` | `(unique, 0x100019c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x521df4` | **PTRSUB** | `(unique, 0x10001e5e, 8)` | `(unique, 0x10001d8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1507 | `0x521df4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000252a, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x521df4` | **PTRSUB** | `(unique, 0x1000252a, 8)` | `(unique, 0x10001e5e, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1509 | `0x521df8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1510 | `0x521df8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10001f5e, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1511 | `0x521df8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x521df8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x521df8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x521df8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x521df8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x521df8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x521df8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x521df8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x521df8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x521df8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x521df8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x521df8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x521df8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x521df8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x521df8` | **PTRSUB** | `(unique, 0x10000e50, 8)` | `(const, 0x0, 8), (const, 0xafb0bc, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x521df8` | **PTRADD** | `(unique, 0x10001790, 8)` | `(unique, 0x10000e50, 8), (register, 0x4058, 8), (const, 0x44, 8)` | Pointer arithmetic with element-size scaling |
| 1527 | `0x521df8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001790, 8), (const, 0x21, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x521dfc` | **BRANCH** | `` | `(ram, 0x52357c, 1)` | Unconditional jump to target address |
| 1529 | `0x521e08` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1530 | `0x521e08` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x521e08` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x521e08` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x521e08` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x521e08` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x521e08` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x521e08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x521e08` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x521e08` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x521e08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x521e08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x521e08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x521e08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x521e08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x521e08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x521e08` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x521e08` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x521e08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x521e08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x521e08` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x521e08` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x521e18` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1552 | `0x521e18` | **CBRANCH** | `` | `(ram, 0x522ba8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1553 | `0x521e24` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100024fe, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1554 | `0x521e24` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1555 | `0x521e24` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1556 | `0x521e24` | **CAST** | `(unique, 0x100024fe, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1557 | `0x521e2c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1558 | `0x521e2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x521e30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1560 | `0x521e30` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1561 | `0x521e34` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1562 | `0x521e34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1563 | `0x521e34` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1564 | `0x521e38` | **CBRANCH** | `` | `(ram, 0x522ba8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1565 | `0x521e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001148, 8)` | Load value from memory address |
| 1566 | `0x521e3c` | **PTRSUB** | `(unique, 0x10001148, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x521e44` | **PTRADD** | `(unique, 0x10002502, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1568 | `0x521e44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002502, 8)` | Type cast without changing bit representation |
| 1569 | `0x521e48` | **BRANCH** | `` | `(ram, 0x522bac, 1)` | Unconditional jump to target address |
| 1570 | `0x521e54` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1571 | `0x521e54` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x521e54` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x521e54` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x521e54` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x521e54` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x521e54` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x521e54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x521e54` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x521e54` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x521e54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x521e54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x521e54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x521e54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x521e54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x521e54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x521e54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x521e54` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x521e54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x521e54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x521e54` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x521e54` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x521e54` | **COPY** | `(unique, 0x10001f92, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1593 | `0x521e68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1594 | `0x521e6c` | **CBRANCH** | `` | `(ram, 0x523154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1595 | `0x521e70` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1596 | `0x521e70` | **CBRANCH** | `` | `(ram, 0x5230e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1597 | `0x521e7c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100024e2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1598 | `0x521e7c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1599 | `0x521e7c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1600 | `0x521e7c` | **CAST** | `(unique, 0x100024e2, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1601 | `0x521e84` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1602 | `0x521e84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x521e88` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1604 | `0x521e88` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1605 | `0x521e8c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1606 | `0x521e8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1607 | `0x521e8c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1608 | `0x521e90` | **CBRANCH** | `` | `(ram, 0x5230e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1609 | `0x521e94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001158, 8)` | Load value from memory address |
| 1610 | `0x521e94` | **PTRSUB** | `(unique, 0x10001158, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x521e9c` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1612 | `0x521ea0` | **BRANCH** | `` | `(ram, 0x5230e8, 1)` | Unconditional jump to target address |
| 1613 | `0x521eac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1614 | `0x521eac` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x521eac` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x521eac` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x521eac` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x521eac` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x521eac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x521eac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x521eac` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x521eac` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x521eac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x521eac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x521eac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x521eac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x521eac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x521eac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x521eac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x521eac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x521eac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x521eac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x521eac` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x521eac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x521ebc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1636 | `0x521ebc` | **CBRANCH** | `` | `(ram, 0x522bb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1637 | `0x521ec8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000248e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1638 | `0x521ec8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1639 | `0x521ec8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1640 | `0x521ec8` | **CAST** | `(unique, 0x1000248e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1641 | `0x521ed0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1642 | `0x521ed0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1643 | `0x521ed4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1644 | `0x521ed4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1645 | `0x521ed8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1646 | `0x521ed8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1647 | `0x521ed8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1648 | `0x521edc` | **CBRANCH** | `` | `(ram, 0x522bb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1649 | `0x521ee0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001168, 8)` | Load value from memory address |
| 1650 | `0x521ee0` | **PTRSUB** | `(unique, 0x10001168, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x521ee8` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1652 | `0x521eec` | **BRANCH** | `` | `(ram, 0x522bbc, 1)` | Unconditional jump to target address |
| 1653 | `0x521ef8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1654 | `0x521ef8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x521ef8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x521ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x521ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x521ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x521ef8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x521ef8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x521ef8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x521ef8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x521ef8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x521ef8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x521ef8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x521ef8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x521ef8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x521ef8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x521ef8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x521ef8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x521ef8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x521ef8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x521ef8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x521ef8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x521f08` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1676 | `0x521f08` | **CBRANCH** | `` | `(ram, 0x522bec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1677 | `0x521f14` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002482, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1678 | `0x521f14` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1679 | `0x521f14` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1680 | `0x521f14` | **CAST** | `(unique, 0x10002482, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1681 | `0x521f1c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1682 | `0x521f1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x521f20` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1684 | `0x521f20` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1685 | `0x521f24` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1686 | `0x521f24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1687 | `0x521f24` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1688 | `0x521f28` | **CBRANCH** | `` | `(ram, 0x522bec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1689 | `0x521f2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001178, 8)` | Load value from memory address |
| 1690 | `0x521f2c` | **PTRSUB** | `(unique, 0x10001178, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x521f34` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1692 | `0x521f38` | **BRANCH** | `` | `(ram, 0x522bf0, 1)` | Unconditional jump to target address |
| 1693 | `0x521f44` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1694 | `0x521f44` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x521f44` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x521f44` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x521f44` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x521f44` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x521f44` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x521f44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x521f44` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x521f44` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x521f44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x521f44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x521f44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x521f44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x521f44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x521f44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x521f44` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x521f44` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x521f44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x521f44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x521f44` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x521f44` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xce4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x521f54` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1716 | `0x521f54` | **CBRANCH** | `` | `(ram, 0x522c3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1717 | `0x521f60` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002472, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1718 | `0x521f60` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1719 | `0x521f60` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1720 | `0x521f60` | **CAST** | `(unique, 0x10002472, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1721 | `0x521f68` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1722 | `0x521f68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1723 | `0x521f6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1724 | `0x521f6c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1725 | `0x521f70` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1726 | `0x521f70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1727 | `0x521f70` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1728 | `0x521f74` | **CBRANCH** | `` | `(ram, 0x522c3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1729 | `0x521f78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001188, 8)` | Load value from memory address |
| 1730 | `0x521f78` | **PTRSUB** | `(unique, 0x10001188, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1731 | `0x521f80` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1732 | `0x521f84` | **BRANCH** | `` | `(ram, 0x522c40, 1)` | Unconditional jump to target address |
| 1733 | `0x521f90` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1734 | `0x521f90` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x521f90` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x521f90` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x521f90` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x521f90` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x521f90` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x521f90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x521f90` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x521f90` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x521f90` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x521f90` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x521f90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x521f90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x521f90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x521f90` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x521f90` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x521f90` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x521f90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x521f90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x521f90` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x521f90` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x521fa0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1756 | `0x521fa0` | **CBRANCH** | `` | `(ram, 0x522c74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1757 | `0x521fac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002462, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1758 | `0x521fac` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1759 | `0x521fac` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1760 | `0x521fac` | **CAST** | `(unique, 0x10002462, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1761 | `0x521fb4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1762 | `0x521fb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1763 | `0x521fb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1764 | `0x521fb8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1765 | `0x521fbc` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1766 | `0x521fbc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1767 | `0x521fbc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1768 | `0x521fc0` | **CBRANCH** | `` | `(ram, 0x522c74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1769 | `0x521fc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001198, 8)` | Load value from memory address |
| 1770 | `0x521fc4` | **PTRSUB** | `(unique, 0x10001198, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1771 | `0x521fcc` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1772 | `0x521fd0` | **BRANCH** | `` | `(ram, 0x522c78, 1)` | Unconditional jump to target address |
| 1773 | `0x521fd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 1774 | `0x521fd8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x521fd8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x521fd8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x521fd8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x521fd8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x521fd8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x521fd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x521fd8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x521fd8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x521fd8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x521fd8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x521fd8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x521fd8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x521fd8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x521fd8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x521fd8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x521fd8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x521fd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x521fd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x521fd8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x521fd8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x521fe0` | **CALL** | `` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x4, 1)` | Direct function call |
| 1796 | `0x521fe0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x521fe0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x521fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x521fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x521fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x521fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x521fe0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x521fe0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x521fe0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x521fe0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x521fe0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x521fe0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x521fe0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x521fe0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x521fe0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x521fe0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x521fe0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x521fe0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x521fe0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x521fe0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x521fe0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x521fe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1818 | `0x521fe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1819 | `0x521fe8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3200d0, 8), (unique, 0x4a100, 1)` | Direct function call |
| 1820 | `0x521fe8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x521fe8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x521fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x521fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x521fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x521fe8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x521fe8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x521fe8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x521fe8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x521fe8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x521fe8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x521fe8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x521fe8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x521fe8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x521fe8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x521fe8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x521fe8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x521fe8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x521fe8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x521fe8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x521fe8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x521ff4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 1842 | `0x521ff4` | **CBRANCH** | `` | `(ram, 0x5230b8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1843 | `0x522004` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x523750, 8)` | Direct function call |
| 1844 | `0x522004` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1845 | `0x522004` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 1846 | `0x522004` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x522004` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x522004` | **COPY** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4)` | Direct copy/assignment of a value |
| 1849 | `0x522004` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x522004` | **COPY** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2)` | Direct copy/assignment of a value |
| 1851 | `0x522004` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x522004` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1853 | `0x522004` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x522004` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1855 | `0x522004` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x522004` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1857 | `0x522004` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x522004` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1859 | `0x522004` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x522004` | **COPY** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1861 | `0x522004` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x522004` | **COPY** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 1863 | `0x522004` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x522004` | **COPY** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 1865 | `0x522004` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x522004` | **COPY** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4)` | Direct copy/assignment of a value |
| 1867 | `0x522004` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x522004` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 1869 | `0x522004` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x522004` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 1871 | `0x522004` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x522004` | **COPY** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8)` | Direct copy/assignment of a value |
| 1873 | `0x522004` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x522004` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 1875 | `0x522068` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1876 | `0x522068` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x522068` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x522068` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x522068` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x522068` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x522068` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x522068` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x522068` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x522068` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x522068` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x522068` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x522068` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x522068` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x522068` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x522068` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x522068` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x522068` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x522068` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x522068` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x522068` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x522068` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x52207c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x4, 1)` | Direct function call |
| 1898 | `0x52207c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x52207c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x52207c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x52207c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x52207c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x52207c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x52207c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x52207c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x52207c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x52207c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x52207c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x52207c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x52207c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x52207c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x52207c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x52207c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x52207c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x52207c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x52207c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x52207c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x52207c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x522088` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 1920 | `0x522088` | **CBRANCH** | `` | `(ram, 0x523578, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1921 | `0x5220a0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1922 | `0x5220a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000245e, 4)` | Sign-extend integer to a larger bit-width |
| 1923 | `0x5220a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f08, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1924 | `0x5220a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 1925 | `0x5220a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5220a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5220a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5220a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5220a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5220a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5220a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5220a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5220a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5220a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5220a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5220a4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x5220a4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x5220a4` | **PTRSUB** | `(unique, 0x10000f08, 8)` | `(const, 0x0, 8), (const, 0xd9cb50, 8)` | Pointer subtraction or struct field offset access |
| 1939 | `0x5220a4` | **CAST** | `(unique, 0x1000245e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 1940 | `0x5220a8` | **COPY** | `(ram, 0x98cd98, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1941 | `0x5220ac` | **BRANCH** | `` | `(ram, 0x52357c, 1)` | Unconditional jump to target address |
| 1942 | `0x5220b8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1943 | `0x5220b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5220b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5220b8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5220b8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5220b8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5220b8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5220b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5220b8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5220b8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5220b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5220b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5220b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5220b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5220b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5220b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5220b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x5220b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5220b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5220b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5220b8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5220b8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xbfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5220b8` | **COPY** | `(unique, 0x10001f62, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1965 | `0x5220cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001b0, 4), (const, 0x4, 1)` | Direct function call |
| 1966 | `0x5220cc` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5220cc` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5220cc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5220cc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5220cc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5220cc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5220cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5220cc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5220cc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5220cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5220cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5220cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5220cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5220cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5220cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5220cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5220cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5220cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5220cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5220cc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5220cc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5220d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 1988 | `0x5220d8` | **CBRANCH** | `` | `(ram, 0x523578, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1989 | `0x5220e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1990 | `0x5220e0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5220e0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5220e0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5220e0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5220e0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5220e0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5220e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5220e0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5220e0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5220e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5220e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5220e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5220e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5220e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5220e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5220e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5220e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5220e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5220e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5220e0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5220e0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5220ec` | **CALL** | `` | `(ram, 0x31b6b0, 8), (unique, 0x10002456, 8), (register, 0x4000, 4)` | Direct function call |
| 2012 | `0x5220ec` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5220ec` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x5220ec` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5220ec` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x5220ec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5220ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x5220ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5220ec` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x5220ec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5220ec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x5220ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5220ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x5220ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5220ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x5220ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5220ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x5220ec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5220ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x5220ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5220ec` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x5220ec` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5220ec` | **CAST** | `(unique, 0x10002456, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2034 | `0x5220f0` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x618, 4)` | Direct copy/assignment of a value |
| 2035 | `0x5220f4` | **BRANCH** | `` | `(ram, 0x523000, 1)` | Unconditional jump to target address |
| 2036 | `0x522100` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2037 | `0x522100` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x522100` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x522100` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x522100` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x522100` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x522100` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x522100` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x522100` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x522100` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x522100` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x522100` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x522100` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x522100` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x522100` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x522100` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x522100` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x522100` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x522100` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x522100` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x522100` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x522100` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xbb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x522110` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2059 | `0x522110` | **CBRANCH** | `` | `(ram, 0x522cc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2060 | `0x52211c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000243a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2061 | `0x52211c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2062 | `0x52211c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2063 | `0x52211c` | **CAST** | `(unique, 0x1000243a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2064 | `0x522124` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2065 | `0x522124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2066 | `0x522128` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2067 | `0x522128` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2068 | `0x52212c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2069 | `0x52212c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2070 | `0x52212c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2071 | `0x522130` | **CBRANCH** | `` | `(ram, 0x522cc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2072 | `0x522134` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100011b0, 8)` | Load value from memory address |
| 2073 | `0x522134` | **PTRSUB** | `(unique, 0x100011b0, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2074 | `0x52213c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2075 | `0x522140` | **BRANCH** | `` | `(ram, 0x522cc8, 1)` | Unconditional jump to target address |
| 2076 | `0x52214c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2077 | `0x52214c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x52214c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x52214c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x52214c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x52214c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x52214c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x52214c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x52214c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x52214c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x52214c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x52214c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x52214c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x52214c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x52214c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x52214c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x52214c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x52214c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x52214c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x52214c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x52214c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x52214c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x52215c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2099 | `0x52215c` | **CBRANCH** | `` | `(ram, 0x522ce4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2100 | `0x522168` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000242a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2101 | `0x522168` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2102 | `0x522168` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2103 | `0x522168` | **CAST** | `(unique, 0x1000242a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2104 | `0x522170` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2105 | `0x522170` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2106 | `0x522174` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2107 | `0x522174` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2108 | `0x522178` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2109 | `0x522178` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2110 | `0x522178` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2111 | `0x52217c` | **CBRANCH** | `` | `(ram, 0x522ce4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2112 | `0x522180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100011c0, 8)` | Load value from memory address |
| 2113 | `0x522180` | **PTRSUB** | `(unique, 0x100011c0, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2114 | `0x522188` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2115 | `0x52218c` | **BRANCH** | `` | `(ram, 0x522ce8, 1)` | Unconditional jump to target address |
| 2116 | `0x522198` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2117 | `0x522198` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x522198` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x522198` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x522198` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x522198` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x522198` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x522198` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x522198` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x522198` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x522198` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x522198` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x522198` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x522198` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x522198` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x522198` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x522198` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x522198` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x522198` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x522198` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x522198` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x522198` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xaec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x522198` | **COPY** | `(unique, 0x10001f66, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2139 | `0x5221b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x4, 1)` | Direct function call |
| 2140 | `0x5221b0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x5221b0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x5221b0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5221b0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5221b0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5221b0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5221b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5221b0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5221b0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5221b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5221b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5221b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5221b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5221b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5221b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5221b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5221b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5221b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5221b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5221b0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5221b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5221b8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 2162 | `0x5221b8` | **CBRANCH** | `` | `(ram, 0x5232c4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2163 | `0x5221cc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x1000241e, 4)` | Sign-extend integer to a larger bit-width |
| 2164 | `0x5221cc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10002422, 4)` | Sign-extend integer to a larger bit-width |
| 2165 | `0x5221cc` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(unique, 0x10002426, 4)` | Sign-extend integer to a larger bit-width |
| 2166 | `0x5221cc` | **CAST** | `(unique, 0x1000241e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2167 | `0x5221cc` | **CAST** | `(unique, 0x10002422, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2168 | `0x5221cc` | **CAST** | `(unique, 0x10002426, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2169 | `0x5221d0` | **INT_SEXT** | `(unique, 0x10001ed6, 8)` | `(unique, 0x10002416, 4)` | Sign-extend integer to a larger bit-width |
| 2170 | `0x5221d0` | **INT_SEXT** | `(unique, 0x10001ede, 8)` | `(unique, 0x1000241a, 4)` | Sign-extend integer to a larger bit-width |
| 2171 | `0x5221d0` | **CAST** | `(unique, 0x10002416, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2172 | `0x5221d0` | **CAST** | `(unique, 0x1000241a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2173 | `0x5221d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2174 | `0x5221d4` | **PTRSUB** | `(unique, 0x10000f38, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 2175 | `0x5221d4` | **PTRADD** | `(unique, 0x100017a0, 8)` | `(unique, 0x10000f38, 8), (unique, 0x10001ed6, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2176 | `0x5221d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017a0, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 2177 | `0x5221dc` | **PTRSUB** | `(unique, 0x10000f28, 8)` | `(const, 0x0, 8), (const, 0xd9cb90, 8)` | Pointer subtraction or struct field offset access |
| 2178 | `0x5221dc` | **PTRADD** | `(unique, 0x100017b0, 8)` | `(unique, 0x10000f28, 8), (unique, 0x10001ede, 8), (const, 0x70, 8)` | Pointer arithmetic with element-size scaling |
| 2179 | `0x5221dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100017b0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 2180 | `0x5221e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f10, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2181 | `0x5221e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 2182 | `0x5221e0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5221e0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5221e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5221e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5221e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5221e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5221e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5221e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5221e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5221e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5221e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5221e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5221e0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5221e0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5221e0` | **PTRSUB** | `(unique, 0x10000f10, 8)` | `(const, 0x0, 8), (const, 0xd9cb50, 8)` | Pointer subtraction or struct field offset access |
| 2197 | `0x5221e4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2198 | `0x5221e4` | **CBRANCH** | `` | `(ram, 0x5232a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2199 | `0x5221ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x1, 1)` | Store value to memory address |
| 2200 | `0x5221ec` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5221ec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5221ec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5221ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5221ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5221ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5221ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5221ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5221ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5221ec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5221ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5221ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5221ec` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5221ec` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5221f0` | **BRANCH** | `` | `(ram, 0x5232b4, 1)` | Unconditional jump to target address |
| 2215 | `0x5221fc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 2216 | `0x5221fc` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5221fc` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5221fc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5221fc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5221fc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5221fc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5221fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5221fc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5221fc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5221fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5221fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5221fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5221fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5221fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5221fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5221fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5221fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x5221fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5221fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5221fc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x5221fc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x522204` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 2238 | `0x522204` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x522204` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x522204` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x522204` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x522204` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x522204` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x522204` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x522204` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x522204` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x522204` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x522204` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x522204` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x522204` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x522204` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x522204` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x522204` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x522204` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x522204` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x522204` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x522204` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x522204` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x52220c` | **CALL** | `` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x6, 1)` | Direct function call |
| 2260 | `0x52220c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x52220c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x52220c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x52220c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x52220c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x52220c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x52220c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x52220c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x52220c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x52220c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x52220c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x52220c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x52220c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x52220c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x52220c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x52220c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x52220c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x52220c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x52220c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x52220c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x52220c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x522210` | **INT_ZEXT** | `(register, 0x5000, 16)` | `(const, 0xbf800000, 8)` | Zero-extend integer to a larger bit-width |
| 2282 | `0x522214` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31f5e0, 8), (VARIABLE, 0x10, 4)` | Direct function call |
| 2283 | `0x522214` | **FLOAT2FLOAT** | `(VARIABLE, 0x10, 4)` | `(unique, 0x1000236e, 16)` | P-code operation |
| 2284 | `0x522214` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x522214` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x522214` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x522214` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x522214` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x522214` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x522214` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x522214` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x522214` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x522214` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x522214` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x522214` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x522214` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x522214` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x522214` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x522214` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x522214` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x522214` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x522214` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x522214` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x522214` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x522214` | **CAST** | `(unique, 0x1000236e, 16)` | `(register, 0x5000, 16)` | Type cast without changing bit representation |
| 2306 | `0x522230` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001c0, 4), (const, 0x4, 1)` | Direct function call |
| 2307 | `0x522230` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x522230` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x522230` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x522230` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x522230` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x522230` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x522230` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x522230` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x522230` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x522230` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x522230` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x522230` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x522230` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x522230` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x522230` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x522230` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x522230` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x522230` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x522230` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x522230` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x522230` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa0a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x522230` | **COPY** | `(unique, 0x10001f6a, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2329 | `0x522230` | **COPY** | `(unique, 0x10001f96, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2330 | `0x522230` | **COPY** | `(unique, 0x10001f9a, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2331 | `0x522238` | **INT_OR** | `(unique, 0x5a100, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Bitwise OR |
| 2332 | `0x522240` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x5a100, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 2333 | `0x522240` | **CBRANCH** | `` | `(ram, 0x5230cc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2334 | `0x522260` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000237e, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2335 | `0x522260` | **CAST** | `(unique, 0x1000237e, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2336 | `0x522264` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 2337 | `0x52226c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 2338 | `0x52226c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x52226c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x52226c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x52226c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x52226c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x52226c` | **SUBPIECE** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2344 | `0x52226c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x52226c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x52226c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x52226c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x52226c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x52226c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x52226c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x52226c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x52226c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x52226c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x52226c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x52226c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x52226c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x52226c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x522270` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2359 | `0x522274` | **SUBPIECE** | `(stack, 0xfffffffffffffe7c, 4)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2360 | `0x522274` | **PIECE** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe78, 4)` | Concatenate two values into a larger one |
| 2361 | `0x522274` | **COPY** | `(stack, 0xfffffffffffffe78, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2362 | `0x52227c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 2363 | `0x52227c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x52227c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x52227c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x52227c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x52227c` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x52227c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x52227c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x52227c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x52227c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x52227c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x52227c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x52227c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x52227c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x52227c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x52227c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x52227c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x52227c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x52227c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x52227c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x522280` | **PTRSUB** | `(unique, 0x10002382, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe78, 8)` | Pointer subtraction or struct field offset access |
| 2383 | `0x522280` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002382, 8)` | Type cast without changing bit representation |
| 2384 | `0x522284` | **SUBPIECE** | `(stack, 0xfffffffffffffe78, 4)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2385 | `0x522284` | **PIECE** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe7c, 4), (stack, 0xfffffffffffffe78, 4)` | Concatenate two values into a larger one |
| 2386 | `0x522284` | **COPY** | `(stack, 0xfffffffffffffe7c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2387 | `0x522288` | **COPY** | `(stack, 0xfffffffffffffe80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2388 | `0x52228c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2389 | `0x52228c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x52228c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x52228c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x52228c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x52228c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x52228c` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x52228c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x52228c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x52228c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x52228c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x52228c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x52228c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x52228c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x52228c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x52228c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x52228c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x52228c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x52228c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x52228c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x52228c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x522294` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000238a, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2410 | `0x522294` | **CAST** | `(unique, 0x1000238a, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 2411 | `0x522298` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 2412 | `0x5222a0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 2413 | `0x5222a0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x5222a0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x5222a0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x5222a0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5222a0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x5222a0` | **INDIRECT** | `(stack, 0xfffffffffffffdc4, 4)` | `(stack, 0xfffffffffffffdc4, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5222a0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x5222a0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5222a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5222a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5222a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5222a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5222a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5222a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5222a0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x5222a0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x5222a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x5222a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x5222a0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x5222a0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x5222a4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 2434 | `0x5222a8` | **PIECE** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc0, 4)` | Concatenate two values into a larger one |
| 2435 | `0x5222a8` | **COPY** | `(stack, 0xfffffffffffffdc0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2436 | `0x5222b0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 2437 | `0x5222b0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x5222b0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x5222b0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x5222b0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x5222b0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x5222b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x5222b0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x5222b0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x5222b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x5222b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x5222b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x5222b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x5222b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x5222b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x5222b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x5222b0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x5222b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x5222b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x5222b0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x5222b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x5222b4` | **PTRSUB** | `(unique, 0x1000238e, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffdc0, 8)` | Pointer subtraction or struct field offset access |
| 2458 | `0x5222b4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000238e, 8)` | Type cast without changing bit representation |
| 2459 | `0x5222b8` | **SUBPIECE** | `(stack, 0xfffffffffffffdc0, 4)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 2460 | `0x5222b8` | **PIECE** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc4, 4), (stack, 0xfffffffffffffdc0, 4)` | Concatenate two values into a larger one |
| 2461 | `0x5222b8` | **COPY** | `(stack, 0xfffffffffffffdc4, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 2462 | `0x5222bc` | **COPY** | `(stack, 0xfffffffffffffdc8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2463 | `0x5222c0` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 2464 | `0x5222c0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x5222c0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x5222c0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x5222c0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x5222c0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x5222c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x5222c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x5222c0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x5222c0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x5222c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x5222c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x5222c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x5222c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x5222c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x5222c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x5222c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x5222c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x5222c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x5222c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x5222c0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x5222c0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x5222cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000239a, 4)` | Sign-extend integer to a larger bit-width |
| 2486 | `0x5222cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000239e, 4)` | Sign-extend integer to a larger bit-width |
| 2487 | `0x5222cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100023a2, 4)` | Sign-extend integer to a larger bit-width |
| 2488 | `0x5222cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100023ae, 4)` | Sign-extend integer to a larger bit-width |
| 2489 | `0x5222cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100023ba, 4)` | Sign-extend integer to a larger bit-width |
| 2490 | `0x5222cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100023ce, 4)` | Sign-extend integer to a larger bit-width |
| 2491 | `0x5222cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100023d6, 4)` | Sign-extend integer to a larger bit-width |
| 2492 | `0x5222cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100023ea, 4)` | Sign-extend integer to a larger bit-width |
| 2493 | `0x5222cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100023f6, 4)` | Sign-extend integer to a larger bit-width |
| 2494 | `0x5222cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000240a, 4)` | Sign-extend integer to a larger bit-width |
| 2495 | `0x5222cc` | **CAST** | `(unique, 0x1000239a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2496 | `0x5222cc` | **CAST** | `(unique, 0x1000239e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2497 | `0x5222cc` | **CAST** | `(unique, 0x100023a2, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2498 | `0x5222cc` | **CAST** | `(unique, 0x100023ae, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2499 | `0x5222cc` | **CAST** | `(unique, 0x100023ba, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2500 | `0x5222cc` | **CAST** | `(unique, 0x100023ce, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2501 | `0x5222cc` | **CAST** | `(unique, 0x100023d6, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2502 | `0x5222cc` | **CAST** | `(unique, 0x100023ea, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2503 | `0x5222cc` | **CAST** | `(unique, 0x100023f6, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2504 | `0x5222cc` | **CAST** | `(unique, 0x1000240a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2505 | `0x5222d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x10002396, 4)` | Sign-extend integer to a larger bit-width |
| 2506 | `0x5222d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 4)` | Store value to memory address |
| 2507 | `0x5222d8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x5222d8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x5222d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x5222d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x5222d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x5222d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x5222d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x5222d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x5222d8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x5222d8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x5222d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x5222d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x5222d8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x5222d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x5222d8` | **PTRSUB** | `(unique, 0x10000f50, 8)` | `(const, 0x0, 8), (const, 0xdc0ac4, 8)` | Pointer subtraction or struct field offset access |
| 2522 | `0x5222d8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f50, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2523 | `0x5222d8` | **CAST** | `(unique, 0x10002396, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2524 | `0x5222f0` | **PTRSUB** | `(unique, 0x10000f58, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 2525 | `0x5222f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000f58, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2526 | `0x5222f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 2527 | `0x5222f8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x5222f8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x5222f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x5222f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x5222f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x5222f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x5222f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x5222f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x5222f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x5222f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x5222f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x5222f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x5222f8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x5222f8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xab2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x5222f8` | **PTRSUB** | `(unique, 0x10000f78, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 2542 | `0x5222f8` | **PTRADD** | `(unique, 0x100017c0, 8)` | `(unique, 0x10000f78, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2543 | `0x5222f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100017c0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2544 | `0x522300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe80, 4)` | Store value to memory address |
| 2545 | `0x522300` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x522300` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x522300` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x522300` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x522300` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x522300` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x522300` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x522300` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x522300` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x522300` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x522300` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x522300` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x522300` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x522300` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x522300` | **PTRSUB** | `(unique, 0x10000fb8, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 2560 | `0x522300` | **PTRADD** | `(unique, 0x100017d0, 8)` | `(unique, 0x10000fb8, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2561 | `0x522300` | **PTRSUB** | `(unique, 0x100017d8, 8)` | `(unique, 0x100017d0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2562 | `0x522300` | **PTRSUB** | `(unique, 0x10001a12, 8)` | `(unique, 0x100023a6, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2563 | `0x522300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a12, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2564 | `0x522300` | **PTRSUB** | `(unique, 0x100023a6, 8)` | `(unique, 0x100017d8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2565 | `0x522304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffe80, 4)` | Store value to memory address |
| 2566 | `0x522304` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x522304` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x522304` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x522304` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x522304` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x522304` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x522304` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x522304` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x522304` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x522304` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x522304` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x522304` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x522304` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x522304` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xab8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x522304` | **PTRSUB** | `(unique, 0x10000f98, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 2581 | `0x522304` | **PTRADD** | `(unique, 0x100017e8, 8)` | `(unique, 0x10000f98, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2582 | `0x522304` | **PTRSUB** | `(unique, 0x100017f0, 8)` | `(unique, 0x100017e8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2583 | `0x522304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100023b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2584 | `0x522304` | **PTRSUB** | `(unique, 0x100023b2, 8)` | `(unique, 0x100017f0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2585 | `0x52230c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100023be, 8), (stack, 0xfffffffffffffe7...` | Store value to memory address |
| 2586 | `0x52230c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x52230c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x52230c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x52230c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x52230c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x52230c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x52230c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x52230c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x52230c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x52230c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x52230c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x52230c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x52230c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x52230c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xabd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x52230c` | **PTRSUB** | `(unique, 0x10000f88, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 2601 | `0x52230c` | **PTRADD** | `(unique, 0x10001800, 8)` | `(unique, 0x10000f88, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2602 | `0x52230c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001800, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2603 | `0x52230c` | **CAST** | `(unique, 0x100023be, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2604 | `0x522318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ef6, 8), (unique, 0x100023c6, 4)` | Store value to memory address |
| 2605 | `0x522318` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x522318` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x522318` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x522318` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x522318` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x522318` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x522318` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x522318` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x522318` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x522318` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x522318` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x522318` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x522318` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x522318` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xac4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x522318` | **PTRSUB** | `(unique, 0x10001ee6, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2620 | `0x522318` | **PTRSUB** | `(unique, 0x10001eee, 8)` | `(unique, 0x10001ee6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2621 | `0x522318` | **PTRSUB** | `(unique, 0x10001ef6, 8)` | `(unique, 0x10001eee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2622 | `0x522318` | **PTRSUB** | `(unique, 0x10001efe, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2623 | `0x522318` | **PTRSUB** | `(unique, 0x10001f06, 8)` | `(unique, 0x10001efe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2624 | `0x522318` | **PTRSUB** | `(unique, 0x10001f0e, 8)` | `(unique, 0x10001f06, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2625 | `0x522318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f0e, 8), (unique, 0x100023ca, 4)` | Store value to memory address |
| 2626 | `0x522318` | **CAST** | `(unique, 0x100023c6, 4)` | `(unique, 0x10001f6a, 4)` | Type cast without changing bit representation |
| 2627 | `0x522318` | **CAST** | `(unique, 0x100023ca, 4)` | `(unique, 0x10001f96, 4)` | Type cast without changing bit representation |
| 2628 | `0x52231c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100023d2, 4)` | Store value to memory address |
| 2629 | `0x52231c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x52231c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x52231c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x52231c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x52231c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x52231c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x52231c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x52231c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x52231c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x52231c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x52231c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x52231c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x52231c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x52231c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xac6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x52231c` | **PTRSUB** | `(unique, 0x10000f68, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 2644 | `0x52231c` | **PTRADD** | `(unique, 0x10001810, 8)` | `(unique, 0x10000f68, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2645 | `0x52231c` | **PTRSUB** | `(unique, 0x10001818, 8)` | `(unique, 0x10001810, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2646 | `0x52231c` | **PTRSUB** | `(unique, 0x10001a32, 8)` | `(unique, 0x10001818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2647 | `0x52231c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a32, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2648 | `0x52231c` | **CAST** | `(unique, 0x100023d2, 4)` | `(unique, 0x10001f9a, 4)` | Type cast without changing bit representation |
| 2649 | `0x522320` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xfffffffffffffe78, 8)` | Store value to memory address |
| 2650 | `0x522320` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x522320` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x522320` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x522320` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x522320` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x522320` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x522320` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x522320` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x522320` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x522320` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x522320` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x522320` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x522320` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x522320` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xac9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x522320` | **PTRSUB** | `(unique, 0x10000fa8, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 2665 | `0x522320` | **PTRADD** | `(unique, 0x10001828, 8)` | `(unique, 0x10000fa8, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2666 | `0x522320` | **PTRSUB** | `(unique, 0x10001830, 8)` | `(unique, 0x10001828, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2667 | `0x522320` | **INT_ADD** | `(unique, 0x100023e2, 8)` | `(unique, 0x100023da, 8), (const, 0xc, 8)` | Integer addition |
| 2668 | `0x522320` | **CAST** | `(unique, 0x100023da, 8)` | `(unique, 0x10001830, 8)` | Type cast without changing bit representation |
| 2669 | `0x522320` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100023e2, 8)` | Type cast without changing bit representation |
| 2670 | `0x522324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xfffffffffffffdc8, 4)` | Store value to memory address |
| 2671 | `0x522324` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x522324` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x522324` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x522324` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x522324` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x522324` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x522324` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x522324` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x522324` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x522324` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x522324` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x522324` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x522324` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x522324` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xacb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x522324` | **PTRSUB** | `(unique, 0x10000fd8, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 2686 | `0x522324` | **PTRADD** | `(unique, 0x10001840, 8)` | `(unique, 0x10000fd8, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2687 | `0x522324` | **PTRSUB** | `(unique, 0x10001848, 8)` | `(unique, 0x10001840, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2688 | `0x522324` | **PTRSUB** | `(unique, 0x10001a42, 8)` | `(unique, 0x100023ee, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2689 | `0x522324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001a42, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2690 | `0x522324` | **PTRSUB** | `(unique, 0x100023ee, 8)` | `(unique, 0x10001848, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2691 | `0x522328` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10002402, 8)` | Store value to memory address |
| 2692 | `0x522328` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x522328` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x522328` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x522328` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x522328` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x522328` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x522328` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x522328` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x522328` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x522328` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x522328` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x522328` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x522328` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x522328` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xacd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x522328` | **PTRSUB** | `(unique, 0x10000fc8, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 2707 | `0x522328` | **PTRADD** | `(unique, 0x10001858, 8)` | `(unique, 0x10000fc8, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2708 | `0x522328` | **PTRSUB** | `(unique, 0x10001860, 8)` | `(unique, 0x10001858, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2709 | `0x522328` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100023fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2710 | `0x522328` | **PTRSUB** | `(unique, 0x100023fa, 8)` | `(unique, 0x10001860, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2711 | `0x522328` | **CAST** | `(unique, 0x10002402, 8)` | `(stack, 0xfffffffffffffdc0, 8)` | Type cast without changing bit representation |
| 2712 | `0x52232c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x7, 1)` | Store value to memory address |
| 2713 | `0x52232c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x52232c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x52232c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x52232c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x52232c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x52232c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x52232c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x52232c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x52232c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x52232c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x52232c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x52232c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x52232c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x52232c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x52232c` | **PTRSUB** | `(unique, 0x10000fe8, 8)` | `(const, 0x0, 8), (const, 0xdc14c8, 8)` | Pointer subtraction or struct field offset access |
| 2728 | `0x52232c` | **PTRADD** | `(unique, 0x10001870, 8)` | `(unique, 0x10000fe8, 8), (register, 0x4040, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2729 | `0x52232c` | **PTRSUB** | `(unique, 0x10001878, 8)` | `(unique, 0x10001870, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2730 | `0x52232c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000240e, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 2731 | `0x52232c` | **PTRSUB** | `(unique, 0x1000240e, 8)` | `(unique, 0x10001878, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2732 | `0x522330` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32afa0, 8), (register, 0x4000, 4), (const, 0x6, 1)` | Direct function call |
| 2733 | `0x522330` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x522330` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x522330` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x522330` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x522330` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x522330` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x522330` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x522330` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x522330` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x522330` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x522330` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x522330` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x522330` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x522330` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x522330` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x522330` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x522330` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x522330` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x522330` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x522330` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x522330` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xad2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x52233c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2755 | `0x52233c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 2756 | `0x522340` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2757 | `0x522340` | **CBRANCH** | `` | `(ram, 0x52356c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2758 | `0x522340` | **COPY** | `(unique, 0x1000200e, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 2759 | `0x522354` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x10000e00, 8), (register, 0x4000, 4), (...` | Direct function call |
| 2760 | `0x522354` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x522354` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x522354` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x522354` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x522354` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x522354` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x522354` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x522354` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x522354` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x522354` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(register, 0x4000, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x522354` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x522354` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x522354` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x522354` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x522354` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x522354` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x522354` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x522354` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x522354` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x522354` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x522354` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x522354` | **PTRSUB** | `(unique, 0x10000e00, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 2782 | `0x522358` | **BRANCH** | `` | `(ram, 0x52356c, 1)` | Unconditional jump to target address |
| 2783 | `0x522358` | **COPY** | `(unique, 0x10002012, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2784 | `0x522364` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2785 | `0x522364` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x522364` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x522364` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x522364` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x522364` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x522364` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x522364` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x522364` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x522364` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x522364` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x522364` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x522364` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x522364` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x522364` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x522364` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x522364` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x522364` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x522364` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x522364` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x522364` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x522364` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x522364` | **COPY** | `(unique, 0x10001f6e, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2807 | `0x52237c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x6, 1)` | Direct function call |
| 2808 | `0x52237c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x52237c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x52237c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x52237c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x52237c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x52237c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x52237c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x52237c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x52237c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x52237c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x52237c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x52237c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x52237c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x52237c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x52237c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x52237c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x52237c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x52237c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x52237c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x52237c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x52237c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x522384` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 2830 | `0x522384` | **CBRANCH** | `` | `(ram, 0x522394, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2831 | `0x522390` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x1000236a, 4)` | Sign-extend integer to a larger bit-width |
| 2832 | `0x522390` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000f48, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2833 | `0x522390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 1)` | Store value to memory address |
| 2834 | `0x522390` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x522390` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x522390` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x522390` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x522390` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x522390` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x522390` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x522390` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x522390` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x522390` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x522390` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x522390` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x522390` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x522390` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x522390` | **PTRSUB** | `(unique, 0x10000f48, 8)` | `(const, 0x0, 8), (const, 0xdc0a04, 8)` | Pointer subtraction or struct field offset access |
| 2849 | `0x522390` | **CAST** | `(unique, 0x1000236a, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2850 | `0x522394` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2851 | `0x522394` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x522394` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2853 | `0x522394` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x522394` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2855 | `0x522394` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x522394` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2857 | `0x522394` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x522394` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2859 | `0x522394` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x522394` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2861 | `0x522394` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x522394` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2863 | `0x522394` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x522394` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2865 | `0x522394` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 2866 | `0x522398` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2867 | `0x522398` | **CBRANCH** | `` | `(ram, 0x523578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2868 | `0x5223a4` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x7, 1)` | Direct copy/assignment of a value |
| 2869 | `0x5223a8` | **BRANCH** | `` | `(ram, 0x5232d8, 1)` | Unconditional jump to target address |
| 2870 | `0x5223b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2871 | `0x5223b4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x5223b4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x5223b4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x5223b4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x5223b4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x5223b4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x5223b4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x5223b4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x5223b4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x5223b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x5223b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x5223b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x5223b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x5223b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x5223b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x5223b4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x5223b4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x5223b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x5223b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x5223b4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x5223b4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x5223c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001b4, 4), (const, 0x6, 1)` | Direct function call |
| 2893 | `0x5223c8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x5223c8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x5223c8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x5223c8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x5223c8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x5223c8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x5223c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x5223c8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x5223c8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x5223c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x5223c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x5223c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x5223c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x5223c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x5223c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x5223c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5223c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5223c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5223c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5223c8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5223c8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5223d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x3f, 4), (register, 0x4000, 4)` | Unsigned integer less-than (<) |
| 2915 | `0x5223d4` | **CBRANCH** | `` | `(ram, 0x5230d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2916 | `0x5223e4` | **CALL** | `` | `(ram, 0x32c8f0, 8), (register, 0x4000, 8), (ram, 0xb001ac, 4), (uniqu...` | Direct function call |
| 2917 | `0x5223e4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5223e4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5223e4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5223e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5223e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5223e4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x5223e4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5223e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x5223e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x5223e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x5223e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5223e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x5223e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x5223e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x5223e4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x5223e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x5223e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x5223e4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x5223e4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x804, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x5223e4` | **PTRSUB** | `(unique, 0x10000e68, 8)` | `(const, 0x0, 8), (const, 0xb001ac, 8)` | Pointer subtraction or struct field offset access |
| 2937 | `0x5223e4` | **PTRADD** | `(unique, 0x10000e70, 8)` | `(unique, 0x10000e68, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2938 | `0x5223ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2939 | `0x5223f0` | **CBRANCH** | `` | `(ram, 0x523270, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2940 | `0x5223f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x9c8, 8)` | Direct function call |
| 2941 | `0x5223f8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x5223f8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x5223f8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5223f8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5223f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5223f8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x5223f8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x5223f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x5223f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x5223f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x5223f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x5223f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x5223f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x5223f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x5223f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x5223f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5223f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5223f8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x5223f8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x816, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x522404` | **CALL** | `` | `(ram, 0x327000, 8), (register, 0x4000, 8), (ram, 0xb001b0, 4)` | Direct function call |
| 2961 | `0x522404` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x522404` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x522404` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x522404` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x522404` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x522404` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x522404` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x522404` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x522404` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x522404` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x522404` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x522404` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x522404` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x522404` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x522404` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x522404` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x522404` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x522404` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x522404` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x81c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x522408` | **BRANCH** | `` | `(ram, 0x5232f0, 1)` | Unconditional jump to target address |
| 2981 | `0x522414` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2982 | `0x522414` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x522414` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x522414` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x522414` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x522414` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x522414` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x522414` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x522414` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x522414` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x522414` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x522414` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x522414` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x522414` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x522414` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x522414` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x522414` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x522414` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x522414` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x522414` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x522414` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x522414` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x522414` | **COPY** | `(unique, 0x10001f72, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3004 | `0x522424` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3005 | `0x522424` | **CBRANCH** | `` | `(ram, 0x522d34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3006 | `0x522430` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002272, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3007 | `0x522430` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3008 | `0x522430` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3009 | `0x522430` | **CAST** | `(unique, 0x10002272, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3010 | `0x522438` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3011 | `0x522438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3012 | `0x52243c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3013 | `0x52243c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3014 | `0x522440` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3015 | `0x522440` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3016 | `0x522440` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3017 | `0x522444` | **CBRANCH** | `` | `(ram, 0x522d34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3018 | `0x522448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001260, 8)` | Load value from memory address |
| 3019 | `0x522448` | **PTRSUB** | `(unique, 0x10001260, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3020 | `0x522450` | **PTRADD** | `(unique, 0x10002276, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3021 | `0x522450` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10002276, 8)` | Type cast without changing bit representation |
| 3022 | `0x522454` | **BRANCH** | `` | `(ram, 0x522d38, 1)` | Unconditional jump to target address |
| 3023 | `0x522460` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3024 | `0x522460` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x522460` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x522460` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x522460` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x522460` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x522460` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x522460` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x522460` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x522460` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x522460` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x522460` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x522460` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x522460` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x522460` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x522460` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x522460` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x522460` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x522460` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x522460` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x522460` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x522460` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x781, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x522474` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001b0, 4)` | P-code operation |
| 3046 | `0x522478` | **CALL** | `` | `(ram, 0x324570, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 3047 | `0x522478` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3048 | `0x522478` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x522478` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x522478` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x522478` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x522478` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x522478` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x522478` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x522478` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x522478` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x522478` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x522478` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x522478` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x522478` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x522478` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x522478` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x522478` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x522478` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x522478` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x522478` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x522478` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x522478` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x794, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x52247c` | **BRANCH** | `` | `(ram, 0x52257c, 1)` | Unconditional jump to target address |
| 3070 | `0x522488` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3071 | `0x522488` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x522488` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x522488` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x522488` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x522488` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x522488` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x522488` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x522488` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x522488` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x522488` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x522488` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x522488` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x522488` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x522488` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x522488` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x522488` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x522488` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x522488` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x522488` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x522488` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x522488` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x52249c` | **CALL** | `` | `(ram, 0x324570, 8), (register, 0x4000, 2), (unique, 0x1000226a, 4)` | Direct function call |
| 3093 | `0x52249c` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3094 | `0x52249c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x52249c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x52249c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x52249c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x52249c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x52249c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x52249c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x52249c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x52249c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x52249c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x52249c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x52249c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x52249c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x52249c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x52249c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x52249c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x52249c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x52249c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x52249c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x52249c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x52249c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x52249c` | **CAST** | `(unique, 0x1000226a, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3116 | `0x5224a0` | **BRANCH** | `` | `(ram, 0x5225ac, 1)` | Unconditional jump to target address |
| 3117 | `0x5224a0` | **COPY** | `(unique, 0x10001ffa, 4)` | `(unique, 0x1000226e, 4)` | Direct copy/assignment of a value |
| 3118 | `0x5224a0` | **CAST** | `(unique, 0x1000226e, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3119 | `0x5224ac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3120 | `0x5224ac` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x5224ac` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x5224ac` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x5224ac` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x5224ac` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x5224ac` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x5224ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x5224ac` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x5224ac` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x5224ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x5224ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x5224ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x5224ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x5224ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x5224ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x5224ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x5224ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x5224ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x5224ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x5224ac` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x5224ac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x746, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x5224c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001b0, 4)` | P-code operation |
| 3142 | `0x5224c4` | **CALL** | `` | `(ram, 0x32a100, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 3143 | `0x5224c4` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3144 | `0x5224c4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x5224c4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x5224c4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x5224c4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x5224c4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x5224c4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x5224c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x5224c4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x5224c4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x5224c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x5224c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x5224c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x5224c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x5224c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x5224c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x5224c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x5224c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x5224c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x5224c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x5224c4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x5224c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x5224d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3166 | `0x5224d4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001b0, 4)` | P-code operation |
| 3167 | `0x5224d8` | **BRANCH** | `` | `(ram, 0x5225b8, 1)` | Unconditional jump to target address |
| 3168 | `0x5224e4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3169 | `0x5224e4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x5224e4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x5224e4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x5224e4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x5224e4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x5224e4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x5224e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x5224e4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x5224e4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x5224e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x5224e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x5224e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x5224e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x5224e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x5224e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x5224e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x5224e4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x5224e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x5224e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x5224e4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x5224e4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x728, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x5224f8` | **CALL** | `` | `(ram, 0x32a100, 8), (register, 0x4000, 2), (unique, 0x10002262, 4)` | Direct function call |
| 3191 | `0x5224f8` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3192 | `0x5224f8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x5224f8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x5224f8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x5224f8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x5224f8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x5224f8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x5224f8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x5224f8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x5224f8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x5224f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x5224f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x5224f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x5224f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x5224f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x5224f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x5224f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x5224f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x5224f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x5224f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x5224f8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x5224f8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x736, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x5224f8` | **CAST** | `(unique, 0x10002262, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3214 | `0x522504` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3215 | `0x522508` | **BRANCH** | `` | `(ram, 0x5225b8, 1)` | Unconditional jump to target address |
| 3216 | `0x522508` | **COPY** | `(unique, 0x10001fea, 4)` | `(unique, 0x10002266, 4)` | Direct copy/assignment of a value |
| 3217 | `0x522508` | **CAST** | `(unique, 0x10002266, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3218 | `0x522514` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3219 | `0x522514` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x522514` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x522514` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x522514` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x522514` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x522514` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x522514` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x522514` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x522514` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x522514` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x522514` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x522514` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x522514` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x522514` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x522514` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x522514` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x522514` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x522514` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x522514` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x522514` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x522514` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x710, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x522528` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001b0, 4)` | P-code operation |
| 3241 | `0x52252c` | **CALL** | `` | `(ram, 0x320d20, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 3242 | `0x52252c` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3243 | `0x52252c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x52252c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x52252c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x52252c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x52252c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x52252c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x52252c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x52252c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x52252c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x52252c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x52252c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x52252c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x52252c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x52252c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x52252c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x52252c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x52252c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x52252c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x52252c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x52252c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x52252c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x522530` | **BRANCH** | `` | `(ram, 0x52257c, 1)` | Unconditional jump to target address |
| 3265 | `0x52253c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3266 | `0x52253c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x52253c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x52253c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x52253c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x52253c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x52253c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x52253c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x52253c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x52253c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x52253c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x52253c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x52253c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x52253c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x52253c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x52253c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x52253c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x52253c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x52253c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x52253c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x52253c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x52253c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x522550` | **CALL** | `` | `(ram, 0x320d20, 8), (register, 0x4000, 2), (unique, 0x1000225a, 4)` | Direct function call |
| 3288 | `0x522550` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3289 | `0x522550` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x522550` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x522550` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x522550` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x522550` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x522550` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x522550` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x522550` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x522550` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x522550` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x522550` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x522550` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x522550` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x522550` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x522550` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x522550` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x522550` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x522550` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x522550` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x522550` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x522550` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x522550` | **CAST** | `(unique, 0x1000225a, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3311 | `0x522554` | **BRANCH** | `` | `(ram, 0x5225ac, 1)` | Unconditional jump to target address |
| 3312 | `0x522554` | **COPY** | `(unique, 0x10001ff6, 4)` | `(unique, 0x1000225e, 4)` | Direct copy/assignment of a value |
| 3313 | `0x522554` | **CAST** | `(unique, 0x1000225e, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3314 | `0x522560` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3315 | `0x522560` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x522560` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x522560` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x522560` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x522560` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x522560` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x522560` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x522560` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x522560` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x522560` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x522560` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x522560` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x522560` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x522560` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x522560` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x522560` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x522560` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x522560` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x522560` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x522560` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x522560` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x522574` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001b0, 4)` | P-code operation |
| 3337 | `0x522578` | **CALL** | `` | `(ram, 0x3257a0, 8), (register, 0x4000, 2), (register, 0x5000, 4)` | Direct function call |
| 3338 | `0x522578` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3339 | `0x522578` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x522578` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x522578` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x522578` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x522578` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x522578` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x522578` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x522578` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x522578` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x522578` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x522578` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x522578` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x522578` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x522578` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x522578` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x522578` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x522578` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x522578` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x522578` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x522578` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x522578` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x52257c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3361 | `0x52257c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3362 | `0x52257c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (stack, 0xfffffffffffffe30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3363 | `0x52257c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3364 | `0x52257c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3365 | `0x52257c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3366 | `0x52257c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3367 | `0x52257c` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3368 | `0x52257c` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3369 | `0x52257c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3370 | `0x52257c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3371 | `0x52257c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3372 | `0x52257c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3373 | `0x52257c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3374 | `0x52257c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x52257c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x52257c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3377 | `0x52257c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3378 | `0x52257c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3379 | `0x52257c` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3380 | `0x52257c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3381 | `0x522584` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001b0, 4)` | P-code operation |
| 3382 | `0x522588` | **BRANCH** | `` | `(ram, 0x5225b4, 1)` | Unconditional jump to target address |
| 3383 | `0x522588` | **COPY** | `(unique, 0x10001fee, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3384 | `0x522594` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3385 | `0x522594` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x522594` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x522594` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x522594` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x522594` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x522594` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x522594` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x522594` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x522594` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x522594` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x522594` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x522594` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x522594` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x522594` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x522594` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x522594` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x522594` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x522594` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x522594` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x522594` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x522594` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x5225a8` | **CALL** | `` | `(ram, 0x3257a0, 8), (register, 0x4000, 2), (unique, 0x10002252, 4)` | Direct function call |
| 3407 | `0x5225a8` | **SUBPIECE** | `(register, 0x4000, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3408 | `0x5225a8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x5225a8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x5225a8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x5225a8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x5225a8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x5225a8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x5225a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x5225a8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x5225a8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x5225a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x5225a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x5225a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x5225a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x5225a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x5225a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x5225a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x5225a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x5225a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x5225a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x5225a8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x5225a8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x5225a8` | **COPY** | `(unique, 0x10001ff2, 4)` | `(unique, 0x10002256, 4)` | Direct copy/assignment of a value |
| 3430 | `0x5225a8` | **CAST** | `(unique, 0x10002252, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3431 | `0x5225a8` | **CAST** | `(unique, 0x10002256, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3432 | `0x5225b4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001fee, 4), (unique, 0x10001ff2, 4), (unique, 0x10001ff6...` | SSA phi-node: merge values from multiple control-flow paths |
| 3433 | `0x5225b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3434 | `0x5225b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3435 | `0x5225b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (stack, 0xfffffffffffffe30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3436 | `0x5225b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3437 | `0x5225b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3438 | `0x5225b4` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3439 | `0x5225b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x5225b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3441 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3443 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3445 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x5225b4` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3455 | `0x5225b4` | **COPY** | `(unique, 0x10001fe6, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3456 | `0x5225b8` | **CALL** | `` | `(ram, 0x32b080, 8), (register, 0x4000, 1), (ram, 0xb001ac, 4), (regis...` | Direct function call |
| 3457 | `0x5225b8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001fe6, 4), (unique, 0x10001fea, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x5225b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x5225b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (stack, 0xfffffffffffffdc0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x5225b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x5225b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (stack, 0xfffffffffffffdc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x5225b8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x5225b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (stack, 0xfffffffffffffe30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x5225b8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x5225b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (stack, 0xfffffffffffffe48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x5225b8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x5225b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (stack, 0xfffffffffffffe78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x5225b8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x5225b8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (stack, 0xfffffffffffffe80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x5225b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x5225b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x5225b8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3473 | `0x5225b8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (ram, 0x98cd98, 4), (ram, 0x98cd98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3475 | `0x5225b8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (ram, 0xafca3c, 2), (ram, 0xafca3c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3477 | `0x5225b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3479 | `0x5225b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3481 | `0x5225b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3483 | `0x5225b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3485 | `0x5225b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3487 | `0x5225b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3489 | `0x5225b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3491 | `0x5225b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3493 | `0x5225b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3495 | `0x5225b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3497 | `0x5225b8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (ram, 0xd18340, 8), (ram, 0xd18340, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3499 | `0x5225b8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x5225b8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3501 | `0x5225bc` | **BRANCH** | `` | `(ram, 0x523578, 1)` | Unconditional jump to target address |
| 3502 | `0x5225c8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3503 | `0x5225c8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x5225c8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x5225c8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x5225c8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x5225c8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x5225c8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x5225c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x5225c8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x5225c8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x5225c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x5225c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x5225c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x5225c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x5225c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x5225c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x5225c8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x5225c8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x5225c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x5225c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x5225c8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x5225c8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x667, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x5225d8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3525 | `0x5225d8` | **CBRANCH** | `` | `(ram, 0x522d64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3526 | `0x5225e4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002246, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3527 | `0x5225e4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3528 | `0x5225e4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3529 | `0x5225e4` | **CAST** | `(unique, 0x10002246, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3530 | `0x5225ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3531 | `0x5225ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3532 | `0x5225f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3533 | `0x5225f0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3534 | `0x5225f4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3535 | `0x5225f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3536 | `0x5225f4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3537 | `0x5225f8` | **CBRANCH** | `` | `(ram, 0x522d64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3538 | `0x5225fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001270, 8)` | Load value from memory address |
| 3539 | `0x5225fc` | **PTRSUB** | `(unique, 0x10001270, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3540 | `0x522604` | **PTRADD** | `(unique, 0x1000224a, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3541 | `0x522604` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000224a, 8)` | Type cast without changing bit representation |
| 3542 | `0x522608` | **BRANCH** | `` | `(ram, 0x522d68, 1)` | Unconditional jump to target address |
| 3543 | `0x522618` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3544 | `0x522618` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x522618` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x522618` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x522618` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x522618` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x522618` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x522618` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x522618` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x522618` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x522618` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x522618` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x522618` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x522618` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x522618` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x522618` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x522618` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x522618` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x522618` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x522618` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x522618` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x522618` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x522618` | **COPY** | `(unique, 0x10001f76, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3566 | `0x52262c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ecd0, 8), (register, 0x4000, 8)` | Direct function call |
| 3567 | `0x52262c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x52262c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x52262c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x52262c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x52262c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x52262c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x52262c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x52262c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x52262c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x52262c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x52262c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x52262c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x52262c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x52262c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x52262c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x52262c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x52262c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x52262c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x52262c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x52262c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x52262c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x62f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x522634` | **CALL** | `` | `(ram, 0x3238f0, 8), (register, 0x4000, 4), (const, 0x8, 1)` | Direct function call |
| 3589 | `0x522634` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x522634` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x522634` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x522634` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x522634` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x522634` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x522634` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x522634` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x522634` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x522634` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x522634` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x522634` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x522634` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x522634` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x522634` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x522634` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x522634` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x522634` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x522634` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x522634` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x522634` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x632, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x522638` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330ca0, 8)` | Direct function call |
| 3611 | `0x522638` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x522638` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x522638` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x522638` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x522638` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x522638` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x522638` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x522638` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x522638` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x522638` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x522638` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x522638` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x522638` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x522638` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x522638` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x522638` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x522638` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x522638` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x522638` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x522638` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x522638` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x522650` | **INT_SEXT** | `(unique, 0x10001f16, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3633 | `0x522650` | **INT_SEXT** | `(unique, 0x10001f1e, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3634 | `0x522654` | **PTRSUB** | `(unique, 0x10000ed8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 3635 | `0x522654` | **PTRADD** | `(unique, 0x10001888, 8)` | `(unique, 0x10000ed8, 8), (unique, 0x10001f16, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 3636 | `0x522654` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001888, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 3637 | `0x522658` | **CALL** | `` | `(ram, 0x31f790, 8), (unique, 0x23700, 8), (unique, 0x10001f76, 4)` | Direct function call |
| 3638 | `0x522658` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x522658` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x522658` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x522658` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x522658` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x522658` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x522658` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x522658` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x522658` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x522658` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x522658` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x522658` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x522658` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x522658` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x522658` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x522658` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x522658` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x522658` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x522658` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x522658` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x522658` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x522664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 3660 | `0x522664` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x522664` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x522664` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x522664` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x522664` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x522664` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x522664` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x522664` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x522664` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x522664` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x522664` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x522664` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x522664` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x522664` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x522664` | **PTRSUB** | `(unique, 0x10000ee8, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 3675 | `0x522664` | **PTRADD** | `(unique, 0x10001898, 8)` | `(unique, 0x10000ee8, 8), (unique, 0x10001f1e, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 3676 | `0x522664` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001898, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 3677 | `0x522668` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32afa0, 8), (register, 0x4000, 4), (const, 0x8, 1)` | Direct function call |
| 3678 | `0x522668` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x522668` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x522668` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x522668` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x522668` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x522668` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x522668` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x522668` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x522668` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x522668` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x522668` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x522668` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x522668` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x522668` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x522668` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x522668` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x522668` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x522668` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x522668` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x522668` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x522668` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x64e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x522678` | **CALL** | `` | `(ram, 0x32a650, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3700 | `0x522678` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x522678` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x522678` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x522678` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x522678` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x522678` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x522678` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x522678` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x522678` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x522678` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(register, 0x4000, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x522678` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x522678` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x522678` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x522678` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x522678` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x522678` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x522678` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x522678` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x522678` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x522678` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x522678` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x654, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x52267c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3722 | `0x52267c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 3723 | `0x522680` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3724 | `0x522680` | **CBRANCH** | `` | `(ram, 0x523578, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3725 | `0x522694` | **CALL** | `` | `(ram, 0x31f440, 8), (unique, 0x10000e08, 8), (ram, 0xb001ac, 4), (con...` | Direct function call |
| 3726 | `0x522694` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x522694` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x522694` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x522694` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x522694` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x522694` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x522694` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x522694` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x522694` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x522694` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x522694` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x522694` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x522694` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x522694` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x522694` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x522694` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x522694` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x522694` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x522694` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x522694` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x522694` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x662, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x522694` | **PTRSUB** | `(unique, 0x10000e08, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 3748 | `0x522698` | **BRANCH** | `` | `(ram, 0x523578, 1)` | Unconditional jump to target address |
| 3749 | `0x5226a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3750 | `0x5226a4` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x5226a4` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x5226a4` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x5226a4` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x5226a4` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3755 | `0x5226a4` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3756 | `0x5226a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x5226a4` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x5226a4` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x5226a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x5226a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x5226a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x5226a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x5226a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x5226a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x5226a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x5226a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x5226a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x5226a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x5226a4` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x5226a4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x57e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x5226b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x8, 1)` | Direct function call |
| 3772 | `0x5226b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x5226b8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x5226b8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x5226b8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x5226b8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x5226b8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x5226b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x5226b8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x5226b8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x5226b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x5226b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x5226b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x5226b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x5226b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x5226b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x5226b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x5226b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x5226b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x5226b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x5226b8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x5226b8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x587, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x5226c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3794 | `0x5226c4` | **CBRANCH** | `` | `(ram, 0x522d84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3795 | `0x5226d0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002212, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3796 | `0x5226d0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3797 | `0x5226d0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3798 | `0x5226d0` | **CAST** | `(unique, 0x10002212, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3799 | `0x5226d8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3800 | `0x5226d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3801 | `0x5226dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3802 | `0x5226dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3803 | `0x5226e0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3804 | `0x5226e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3805 | `0x5226e0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3806 | `0x5226e4` | **CBRANCH** | `` | `(ram, 0x522d84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3807 | `0x5226e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001298, 8)` | Load value from memory address |
| 3808 | `0x5226e8` | **PTRSUB** | `(unique, 0x10001298, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3809 | `0x5226f0` | **PTRADD** | `(unique, 0x10002216, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3810 | `0x5226f0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10002216, 8)` | Type cast without changing bit representation |
| 3811 | `0x522708` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3812 | `0x522708` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x522708` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x522708` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x522708` | **INDIRECT** | `(stack, 0xfffffffffffffe3e, 2)` | `(stack, 0xfffffffffffffe3e, 2), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x522708` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x522708` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x522708` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x522708` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x522708` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x522708` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x522708` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x522708` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x522708` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x522708` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x522708` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x522708` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x522708` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x522708` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x522708` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x522708` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x522708` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x522708` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x34c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x52271c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x8, 1)` | Direct function call |
| 3835 | `0x52271c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x52271c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x52271c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x52271c` | **INDIRECT** | `(stack, 0xfffffffffffffe3e, 2)` | `(stack, 0xfffffffffffffe3e, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x52271c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x52271c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x52271c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x52271c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x52271c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x52271c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x52271c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x52271c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x52271c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x52271c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x52271c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x52271c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x52271c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x52271c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x52271c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x52271c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x52271c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x52271c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x522728` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3858 | `0x522728` | **CBRANCH** | `` | `(ram, 0x522e0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3859 | `0x522734` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100020ee, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3860 | `0x522734` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3861 | `0x522734` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3862 | `0x522734` | **CAST** | `(unique, 0x100020ee, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3863 | `0x52273c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3864 | `0x52273c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3865 | `0x522740` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3866 | `0x522740` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3867 | `0x522744` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3868 | `0x522744` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3869 | `0x522744` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3870 | `0x522748` | **CBRANCH** | `` | `(ram, 0x522e0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3871 | `0x52274c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100012a8, 8)` | Load value from memory address |
| 3872 | `0x52274c` | **PTRSUB** | `(unique, 0x100012a8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3873 | `0x522754` | **PTRADD** | `(unique, 0x100020f2, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3874 | `0x522754` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100020f2, 8)` | Type cast without changing bit representation |
| 3875 | `0x52276c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3876 | `0x52276c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x52276c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x52276c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x52276c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x52276c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x52276c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x52276c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x52276c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x52276c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x52276c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x52276c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x52276c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x52276c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x52276c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x52276c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x52276c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x52276c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x52276c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x52276c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x52276c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x52276c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3897 | `0x52276c` | **COPY** | `(unique, 0x10001f7a, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3898 | `0x522784` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x8, 1)` | Direct function call |
| 3899 | `0x522784` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x522784` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x522784` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x522784` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x522784` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x522784` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x522784` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x522784` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x522784` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x522784` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x522784` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x522784` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x522784` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x522784` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x522784` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x522784` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x522784` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x522784` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x522784` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x522784` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x522784` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x522790` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 3921 | `0x522790` | **CBRANCH** | `` | `(ram, 0x52313c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 3922 | `0x52279c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100020e6, 4)` | Sign-extend integer to a larger bit-width |
| 3923 | `0x52279c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x100020ea, 4)` | Sign-extend integer to a larger bit-width |
| 3924 | `0x52279c` | **CAST** | `(unique, 0x100020e6, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3925 | `0x52279c` | **CAST** | `(unique, 0x100020ea, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 3926 | `0x5227a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ef8, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3927 | `0x5227a0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3928 | `0x5227a0` | **PTRSUB** | `(unique, 0x10000ef8, 8)` | `(const, 0x0, 8), (const, 0xd8c150, 8)` | Pointer subtraction or struct field offset access |
| 3929 | `0x5227a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a300, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 3930 | `0x5227a4` | **CBRANCH** | `` | `(ram, 0x523134, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3931 | `0x5227b8` | **PTRSUB** | `(unique, 0x10000e88, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 3932 | `0x5227b8` | **PTRADD** | `(unique, 0x100018a8, 8)` | `(unique, 0x10000e88, 8), (register, 0x4040, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 3933 | `0x5227b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100018a8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3934 | `0x5227c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3935 | `0x5227c0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x5227c0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x5227c0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x5227c0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x5227c0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x5227c0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x5227c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x5227c0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3943 | `0x5227c0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3944 | `0x5227c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3945 | `0x5227c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3946 | `0x5227c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x5227c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x5227c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x5227c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x5227c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x5227c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x5227c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x5227c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x5227c0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x5227c0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x5227c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3957 | `0x5227c4` | **CBRANCH** | `` | `(ram, 0x523134, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3958 | `0x5227cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 3959 | `0x5227cc` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x5227cc` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x5227cc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x5227cc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x5227cc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x5227cc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x5227cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x5227cc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x5227cc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x5227cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x5227cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x5227cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x5227cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x5227cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x5227cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x5227cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x5227cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x5227cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x5227cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x5227cc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x5227cc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x5227d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 3981 | `0x5227d0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x5227d0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x5227d0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x5227d0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x5227d0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x5227d0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x5227d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x5227d0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x5227d0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x5227d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x5227d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x5227d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x5227d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x5227d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x5227d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x5227d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x5227d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x5227d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x5227d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x5227d0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x5227d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x5227d4` | **CBRANCH** | `` | `(ram, 0x523134, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 4003 | `0x5227dc` | **CALL** | `` | `(ram, 0x319380, 8), (register, 0x4000, 4)` | Direct function call |
| 4004 | `0x5227dc` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x5227dc` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x5227dc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x5227dc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x5227dc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x5227dc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x5227dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x5227dc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x5227dc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x5227dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x5227dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x5227dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x5227dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x5227dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x5227dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x5227dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x5227dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x5227dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x5227dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x5227dc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x5227dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5227e0` | **BRANCH** | `` | `(ram, 0x523578, 1)` | Unconditional jump to target address |
| 4026 | `0x5227f0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4027 | `0x5227f0` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5227f0` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5227f0` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5227f0` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5227f0` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5227f0` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5227f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5227f0` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5227f0` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5227f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5227f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5227f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x5227f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x5227f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x5227f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x5227f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x5227f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x5227f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x5227f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x5227f0` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x5227f0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x5227f0` | **COPY** | `(unique, 0x10001f7e, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4049 | `0x522804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 4050 | `0x522804` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x522804` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x522804` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x522804` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x522804` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x522804` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x522804` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x522804` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x522804` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x522804` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x522804` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x522804` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x522804` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x522804` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x522804` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x522804` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x522804` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x522804` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x522804` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x522804` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x522804` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x52280c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100020ce, 8)` | Direct function call |
| 4072 | `0x52280c` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x52280c` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x52280c` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x52280c` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x52280c` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x52280c` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x52280c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x52280c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x52280c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x52280c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x52280c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x52280c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x52280c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x52280c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x52280c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x52280c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x52280c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x52280c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x52280c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x52280c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x52280c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x52280c` | **PTRSUB** | `(unique, 0x100020ce, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 4094 | `0x522818` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x633, 4)` | Direct copy/assignment of a value |
| 4095 | `0x52281c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a82, 8), (const, 0x0, 4)` | Store value to memory address |
| 4096 | `0x52281c` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x52281c` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x52281c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x52281c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x52281c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x52281c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x52281c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x52281c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x52281c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x52281c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x52281c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x52281c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x52281c` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x52281c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x52281c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4111 | `0x52281c` | **PTRSUB** | `(unique, 0x100012c0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4112 | `0x52281c` | **PTRSUB** | `(unique, 0x10001a82, 8)` | `(unique, 0x100012c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4113 | `0x522820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100020d6, 8), (const, 0x1, 2)` | Store value to memory address |
| 4114 | `0x522820` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x522820` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x522820` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x522820` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x522820` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x522820` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x522820` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x522820` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x522820` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x522820` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x522820` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x522820` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x522820` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x522820` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x522820` | **PTRSUB** | `(unique, 0x100012c8, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4129 | `0x522820` | **PTRSUB** | `(unique, 0x10001a8a, 8)` | `(unique, 0x100012c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4130 | `0x522820` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001a8a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4131 | `0x522820` | **CAST** | `(unique, 0x100020d6, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4132 | `0x522828` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001dc5, 8), (unique, 0x100020de, 8)` | Store value to memory address |
| 4133 | `0x522828` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x522828` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x522828` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x522828` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x522828` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x522828` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x522828` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x522828` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x522828` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x522828` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x522828` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x522828` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x522828` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x522828` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x522828` | **PTRSUB** | `(unique, 0x10000dd8, 8)` | `(const, 0x0, 8), (const, 0x936b10, 8)` | Pointer subtraction or struct field offset access |
| 4148 | `0x522828` | **PTRSUB** | `(unique, 0x100012d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4149 | `0x522828` | **PTRSUB** | `(unique, 0x10001a9a, 8)` | `(unique, 0x100012d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4150 | `0x522828` | **PTRSUB** | `(unique, 0x10001dc5, 8)` | `(unique, 0x10001a9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4151 | `0x522828` | **CAST** | `(unique, 0x100020de, 8)` | `(unique, 0x10000dd8, 8)` | Type cast without changing bit representation |
| 4152 | `0x522844` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 4153 | `0x522844` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x522844` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x522844` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x522844` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x522844` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x522844` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x522844` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x522844` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x522844` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x522844` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x522844` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x522844` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x522844` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x522844` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x522844` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x522844` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x522844` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x522844` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x522844` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x522844` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x522844` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x522844` | **COPY** | `(unique, 0x10001f82, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4175 | `0x522854` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4176 | `0x522854` | **CBRANCH** | `` | `(ram, 0x522f1c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4177 | `0x522860` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100020ba, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4178 | `0x522860` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4179 | `0x522860` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4180 | `0x522860` | **CAST** | `(unique, 0x100020ba, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 4181 | `0x522868` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4182 | `0x522868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4183 | `0x52286c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4184 | `0x52286c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4185 | `0x522870` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 4186 | `0x522870` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4187 | `0x522870` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4188 | `0x522874` | **CBRANCH** | `` | `(ram, 0x522f1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4189 | `0x522878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100012e8, 8)` | Load value from memory address |
| 4190 | `0x522878` | **PTRSUB** | `(unique, 0x100012e8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4191 | `0x522880` | **PTRADD** | `(unique, 0x100020be, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4192 | `0x522880` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100020be, 8)` | Type cast without changing bit representation |
| 4193 | `0x522884` | **BRANCH** | `` | `(ram, 0x522f20, 1)` | Unconditional jump to target address |
| 4194 | `0x522890` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 4195 | `0x522890` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x522890` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x522890` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x522890` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x522890` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x522890` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x522890` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x522890` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x522890` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x522890` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x522890` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x522890` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x522890` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x522890` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x522890` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x522890` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x522890` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x522890` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x522890` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x522890` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x522890` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x522890` | **COPY** | `(unique, 0x10001f86, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4217 | `0x5228a0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4218 | `0x5228a0` | **CBRANCH** | `` | `(ram, 0x522f4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4219 | `0x5228ac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100020a6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4220 | `0x5228ac` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4221 | `0x5228ac` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4222 | `0x5228ac` | **CAST** | `(unique, 0x100020a6, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 4223 | `0x5228b4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4224 | `0x5228b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4225 | `0x5228b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4226 | `0x5228b8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4227 | `0x5228bc` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 4228 | `0x5228bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4229 | `0x5228bc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4230 | `0x5228c0` | **CBRANCH** | `` | `(ram, 0x522f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4231 | `0x5228c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100012f8, 8)` | Load value from memory address |
| 4232 | `0x5228c4` | **PTRSUB** | `(unique, 0x100012f8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4233 | `0x5228cc` | **PTRADD** | `(unique, 0x100020aa, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4234 | `0x5228cc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100020aa, 8)` | Type cast without changing bit representation |
| 4235 | `0x5228d0` | **BRANCH** | `` | `(ram, 0x522f50, 1)` | Unconditional jump to target address |
| 4236 | `0x5228d4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x9, 2)` | Direct copy/assignment of a value |
| 4237 | `0x5228d8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4238 | `0x5228dc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (register, 0x4008, 2)` | Direct function call |
| 4239 | `0x5228dc` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x5228dc` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x5228dc` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x5228dc` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x5228dc` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x5228dc` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x5228dc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x5228dc` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x5228dc` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x5228dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x5228dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x5228dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x5228dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x5228dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x5228dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x5228dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x5228dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x5228dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x5228dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x5228dc` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x5228dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x22b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x5228e0` | **BRANCH** | `` | `(ram, 0x523578, 1)` | Unconditional jump to target address |
| 4261 | `0x5228ec` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x8, 2)` | Direct function call |
| 4262 | `0x5228ec` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x5228ec` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x5228ec` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x5228ec` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x5228ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x5228ec` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x5228ec` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x5228ec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x5228ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x5228ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x5228ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x5228ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x5228ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x5228ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x5228ec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x5228ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x5228ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x5228ec` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x5228ec` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x5228ec` | **COPY** | `(unique, 0x10001f8a, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4282 | `0x5228ec` | **COPY** | `(unique, 0x10001fb2, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 4283 | `0x5228ec` | **COPY** | `(unique, 0x10001fb6, 4)` | `(ram, 0xb001c4, 4)` | Direct copy/assignment of a value |
| 4284 | `0x522904` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001c8, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4285 | `0x522904` | **CBRANCH** | `` | `(ram, 0x522f80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4286 | `0x522910` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002072, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4287 | `0x522910` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4288 | `0x522910` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4289 | `0x522910` | **CAST** | `(unique, 0x10002072, 4)` | `(ram, 0xb001c8, 4)` | Type cast without changing bit representation |
| 4290 | `0x522918` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4291 | `0x522918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4292 | `0x52291c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4293 | `0x52291c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4294 | `0x522920` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001c8, 4), (const, 0xff, 4)` | Bitwise AND |
| 4295 | `0x522920` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4296 | `0x522920` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4297 | `0x522924` | **CBRANCH** | `` | `(ram, 0x522f80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4298 | `0x522928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001308, 8)` | Load value from memory address |
| 4299 | `0x522928` | **PTRSUB** | `(unique, 0x10001308, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4300 | `0x522930` | **PTRADD** | `(unique, 0x10002076, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4301 | `0x522930` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10002076, 8)` | Type cast without changing bit representation |
| 4302 | `0x522934` | **BRANCH** | `` | `(ram, 0x522f84, 1)` | Unconditional jump to target address |
| 4303 | `0x522940` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4304 | `0x522940` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x522940` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x522940` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x522940` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x522940` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x522940` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x522940` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x522940` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x522940` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x522940` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x522940` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x522940` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x522940` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x522940` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x522940` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x522940` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x522940` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x522940` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x522940` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x522940` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x522940` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x522950` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 4326 | `0x522954` | **CBRANCH** | `` | `(ram, 0x5231a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4327 | `0x522958` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4328 | `0x522958` | **CBRANCH** | `` | `(ram, 0x523104, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4329 | `0x522964` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000204e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4330 | `0x522964` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4331 | `0x522964` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4332 | `0x522964` | **CAST** | `(unique, 0x1000204e, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 4333 | `0x52296c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4334 | `0x52296c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4335 | `0x522970` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4336 | `0x522970` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4337 | `0x522974` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 4338 | `0x522974` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4339 | `0x522974` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4340 | `0x522978` | **CBRANCH** | `` | `(ram, 0x523104, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4341 | `0x52297c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001318, 8)` | Load value from memory address |
| 4342 | `0x52297c` | **PTRSUB** | `(unique, 0x10001318, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4343 | `0x522984` | **PTRADD** | `(unique, 0x10002052, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4344 | `0x522984` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10002052, 8)` | Type cast without changing bit representation |
| 4345 | `0x522988` | **BRANCH** | `` | `(ram, 0x523108, 1)` | Unconditional jump to target address |
| 4346 | `0x522994` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4347 | `0x522994` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x522994` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x522994` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x522994` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x522994` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x522994` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x522994` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x522994` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x522994` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x522994` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x522994` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x522994` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x522994` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x522994` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4361 | `0x522994` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4362 | `0x522994` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4363 | `0x522994` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4364 | `0x522994` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x522994` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x522994` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x522994` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x522994` | **COPY** | `(unique, 0x10001f8e, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4369 | `0x5229a4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 4370 | `0x5229a4` | **CBRANCH** | `` | `(ram, 0x522fcc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4371 | `0x5229b0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10002032, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4372 | `0x5229b0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4373 | `0x5229b0` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4374 | `0x5229b0` | **CAST** | `(unique, 0x10002032, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 4375 | `0x5229b8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4376 | `0x5229b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4377 | `0x5229bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4378 | `0x5229bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4379 | `0x5229c0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 4380 | `0x5229c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 4381 | `0x5229c0` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4382 | `0x5229c4` | **CBRANCH** | `` | `(ram, 0x522fcc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4383 | `0x5229c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001328, 8)` | Load value from memory address |
| 4384 | `0x5229c8` | **PTRSUB** | `(unique, 0x10001328, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4385 | `0x5229d0` | **PTRADD** | `(unique, 0x10002036, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4386 | `0x5229d0` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10002036, 8)` | Type cast without changing bit representation |
| 4387 | `0x5229d4` | **BRANCH** | `` | `(ram, 0x522fd0, 1)` | Unconditional jump to target address |
| 4388 | `0x5229d8` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4389 | `0x5229dc` | **BRANCH** | `` | `(ram, 0x522be0, 1)` | Unconditional jump to target address |
| 4390 | `0x5229e0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4391 | `0x5229e4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4392 | `0x5229e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 4393 | `0x5229e8` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x5229e8` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x5229e8` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x5229e8` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x5229e8` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x5229e8` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x5229e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x5229e8` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x5229e8` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x5229e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x5229e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x5229e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x5229e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x5229e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x5229e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x5229e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x5229e8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x5229e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x5229e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x5229e8` | **INDIRECT** | `(ram, 0xd18340, 8)` | `(ram, 0xd18340, 8), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x5229e8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x155f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x522a18` | **CALL** | `` | `(ram, 0x330600, 8), (unique, 0x100026ce, 8), (register, 0x40b0, 8), (...` | Direct function call |
| 4415 | `0x522a18` | **INDIRECT** | `(stack, 0xfffffffffffffdc0, 8)` | `(stack, 0xfffffffffffffdc0, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x522a18` | **INDIRECT** | `(stack, 0xfffffffffffffdc8, 4)` | `(stack, 0xfffffffffffffdc8, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x522a18` | **INDIRECT** | `(stack, 0xfffffffffffffe30, 8)` | `(stack, 0xfffffffffffffe30, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x522a18` | **INDIRECT** | `(stack, 0xfffffffffffffe48, 8)` | `(stack, 0xfffffffffffffe48, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x522a18` | **INDIRECT** | `(stack, 0xfffffffffffffe78, 8)` | `(stack, 0xfffffffffffffe78, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x522a18` | **INDIRECT** | `(stack, 0xfffffffffffffe80, 4)` | `(stack, 0xfffffffffffffe80, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x522a18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x522a18` | **INDIRECT** | `(ram, 0x98cd98, 4)` | `(ram, 0x98cd98, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x522a18` | **INDIRECT** | `(ram, 0xafca3c, 2)` | `(ram, 0xafca3c, 2), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x522a18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x522a18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x522a18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1577, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands1500To1599_0x521678_2.md)