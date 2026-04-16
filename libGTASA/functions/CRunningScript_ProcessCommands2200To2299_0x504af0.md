_Part 1 of 3_ | [Next part](CRunningScript_ProcessCommands2200To2299_0x504af0_2.md)

---

# Function: `ProcessCommands2200To2299`

> **Qualified Name:** `CRunningScript::ProcessCommands2200To2299`

| Property | Value |
| -------- | ----- |
| **Address** | `0x504af0` |
| **Signature** | `Int8 ProcessCommands2200To2299(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1728 |
| **Body Range** | `0x504af0` .. `0x5065ef` |

## Function Metadata

**Comment:**

script12.cpp:210
DWARF DIE: 662ee0
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands2200To2299(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x504af0
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands2200To2299(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: GetPointerToScriptVariable @ 0x329880 | CRunningScript
 * CALLEE: ObjectInAngledAreaCheckCommand @ 0x325400 | CRunningScript
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: IsPedDead @ 0x3210a0 | CRunningScript
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetProperIndexFromIndexUsedByScript @ 0x3198c0 | CStreamedScripts
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: FindZoneByLabelAndReturnIndex @ 0x327e70 | CTheZones
 * CALLEE: AddPriceModifier @ 0x3291b0 | CShopping
 * CALLEE: RemovePriceModifier @ 0x3226a0 | CShopping
 * CALLEE: InitZonesPopulationSettings @ 0x3270e0 | CTheZones
 * CALLEE: IsCutsceneSkipButtonBeingPressed @ 0x327020 | CCutsceneMgr
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: CreateNewMenu @ 0x31a870 | CMenuSystem
 * CALLEE: SetColumnOrientation @ 0x32fda0 | CMenuSystem
 * CALLEE: CheckForSelected @ 0x325410 | CMenuSystem
 * CALLEE: CheckForAccept @ 0x3264c0 | CMenuSystem
 * CALLEE: ActivateOneItem @ 0x32d7f0 | CMenuSystem
 * CALLEE: SwitchOffMenu @ 0x31c6f0 | CMenuSystem
 * CALLEE: InsertMenu @ 0x32da10 | CMenuSystem
 * CALLEE: FindNearestEntryExit @ 0x328ef0 | CEntryExitManager
 * CALLEE: SetGearDown @ 0x3221b0 | CPlane
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddToListOfSpecialAnimGroupsAttachedToCharModels @ 0x5048b8 | CTheScripts
 * CALLEE: NormaliseAndMag @ 0x3280f0 | CVector
 * CALLEE: AddSparks @ 0x32ae50 | Fx_c
 * CALLEE: RemoveConversationForPed @ 0x320620 | CConversations
 * CALLEE: AppendToNextCutscene @ 0x32d790 | CCutsceneMgr
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: byte | byte
 * TYPE: char | char
 * TYPE: int | int
 * TYPE: ePlayerClothesModels | ePlayerClothesModels
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CZone * | CZone
 * TYPE: uint * | uint
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: StorageType * | StorageType
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: Int32 * | Int32
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: ulong | ulong
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: float | float
 * TYPE: /DWARF/Events.h/CEventAttractor
pack()
Structure CEventAttractor {
   0   CEventEditableResponse   2 | /DWARF/Events.h/CEventAttractor
pack()
Structure CEventAttractor {
   0   CEventEditableResponse   24   super_CEventEditableResponse   ""
   24   C2dEffect *   8   m_pEffect   ""
   32   CEntity *   8   m_pEntity   ""
   40   bool8   1   m_forceUse   ""
}
Length: 48 Alignment: 8
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* script12.cpp:210
   DWARF DIE: 662ee0
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands2200To2299(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands2200To2299(CRunningScript *this,Int32 CurrCommand)

{
  uint8 *puVar1;
  long lVar2;
  uint uVar3;
  long lVar4;
  Int32 IVar5;
  Int32 IVar6;
  Int32 IVar7;
  Int32 IVar8;
  bool bVar9;
  byte bVar10;
  char cVar11;
  Bool8 BVar12;
  Int16 IVar13;
  int32 iVar14;
  int32 iVar15;
  int iVar16;
  ePlayerClothesModels eVar17;
  int iVar18;
  uint *puVar19;
  CPedGroup *pCVar20;
  CZone *__src;
  CPlayerPed *pCVar21;
  Int32 *pIVar22;
  CAutomobile *this_00;
  StorageType *pauVar23;
  CPlane *this_01;
  C2dEffect *pEffectToNeglect;
  CTaskComplexUseEffect *this_02;
  CPed *pCVar24;
  UInt8 VariableScope;
  CEntryExit *pCVar25;
  Int32 IVar26;
  uint32 *puVar27;
  CPedClothesDesc *pCVar28;
  CEntryExit *pCVar29;
  Bool8 *pBVar30;
  float *pfVar31;
  long lVar32;
  CEntity *pCVar33;
  ulong uVar34;
  CVector *pCVar35;
  ulong uVar36;
  CBaseModelInfo *pCVar37;
  Int8 IVar38;
  uint uVar39;
  CEntryExit *pCVar40;
  StorageType *pauVar41;
  float fVar42;
  int local_174;
  CVector local_170;
  char acStack_164 [12];
  CEventAttractor local_158;
  char local_126 [10];
  char local_11c [10];
  char local_112 [10];
  char local_108 [10];
  char local_fe [10];
  char local_f4 [12];
  Char aCStack_e8 [12];
  Char aCStack_dc [12];
  CVector local_d0;
  Char aCStack_bc [12];
  Char aCStack_b0 [12];
  Char aCStack_a4 [12];
  CVector local_98;
  long local_88;
  
                    /* Unresolved local var: Char[10] TextLabel@[DW_OP_fbreg: -148]
                       Unresolved local var: Char[10] TextLabel1@[DW_OP_fbreg: -160]
                       Unresolved local var: Char[10] TextLabel2@[DW_OP_fbreg: -172]
                       Unresolved local var: Char[16] LongTextLabel@[DW_OP_fbreg: -192]
                       Unresolved local var: Char[10] ScriptBrainName@[DW_OP_fbreg: -204]
                       Unresolved local var: Char[24] AnimName@[DW_OP_breg31(sp): +136]
                       Unresolved local var: Char[10] ModelName@[DW_OP_fbreg: -216]
                       Unresolved local var: Int32 MenuIndex@[???]
                       Unresolved local var: Int32 ColumnIndex@[???]
                       Unresolved local var: Int32 RowIndex@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: Int32 iPedID@[???]
                       Unresolved local var: Int32 ModelIndex@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: CVector CentreVec@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: Int32 * pGlobalVar@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: CVector VecDiff@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: Int32 * pLocalVar@[???] */
  lVar4 = tpidr_el0;
  local_88 = *(long *)(lVar4 + 0x28);
  IVar38 = '\0';
  switch(CurrCommand) {
  case 0x898:
    CollectParameters(this,3);
    CTheScripts::bEnableCraneRaise = ScriptParams[0] != 0;
    CTheScripts::bEnableCraneLower = ScriptParams[1] != 0;
    pBVar30 = &CTheScripts::bEnableCraneRelease;
    iVar18 = ScriptParams[2];
    goto LAB_005060c8;
  case 0x899:
  case 0x89a:
  case 0x89d:
  case 0x8a1:
  case 0x8aa:
  case 0x8ae:
  case 0x8b0:
  case 0x8cc:
  case 0x8cd:
  case 0x8ce:
  case 0x8cf:
  case 0x8d5:
    goto switchD_00504b4c_caseD_899;
  case 0x89b:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar24 = (CPed *)0x0;
    }
    else {
      pCVar24 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    bVar9 = CConversations::IsPlayerInPositionForConversation(pCVar24,false);
    goto LAB_00506504;
  case 0x89c:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar24 = (CPed *)0x0;
      if (ScriptParams[1] != 0) goto LAB_00506158;
LAB_00504dac:
      bVar9 = false;
    }
    else {
      pCVar24 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
      if (ScriptParams[1] == 0) goto LAB_00504dac;
LAB_00506158:
      bVar9 = true;
    }
    CConversations::EnableConversation(pCVar24,bVar9);
    break;
  case 0x89e:
                    /* Begin: lexical_block_0_9 - Disjoint
                       Unresolved local var: int32 PedPoolIndex@[???]
                       Unresolved local var: int32 ClosestDistance@[???]
                       Unresolved local var: int32 RandomPedIndex@[???] */
    CollectParameters(this,4);
    IVar26 = ScriptParams[3];
    IVar7 = ScriptParams[2];
    IVar6 = ScriptParams[1];
    IVar5 = ScriptParams[0];
                    /* Begin: inline CPedPool * GetPedPool(void) */
    local_98.super_RwV3d.z = (RwReal)ScriptParams[2];
    local_98.super_RwV3d.y = (RwReal)ScriptParams[1];
    local_98.super_RwV3d.x = (RwReal)ScriptParams[0];
    iVar18 = CPools::ms_pPedPool->m_nSize;
    lVar32 = (long)iVar18;
    if (iVar18 == 0) {
      uVar39 = -1;
    }
    else {
      uVar39 = 0xffffffff;
      iVar18 = -iVar18;
      local_174 = 9999;
      lVar2 = lVar32 * 0x9c8;
      do {
        iVar18 = iVar18 + 1;
        lVar32 = lVar32 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if (-1 < (char)CPools::ms_pPedPool->m_aFlags[lVar32]) {
          pauVar41 = CPools::ms_pPedPool->m_aStorage;
          pCVar24 = (CPed *)(pauVar41[-1] + lVar2);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
          if ((((pCVar24 != (CPed *)0x0) && (pCVar24->CharCreatedBy == '\x01')) &&
              ((pauVar41[-1][lVar2 + 0x29] >> 3 & 1) == 0)) &&
             ((((pauVar41[-1][lVar2 + 0x588] >> 3 & 1) == 0 &&
               (BVar12 = IsPedDead(this,pCVar24), BVar12 == '\0')) &&
              (((CModelInfo::ms_modelInfoPtrs[*(short *)(pauVar41[-1] + lVar2 + 0x32)][1].
                 m_modelName[10] & 1U) != 0 &&
               (pCVar20 = CPedGroups::GetPedsGroup(pCVar24), pCVar20 == (CPedGroup *)0x0)))))) {
                    /* Begin: lexical_block_0_9_7
                       Unresolved local var: float Distance@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
            puVar1 = pauVar41[-1] + lVar2 + 8;
            if (*(long *)(pauVar41[-1] + lVar2 + 0x18) != 0) {
              puVar1 = (uint8 *)(*(long *)(pauVar41[-1] + lVar2 + 0x18) + 0x30);
            }
            pCVar33 = *(CEntity **)puVar1;
            local_170.super_RwV3d.z = *(RwReal *)(puVar1 + 8);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            local_170.super_RwV3d.x = SUB84(pCVar33,0);
            local_170.super_RwV3d.y = (RwReal)((ulong)pCVar33 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar42 = SQRT((local_170.super_RwV3d.y - (float)IVar6) *
                          (local_170.super_RwV3d.y - (float)IVar6) +
                          (local_170.super_RwV3d.x - (float)IVar5) *
                          (local_170.super_RwV3d.x - (float)IVar5) +
                          (local_170.super_RwV3d.z - (float)IVar7) *
                          (local_170.super_RwV3d.z - (float)IVar7));
            local_170.super_RwV3d._0_8_ = pCVar33;
            if ((fVar42 < (float)IVar26) && (fVar42 < (float)local_174)) {
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
              iVar16 = (int)((long)pCVar24 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
              local_174 = (int)fVar42;
              uVar39 = (uint)CPools::ms_pPedPool->m_aFlags[iVar16 * 0x39409d09] |
                       iVar16 * 0x409d0900;
            }
          }
        }
        lVar2 = lVar2 + -0x9c8;
      } while (iVar18 != 0);
      if (-1 < (int)uVar39) {
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
        if ((uint)CPools::ms_pPedPool->m_aFlags[uVar39 >> 8] == (uVar39 & 0xff)) {
          pCVar24 = (CPed *)(CPools::ms_pPedPool->m_aStorage + (uVar39 >> 8));
        }
        else {
          pCVar24 = (CPed *)0x0;
        }
        CPed::SetCharCreatedBy(pCVar24,'\x02');
        CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + 1;
        if (this->IsThisAMissionScript != '\0') {
          CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,uVar39,'\x02');
        }
      }
    }
    goto LAB_00506594;
  case 0x89f:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetPedType(CPed * this) */
    uVar39 = *(Int32 *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x720);
    goto LAB_00506594;
  case 0x8a0:
                    /* Begin: lexical_block_0_13 - Disjoint
                       Unresolved local var: C2dEffect * pEffectToAvoid@[???]
                       Unresolved local var: C2dEffect * pNearestEffect@[???]
                       Unresolved local var: CEntity * pNearestEntity@[???]
                       Unresolved local var: CVector vPos@[???] */
    CollectParameters(this,6);
    IVar8 = ScriptParams[5];
    IVar26 = ScriptParams[4];
    IVar7 = ScriptParams[3];
    iVar14 = ScriptParams[2];
    IVar6 = ScriptParams[1];
    IVar5 = ScriptParams[0];
    ReadTextLabelFromScript(this,aCStack_dc,'\b');
    if (IVar5 == -1) {
      pauVar41 = (StorageType *)0x0;
      local_d0.super_RwV3d.y = (RwReal)IVar26;
      local_d0.super_RwV3d.x = (RwReal)IVar7;
      local_d0.super_RwV3d.z = (RwReal)IVar8;
joined_r0x00506354:
      pEffectToNeglect = (C2dEffect *)0x0;
      if (iVar14 != 0) goto LAB_0050631c;
LAB_00506358:
      iVar14 = -1;
    }
    else {
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
      if ((IVar5 < 0) || ((uint)CPools::ms_pPedPool->m_aFlags[(uint)IVar5 >> 8] != (IVar5 & 0xffU)))
      {
        pauVar41 = (StorageType *)0x0;
      }
      else {
        pauVar41 = CPools::ms_pPedPool->m_aStorage + ((uint)IVar5 >> 8);
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      puVar1 = *pauVar41 + 8;
      if (*(long *)(*pauVar41 + 0x18) != 0) {
        puVar1 = (uint8 *)(*(long *)(*pauVar41 + 0x18) + 0x30);
      }
      local_d0.super_RwV3d.z = *(RwReal *)(puVar1 + 8);
      local_d0.super_RwV3d._0_8_ = *(undefined8 *)puVar1;
      if (pauVar41 == (StorageType *)0x0) goto joined_r0x00506354;
      pEffectToNeglect = CPedIntelligence::GetEffectInUse(*(CPedIntelligence **)(*pauVar41 + 0x538))
      ;
      if (iVar14 == 0) goto LAB_00506358;
LAB_0050631c:
      if (iVar14 < 0) {
        iVar14 = CTheScripts::UsedObjectArray[-iVar14].Index;
      }
    }
    local_98.super_RwV3d._0_8_ = (C2dEffect *)0x0;
    local_170.super_RwV3d._0_8_ = (CEntity *)0x0;
    CAttractorScanner::GetClosestAttractorOfType
              (&local_d0,(float)IVar6,iVar14,5,(char *)aCStack_dc,true,pEffectToNeglect,
               (C2dEffect **)&local_98,(CEntity **)&local_170);
    if ((C2dEffect *)local_98.super_RwV3d._0_8_ == (C2dEffect *)0x0) {
      bVar9 = false;
    }
    else {
      if (this->ScriptBrainType != -1) {
                    /* Begin: lexical_block_0_13_4
                       Unresolved local var: CEventAttractor event@[???] */
        RemoveScriptFromList(this,&CTheScripts::pActiveScripts);
        AddScriptToList(this,&CTheScripts::pIdleScripts);
        ShutdownThisScript(this);
        IVar38 = '\x01';
        CEventAttractor::CEventAttractor
                  (&local_158,(C2dEffect *)local_98.super_RwV3d._0_8_,
                   (CEntity *)local_170.super_RwV3d._0_8_,'\x01');
                    /* Begin: inline void SetResponseTaskType(CEventEditableResponse * this, int
                       iTaskType) */
        local_158.super_CEventEditableResponse.super_CEvent._14_2_ = 0xe9;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
        CEventGroup::Add((CEventGroup *)(*(long *)(*pauVar41 + 0x538) + 200),(CEvent *)&local_158,
                         true);
        CPedIntelligence::SetEffectInUse
                  (*(CPedIntelligence **)(*pauVar41 + 0x538),(C2dEffect *)local_98.super_RwV3d._0_8_
                  );
        CEventAttractor::~CEventAttractor(&local_158);
        goto switchD_00504b4c_caseD_899;
      }
      this_02 = CTask::operator_new(0x40);
      CTaskComplexUseEffect::CTaskComplexUseEffect
                (this_02,(C2dEffect *)local_98.super_RwV3d._0_8_,
                 (CEntity *)local_170.super_RwV3d._0_8_);
      GivePedScriptedTask(this,IVar5,(CTask *)this_02,0x8a0);
      bVar9 = true;
    }
    goto LAB_00506504;
  case 0x8a2:
                    /* Begin: lexical_block_0_14
                       Unresolved local var: float fMinHeightAboveTerrain@[???] */
    CollectParameters(this,3);
    IVar5 = ScriptParams[2];
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    pauVar23 = CPools::ms_pVehiclePool->m_aStorage;
    uVar39 = (uint)ScriptParams[0] >> 8;
    if (1 < pauVar23[uVar39][0x4ea] - 0x39) {
      pauVar23[uVar39][0x4ea] = '?';
    }
    IVar38 = '\0';
    *(Int32 *)(pauVar23[uVar39] + 0xbf0) = IVar5;
    goto switchD_00504b4c_caseD_899;
  case 0x8a3:
    CollectParameters(this,1);
    pBVar30 = &CGangWars::bCanTriggerGangWarWhenOnAMission;
    iVar18 = ScriptParams[0];
    goto LAB_005060c8;
  case 0x8a4:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      this_00 = (CAutomobile *)0x0;
    }
    else {
      this_00 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CAutomobile::UpdateMovingCollision(this_00,(float)ScriptParams[1]);
    break;
  case 0x8a5:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    pauVar23 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    bVar9 = ScriptParams[1] == 0;
    uVar34 = *(ulong *)(*pauVar23 + 0x568) & 0xffffefffffffffff;
    uVar36 = *(ulong *)(*pauVar23 + 0x568) | 0x100000000000;
    goto LAB_00505fa0;
  case 0x8a6:
                    /* Begin: lexical_block_0_19 - Disjoint
                       Unresolved local var: eDoors DoorId@[???]
                       Unresolved local var: int32 PanelId@[???] */
    CollectParameters(this,3);
    IVar5 = ScriptParams[1];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar23 = (StorageType *)0x0;
    }
    else {
      pauVar23 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    iVar14 = CDamageManager::GetCarNodeIndexFromDoor(ScriptParams[1]);
    uVar36 = (**(code **)(*(long *)*pauVar23 + 0x110))(pauVar23,IVar5);
    if (((uVar36 & 1) == 0) && (*(long *)(*pauVar23 + (long)iVar14 * 8 + 0x800) != 0)) {
                    /* Begin: lexical_block_0_19_2
                       Unresolved local var: float fRatio@[???] */
      (**(code **)(*(long *)*pauVar23 + 0xe0))(ScriptParams[2],pauVar23,0,iVar14,IVar5,1);
    }
    break;
  case 0x8a7:
                    /* Begin: lexical_block_0_20 - Disjoint
                       Unresolved local var: eDoors DoorId@[???]
                       Unresolved local var: int32 PanelId@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar23 = (StorageType *)0x0;
    }
    else {
      pauVar23 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    iVar14 = CDamageManager::GetCarNodeIndexFromDoor(ScriptParams[1]);
    bVar10 = (**(code **)(*(long *)*pauVar23 + 0x128))(pauVar23,iVar14);
    bVar9 = (bool)(bVar10 & 1);
    goto LAB_00506504;
  case 0x8a8:
    CollectParameters(this,1);
    C3dMarkers::ForceRender(ScriptParams[0] != 0);
    break;
  case 0x8a9:
    CollectParameters(this,1);
    IVar13 = CStreamedScripts::GetProperIndexFromIndexUsedByScript
                       (&CTheScripts::StreamedScripts,(Int16)ScriptParams[0]);
    ScriptParams[0] = (Int32)IVar13;
                    /* Begin: inline void RequestScript(int32 index, int32 flags) */
    CStreaming::RequestModel(ScriptParams[0] + 0x6676,4);
    break;
  case 0x8ab:
    CollectParameters(this,1);
    IVar13 = CStreamedScripts::GetProperIndexFromIndexUsedByScript
                       (&CTheScripts::StreamedScripts,(Int16)ScriptParams[0]);
                    /* Begin: inline bool HasScriptLoaded(int32 index)
                       Begin: inline bool HasModelLoaded(int32 index)
                       Begin: inline int32 GetStatus(CStreamingInfo * this) */
    ScriptParams[0] = (Int32)IVar13;
    bVar9 = CStreaming::ms_aInfoForModel[(long)IVar13 + 0x6676].m_status == '\x01';
    goto LAB_00506504;
  case 0x8ac:
    CollectParameters(this,1);
    pBVar30 = &CGangWars::bTrainingMission;
    iVar18 = ScriptParams[0];
    goto LAB_005060c8;
  case 0x8ad:
                    /* Begin: lexical_block_0_23 - Disjoint
                       Unresolved local var: int32 EntryExitID@[???]
                       Unresolved local var: CEntryExit * pSpawnEE@[???]
                       Unresolved local var: CEntryExit * pEntryExit@[???] */
    CollectParameters(this,4);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar24 = (CPed *)0x0;
    }
    else {
      pCVar24 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    local_158.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
         (_func_int **)CONCAT44(ScriptParams[2],ScriptParams[1]);
    iVar14 = CEntryExitManager::FindNearestEntryExit
                       ((CVector2D *)&local_158,(float)ScriptParams[3],-1);
                    /* Begin: inline CEntryExit * GetEntryExit(int32 index) */
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
    if ((char)CEntryExitManager::mp_poolEntryExits->m_aFlags[iVar14] < '\0') {
      pCVar25 = (CEntryExit *)0x0;
    }
    else {
      pCVar25 = (CEntryExit *)(CEntryExitManager::mp_poolEntryExits->m_aStorage + iVar14);
    }
    pCVar29 = pCVar25->pLink;
    pCVar40 = pCVar25;
    if (pCVar29 != (CEntryExit *)0x0) {
      pCVar29->pLink = pCVar25;
      pCVar40 = pCVar29;
    }
    (pCVar24->super_CPhysical).super_CEntity.m_areaCode = pCVar40->areacode;
    pCVar29 = (CEntryExit *)0x0;
    if (pCVar40->areacode != '\0') {
      pCVar29 = pCVar25;
    }
    pCVar24->m_pLastEntryExit = pCVar29;
    bVar9 = CPed::IsPlayer(pCVar24);
    if (bVar9) {
                    /* Begin: inline void ClearEntryExitStack(void) */
      CEntryExitManager::ms_entryExitStackPosn = 0;
      CEntryExitManager::AddEntryExitToStack(pCVar25);
      if (pCVar40->extracol == 0) {
        CTimeCycle::StopExtraColour(false);
      }
      else {
        CTimeCycle::StartExtraColour(pCVar40->extracol - 1,false);
      }
    }
    break;
  case 0x8af:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar38 = '\0';
    *(float *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x6b0) =
         (float)ScriptParams[1];
    goto switchD_00504b4c_caseD_899;
  case 0x8b1:
                    /* Begin: lexical_block_0_26 - Disjoint
                       Unresolved local var: Bool bSet@[???] */
    CollectParameters(this,1);
    CPostEffects::ScriptNightVisionSwitch(ScriptParams[0] != 0);
    break;
  case 0x8b2:
                    /* Begin: lexical_block_0_27 - Disjoint
                       Unresolved local var: Bool bSet@[???] */
    CollectParameters(this,1);
    CPostEffects::ScriptInfraredVisionSwitch(ScriptParams[0] != 0);
    break;
  case 0x8b3:
                    /* Begin: lexical_block_0_28
                       Unresolved local var: int32 index@[???] */
    ReadTextLabelFromScript(this,aCStack_a4,'\b');
    IVar13 = CTheZones::FindZoneByLabelAndReturnIndex(aCStack_a4,ZONE_INFORMATION);
    IVar38 = '\0';
    CGangWars::ZoneInfoForTraining = (Int32)CTheZones::NavigationZoneArray[IVar13].ZoneInfoIndex;
    goto switchD_00504b4c_caseD_899;
  case 0x8b4:
  case 0x8b5:
  case 0x8b6:
  case 0x8b7:
  case 0x8b8:
  case 0x8b9:
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: char[10] pLabel@[DW_OP_breg31(sp): +124]
                       Begin: lexical_block_0_0
                       Unresolved local var: int32 nInt@[???]
                       Unresolved local var: int32 nBit@[???]
                       Unresolved local var: Bool bResult@[???] */
    CollectParameters(this,2);
    bVar9 = (1 << (ulong)(ScriptParams[1] & 0x1f) & ScriptParams[0]) != 0;
    goto LAB_00506504;
  case 0x8ba:
  case 0x8bb:
  case 0x8bc:
                    /* Begin: lexical_block_0_1
                       Unresolved local var: Int32 * pGlobalVar@[???]
                       Unresolved local var: int32 nBit@[???] */
    puVar19 = (uint *)GetPointerToScriptVariable(this,'\x02');
    goto LAB_00504bb0;
  case 0x8bd:
  case 0x8be:
  case 0x8bf:
                    /* Begin: lexical_block_0_2
                       Unresolved local var: Int32 * pLocalVar@[???]
                       Unresolved local var: int32 nBit@[???] */
    puVar19 = (uint *)GetPointerToScriptVariable(this,'\x01');
LAB_00504bb0:
    CollectParameters(this,1);
    IVar38 = '\0';
    *puVar19 = *puVar19 | 1 << (ulong)(ScriptParams[0] & 0x1f);
    goto switchD_00504b4c_caseD_899;
  case 0x8c0:
  case 0x8c1:
  case 0x8c2:
                    /* Begin: lexical_block_0_3
                       Unresolved local var: Int32 * pGlobalVar@[???]
                       Unresolved local var: int32 nBit@[???] */
    puVar19 = (uint *)GetPointerToScriptVariable(this,'\x02');
    goto LAB_00504c10;
  case 0x8c3:
  case 0x8c4:
  case 0x8c5:
                    /* Begin: lexical_block_0_4
                       Unresolved local var: Int32 * pLocalVar@[???]
                       Unresolved local var: int32 nBit@[???] */
    puVar19 = (uint *)GetPointerToScriptVariable(this,'\x01');
LAB_00504c10:
    CollectParameters(this,1);
    IVar38 = '\0';
    *puVar19 = *puVar19 & (1 << (ulong)(ScriptParams[0] & 0x1f) ^ 0xffffffffU);
    goto switchD_00504b4c_caseD_899;
  case 0x8c6:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar38 = '\0';
    puVar1 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x58c;
    uVar36 = *(ulong *)puVar1;
    *(ulong *)puVar1 =
         uVar36 & 0xffffffffe0000000 |
         uVar36 & 0x7ffffff | ((ulong)(uint)ScriptParams[1] & 3) << 0x1b;
    goto switchD_00504b4c_caseD_899;
  case 0x8c7:
    CollectParameters(this,4);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar24 = (CPed *)0x0;
    }
    else {
      pCVar24 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    SetCharCoordinates(this,pCVar24,(float)ScriptParams[1],(float)ScriptParams[2],
                       (float)ScriptParams[3],false,true);
    break;
  case 0x8c8:
                    /* Begin: lexical_block_0_33
                       Unresolved local var: uint32 nKey@[???]
                       Unresolved local var: int32 nPrice@[???] */
    CollectParameters(this,2);
    CShopping::AddPriceModifier(ScriptParams[0],ScriptParams[1]);
    break;
  case 0x8c9:
                    /* Begin: lexical_block_0_34
                       Unresolved local var: uint32 nKey@[???] */
    CollectParameters(this,1);
    CShopping::RemovePriceModifier(ScriptParams[0]);
    break;
  case 0x8ca:
    CTheZones::InitZonesPopulationSettings();
    break;
  case 0x8cb:
                    /* Begin: lexical_block_0_35 - Disjoint
                       Unresolved local var: bool bDontShakeCam@[???]
                       Unresolved local var: bool bDontSpawnStuff@[???]
                       Unresolved local var: bool bMakeNoise@[???] */
    CollectParameters(this,4);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar23 = (StorageType *)0x0;
    }
    else {
      pauVar23 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline void SetCanBeDamaged(CVehicle * this, bool DamageFlag) */
    lVar32 = *(long *)*pauVar23;
    *(ulong *)(*pauVar23 + 0x568) = *(ulong *)(*pauVar23 + 0x568) | 0x200000;
    (**(code **)(lVar32 + 0x158))
              (pauVar23,ScriptParams[1] == 0,ScriptParams[2] == 0,0,ScriptParams[3] != 0);
    break;
  case 0x8d0:
    bVar9 = CCutsceneMgr::IsCutsceneSkipButtonBeingPressed();
    goto LAB_00506504;
  case 0x8d1:
    IVar13 = 3;
    local_170.super_RwV3d.z = CCutsceneMgr::ms_cutsceneOffset.super_RwV3d.z;
    local_170.super_RwV3d.y = CCutsceneMgr::ms_cutsceneOffset.super_RwV3d.y;
    ScriptParams[0] = CCutsceneMgr::ms_cutsceneOffset.super_RwV3d.x;
    ScriptParams[1] = (Int32)local_170.super_RwV3d.y;
    ScriptParams[2] = (Int32)CCutsceneMgr::ms_cutsceneOffset.super_RwV3d.z;
    local_170.super_RwV3d._0_8_ = (CEntity *)CCutsceneMgr::ms_cutsceneOffset.super_RwV3d._0_8_;
    goto LAB_00506598;
  case 0x8d2:
                    /* Begin: lexical_block_0_36
                       Unresolved local var: CObject * pObject@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline void SetObjectScale(CObject * this, float scale) */
    IVar38 = '\0';
    *(Int32 *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x1c0) =
         ScriptParams[1];
    goto switchD_00504b4c_caseD_899;
  case 0x8d3:
    puVar27 = (uint32 *)&CPopCycle::m_nCurrentZoneType;
    goto LAB_005059cc;
  case 0x8d4:
                    /* Begin: lexical_block_0_37
                       Unresolved local var: char[10] pTitle@[DW_OP_breg31(sp): +136]
                       Unresolved local var: int32 num_columns@[???]
                       Unresolved local var: Bool bInput@[???]
                       Unresolved local var: Bool bBorder@[???]
                       Unresolved local var: int32 orientation@[???]
                       Unresolved local var: float column_size@[???] */
    ReadTextLabelFromScript(this,aCStack_a4,'\b');
    local_158.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
         (_func_int **)
         ((ulong)local_158.super_CEventEditableResponse.super_CEvent._vptr_CEvent &
         0xffffffffffffff00);
    iVar18 = strcasecmp((char *)aCStack_a4,"DUMMY");
    if (iVar18 != 0) {
      strcpy((char *)&local_158,(char *)aCStack_a4);
    }
    CollectParameters(this,7);
    bVar10 = CMenuSystem::CreateNewMenu
                       ('\0',(char *)&local_158,
                        (float)ScriptParams[0] * ((float)RsGlobal.screenWidth / 640.0),
                        (float)ScriptParams[1] * ((float)RsGlobal.screenHeight / 448.0),
                        (float)ScriptParams[2] * ((float)RsGlobal.screenWidth / 640.0),
                        (uint8)ScriptParams[3],(bool8)ScriptParams[4],(bool8)ScriptParams[5],
                        (uint8)ScriptParams[6]);
    uVar39 = (uint)bVar10;
    goto LAB_00506594;
  case 0x8d6:
                    /* Begin: lexical_block_0_38
                       Unresolved local var: int32 nMenuID@[???]
                       Unresolved local var: int32 nColumn@[???]
                       Unresolved local var: int32 nOrientation@[???] */
    CollectParameters(this,3);
    CMenuSystem::SetColumnOrientation
              ((uint8)ScriptParams[0],(uint8)ScriptParams[1],(uint8)ScriptParams[2]);
    break;
  case 0x8d7:
                    /* Begin: lexical_block_0_39
                       Unresolved local var: int32 nMenuID@[???] */
    CollectParameters(this,1);
    cVar11 = CMenuSystem::CheckForSelected((uint8)ScriptParams[0]);
    goto LAB_005056ac;
  case 0x8d8:
                    /* Begin: lexical_block_0_40
                       Unresolved local var: int32 nMenuID@[???] */
    CollectParameters(this,1);
    cVar11 = CMenuSystem::CheckForAccept((uint8)ScriptParams[0]);
LAB_005056ac:
    uVar39 = (int)cVar11;
    goto LAB_00506594;
  case 0x8d9:
                    /* Begin: lexical_block_0_41
                       Unresolved local var: int32 nMenuID@[???]
                       Unresolved local var: int32 nItemNum@[???]
                       Unresolved local var: bool8 bActivate@[???] */
    CollectParameters(this,3);
    CMenuSystem::ActivateOneItem
              ((uint8)ScriptParams[0],(uint8)ScriptParams[1],(bool8)ScriptParams[2]);
    break;
  case 0x8da:
                    /* Begin: lexical_block_0_42
                       Unresolved local var: int32 nMenuID@[???] */
    CollectParameters(this,1);
    CMenuSystem::SwitchOffMenu((uint8)ScriptParams[0]);
    break;
  case 0x8db:
                    /* Begin: lexical_block_0_43
                       Unresolved local var: char[10] pText@[DW_OP_fbreg: -192]
                       Unresolved local var: char[10] pText2@[DW_OP_fbreg: -136]
                       Unresolved local var: char[11][10] aTextLabels@[DW_OP_breg31(sp): +136]
                       Unresolved local var: int32 nMenuID@[???]
                       Unresolved local var: int32 nColumn@[???]
                       Unresolved local var: int num_optional_labels@[???] */
    CollectParameters(this,2);
    IVar6 = ScriptParams[1];
    IVar5 = ScriptParams[0];
    local_d0.super_RwV3d._0_8_ = local_d0.super_RwV3d._0_8_ & 0xffffffffffffff00;
    ReadTextLabelFromScript(this,aCStack_a4,'\b');
    iVar18 = strcasecmp((char *)aCStack_a4,"DUMMY");
    if (iVar18 != 0) {
      strcpy((char *)&local_d0,(char *)aCStack_a4);
    }
    local_98.super_RwV3d._0_8_ = local_98.super_RwV3d._0_8_ & 0xffffffffffffff00;
    ReadTextLabelFromScript(this,aCStack_b0,'\b');
    iVar18 = strcasecmp((char *)aCStack_b0,"DUMMY");
    if (iVar18 != 0) {
      strcpy((char *)&local_98,(char *)aCStack_b0);
    }
                    /* Begin: lexical_block_0_43_0
                       Unresolved local var: uint32 i@[???] */
    lVar32 = 0;
    local_158.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
         (_func_int **)
         ((ulong)local_158.super_CEventEditableResponse.super_CEvent._vptr_CEvent &
         0xffffffffffffff00);
    local_158.super_CEventEditableResponse.super_CEvent.m_iAccumulatedTime._0_3_ =
         (uint3)(ushort)local_158.super_CEventEditableResponse.super_CEvent.m_iAccumulatedTime;
    local_158.super_CEventEditableResponse._20_1_ = 0;
    local_158.m_pEffect._6_1_ = 0;
    local_158.m_forceUse = '\0';
    local_126[0] = '\0';
    local_11c[0] = '\0';
    local_112[0] = '\0';
    local_108[0] = '\0';
    local_fe[0] = '\0';
    local_f4[0] = '\0';
    do {
                    /* Begin: lexical_block_0_43_1
                       Unresolved local var: uint32 i@[???] */
      ReadTextLabelFromScript(this,aCStack_bc,'\b');
      iVar18 = strcasecmp((char *)aCStack_bc,"DUMMY");
      if (iVar18 != 0) {
        strcpy((char *)((long)&local_158.super_CEventEditableResponse.super_CEvent._vptr_CEvent +
                       lVar32),(char *)aCStack_bc);
      }
      lVar32 = lVar32 + 10;
    } while (lVar32 != 0x6e);
    CMenuSystem::InsertMenu
              ((uint8)IVar5,(uint8)IVar6,(char *)&local_d0,(char *)&local_98,(char *)&local_158,
               (char *)((long)&local_158.super_CEventEditableResponse.super_CEvent.
                               m_iAccumulatedTime + 2),
               &local_158.super_CEventEditableResponse.field_0x14,
               (char *)((long)&local_158.m_pEffect + 6),(char *)&local_158.m_forceUse,local_126,
               local_11c,local_112,local_108,local_fe,local_f4);
    break;
  case 0x8dc:
                    /* Begin: lexical_block_0_44 - Disjoint
                       Unresolved local var: int32 blipId@[???]
                       Unresolved local var: int32 EntryExitID@[???]
                       Unresolved local var: CEntryExit * pEntryExit@[???] */
    CollectParameters(this,4);
    IVar5 = ScriptParams[0];
    local_158.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
         (_func_int **)CONCAT44(ScriptParams[2],ScriptParams[1]);
    iVar14 = CEntryExitManager::FindNearestEntryExit
                       ((CVector2D *)&local_158,(float)ScriptParams[3],0);
                    /* Begin: inline CEntryExit * GetEntryExit(int32 index) */
                    /* Begin: inline CEntryExit * GetSlot(CPool<CEntryExit,_CEntryExit> * this,
                       int32 index) */
    if ((char)CEntryExitManager::mp_poolEntryExits->m_aFlags[iVar14] < '\0') {
      pCVar25 = (CEntryExit *)0x0;
    }
    else {
      pCVar25 = (CEntryExit *)(CEntryExitManager::mp_poolEntryExits->m_aStorage + iVar14);
    }
    CRadar::SetBlipEntryExit(IVar5,pCVar25);
    break;
  case 0x8dd:
    CollectParameters(this,1);
    pBVar30 = &CGameLogic::bPenaltyForDeathApplies;
    iVar18 = ScriptParams[0];
    goto LAB_005060c8;
  case 0x8de:
    CollectParameters(this,1);
    pBVar30 = &CGameLogic::bPenaltyForArrestApplies;
    iVar18 = ScriptParams[0];
    goto LAB_005060c8;
  case 0x8df:
    CollectParameters(this,5);
    CRestart::ExtraHospitalRestartRadius = (float)ScriptParams[3];
    pCVar35 = &CRestart::ExtraHospitalRestartCoors;
    local_98.super_RwV3d.y = (RwReal)ScriptParams[1];
    local_98.super_RwV3d.x = (RwReal)ScriptParams[0];
    CRestart::ExtraHospitalRestartCoors.super_RwV3d.z = (RwReal)ScriptParams[2];
    pfVar31 = &CRestart::ExtraHospitalRestartHeading;
    goto LAB_005059b8;
  case 0x8e0:
    CollectParameters(this,5);
    CRestart::ExtraPoliceStationRestartRadius = (float)ScriptParams[3];
    pCVar35 = &CRestart::ExtraPoliceStationRestartCoors;
    local_98.super_RwV3d.y = (RwReal)ScriptParams[1];
    local_98.super_RwV3d.x = (RwReal)ScriptParams[0];
    CRestart::ExtraPoliceStationRestartCoors.super_RwV3d.z = (RwReal)ScriptParams[2];
    pfVar31 = &CRestart::ExtraPoliceStationRestartHeading;
LAB_005059b8:
    IVar5 = ScriptParams[4];
    local_98.super_RwV3d.z = (RwReal)ScriptParams[2];
    IVar38 = '\0';
    (pCVar35->super_RwV3d).x = local_98.super_RwV3d.x;
    (pCVar35->super_RwV3d).y = local_98.super_RwV3d.y;
    *pfVar31 = (float)IVar5;
    goto switchD_00504b4c_caseD_899;
  case 0x8e1:
                    /* Begin: inline uint32 GetNumTagged(void) */
    puVar27 = &CTagManager::ms_numTagged;
LAB_005059cc:
    uVar39 = *puVar27;
    goto LAB_00506594;
  case 0x8e2:
                    /* Begin: inline float GetTerritoryUnderControlPercentage(void) */
    uVar39 = (int)(CGangWars::TerritoryUnderControlPercentage * 100.0);
    goto LAB_00506594;
  case 0x8e3:
  case 0x8e4:
    ObjectInAngledAreaCheckCommand(this,CurrCommand);
    break;
  case 0x8e5:
                    /* Begin: lexical_block_0_47 - Disjoint
                       Unresolved local var: int32 PedPoolIndex@[???]
                       Unresolved local var: int32 ClosestDistance@[???]
                       Unresolved local var: int32 RandomPedIndex@[???] */
    CollectParameters(this,4);
    IVar26 = ScriptParams[3];
    IVar7 = ScriptParams[2];
    IVar6 = ScriptParams[1];
    IVar5 = ScriptParams[0];
                    /* Begin: inline CPedPool * GetPedPool(void) */
    local_98.super_RwV3d.z = (RwReal)ScriptParams[2];
    local_98.super_RwV3d.y = (RwReal)ScriptParams[1];
    local_98.super_RwV3d.x = (RwReal)ScriptParams[0];
    iVar18 = CPools::ms_pPedPool->m_nSize;
    lVar32 = (long)iVar18;
    if (iVar18 == 0) {
      uVar39 = -1;
    }
    else {
      uVar39 = 0xffffffff;
      iVar18 = -iVar18;
      local_174 = 9999;
      lVar2 = lVar32 * 0x9c8;
      do {
        iVar18 = iVar18 + 1;
        lVar32 = lVar32 + -1;
                    /* Begin: inline CPed * GetSlot(CPool<CPed,_CCopPed> * this, int32 index) */
        if (-1 < (char)CPools::ms_pPedPool->m_aFlags[lVar32]) {
          pauVar41 = CPools::ms_pPedPool->m_aStorage;
          pCVar24 = (CPed *)(pauVar41[-1] + lVar2);
          if (((pCVar24 != (CPed *)0x0) && (pCVar24->CharCreatedBy == '\x01')) &&
             (((pauVar41[-1][lVar2 + 0x29] >> 3 & 1) == 0 &&
              (((((pauVar41[-1][lVar2 + 0x588] >> 3 & 1) == 0 &&
                 (BVar12 = IsPedDead(this,pCVar24), BVar12 == '\0')) &&
                (pCVar20 = CPedGroups::GetPedsGroup(pCVar24), pCVar20 == (CPedGroup *)0x0)) &&
               (-1 < (char)pauVar41[-1][lVar2 + 0x58e])))))) {
                    /* Begin: lexical_block_0_47_4
                       Unresolved local var: float Distance@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
            puVar1 = pauVar41[-1] + lVar2 + 8;
            if (*(long *)(pauVar41[-1] + lVar2 + 0x18) != 0) {
              puVar1 = (uint8 *)(*(long *)(pauVar41[-1] + lVar2 + 0x18) + 0x30);
            }
            pCVar33 = *(CEntity **)puVar1;
            local_170.super_RwV3d.z = *(RwReal *)(puVar1 + 8);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            local_170.super_RwV3d.x = SUB84(pCVar33,0);
            local_170.super_RwV3d.y = (RwReal)((ulong)pCVar33 >> 0x20);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
            fVar42 = SQRT((local_170.super_RwV3d.y - (float)IVar6) *
                          (local_170.super_RwV3d.y - (float)IVar6) +
                          (local_170.super_RwV3d.x - (float)IVar5) *
                          (local_170.super_RwV3d.x - (float)IVar5) +
                          (local_170.super_RwV3d.z - (float)IVar7) *
                          (local_170.super_RwV3d.z - (float)IVar7));
            local_170.super_RwV3d._0_8_ = pCVar33;
            if ((fVar42 < (float)IVar26) && (fVar42 < (float)local_174)) {
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
              iVar16 = (int)((long)pCVar24 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
              local_174 = (int)fVar42;
              uVar39 = (uint)CPools::ms_pPedPool->m_aFlags[iVar16 * 0x39409d09] |
                       iVar16 * 0x409d0900;
            }
          }
        }
        lVar2 = lVar2 + -0x9c8;
      } while (iVar18 != 0);
      if (-1 < (int)uVar39) {
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
        if ((uint)CPools::ms_pPedPool->m_aFlags[uVar39 >> 8] == (uVar39 & 0xff)) {
          pCVar24 = (CPed *)(CPools::ms_pPedPool->m_aStorage + (uVar39 >> 8));
        }
        else {
          pCVar24 = (CPed *)0x0;
        }
        CPed::SetCharCreatedBy(pCVar24,'\x02');
        CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + 1;
        if (this->IsThisAMissionScript != '\0') {
          CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,uVar39,'\x02');
        }
      }
    }
    goto LAB_00506594;
  case 0x8e6:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      this_01 = (CPlane *)0x0;
    }
    else {
      this_01 = (CPlane *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    if (ScriptParams[1] == 0) {
      CPlane::SetGearDown(this_01);
    }
    else {
      CPlane::SetGearUp(this_01);
    }
    break;
  case 0x8e7:
    CollectParameters(this,1);
                    /* Begin: inline void DisableAllEntryExits(bool bDisable) */
    pBVar30 = &CEntryExitManager::ms_bDisabled;
    iVar18 = ScriptParams[0];
    goto LAB_005060c8;
  case 0x8e8:
                    /* Begin: lexical_block_0_51
                       Unresolved local var: int32 modelId@[???] */
    CollectParameters(this,1);
    iVar14 = ScriptParams[0];
    ReadTextLabelFromScript(this,aCStack_b0,'\b');
    if (iVar14 < 0) {
      iVar14 = CTheScripts::UsedObjectArray[-iVar14].Index;
    }
                    /* Begin: inline Bool8 ScriptAttachAnimGroupToCharModel(Int32 PedModelIndex,
                       Char * pAnimGroupName)
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 index1@[???]
                       Unresolved local var: int32 index2@[???]
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar37 = CModelInfo::ms_modelInfoPtrs[iVar14];
    iVar18 = (*pCVar37->_vptr_CBaseModelInfo[0xf])(pCVar37);
    iVar15 = CAnimManager::GetAnimationBlockIndex((char *)aCStack_b0);
    if (iVar15 != iVar18) {
      (*pCVar37->_vptr_CBaseModelInfo[0xd])(pCVar37,aCStack_b0);
      (*pCVar37->_vptr_CBaseModelInfo[0xe])(pCVar37);
    }
    CTheScripts::AddToListOfSpecialAnimGroupsAttachedToCharModels(iVar14,aCStack_b0);
    break;
  case 0x8e9:
                    /* Begin: lexical_block_0_52
                       Unresolved local var: CObject * pObject@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    IVar38 = '\0';
    uVar3 = *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x1a4);
    uVar39 = uVar3 | 0x2000;
    if (ScriptParams[1] == 0) {
      uVar39 = uVar3 & 0xffffdfff;
    }
    *(uint *)(CPools::ms_pObjectPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x1a4) = uVar39;
    goto switchD_00504b4c_caseD_899;
  case 0x8ea:
    CollectParameters(this,1);
    IVar38 = '\0';
    CPopulation::m_bDontCreateRandomGangMembers = ScriptParams[0] == 0;
    goto switchD_00504b4c_caseD_899;
  case 0x8eb:
                    /* Begin: lexical_block_0_53
                       Unresolved local var: Int32 nSparks@[???]
                       Unresolved local var: CVector sparkDir@[???]
                       Unresolved local var: float sparkSpeed@[???]
                       Unresolved local var: CVector vecMoveSpeed@[???] */
    CollectParameters(this,7);
    IVar5 = ScriptParams[6];
    local_98.super_RwV3d.z = (RwReal)ScriptParams[2];
    local_98.super_RwV3d.y = (RwReal)ScriptParams[1];
    local_98.super_RwV3d.x = (RwReal)ScriptParams[0];
    local_170.super_RwV3d.z = (RwReal)ScriptParams[5];
    local_170.super_RwV3d.y = (RwReal)ScriptParams[4];
    local_170.super_RwV3d.x = (RwReal)ScriptParams[3];
    local_158.super_CEventEditableResponse.super_CEvent._vptr_CEvent =
         (_func_int **)local_170.super_RwV3d._0_8_;
    local_158.super_CEventEditableResponse.super_CEvent.m_iAccumulatedTime =
         (int)local_170.super_RwV3d.z;
    fVar42 = CVector::NormaliseAndMag((CVector *)&local_158);
    Fx_c::AddSparks(&g_fx,&local_98,(CVector *)&local_158,fVar42,IVar5,(CVector)ZEXT812(0),'\x01',
                    0.4,1.0);
    break;
  case 0x8ec:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline int32 GetVehicleList(CVehicleModelInfo * this) */
    uVar39 = (int)*(char *)((long)&CModelInfo::ms_modelInfoPtrs
                                   [*(short *)(CPools::ms_pVehiclePool->m_aStorage
                                               [(uint)ScriptParams[0] >> 8] + 0x32)][1].m_pColModel
                           + 5);
LAB_00506594:
    ScriptParams[0] = uVar39;
    IVar13 = 1;
LAB_00506598:
    StoreParameters(this,IVar13);
    break;
  case 0x8ed:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if (((-1 < ScriptParams[0]) &&
        ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] ==
         (ScriptParams[0] & 0xffU))) &&
       ((CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8)) != (CPed *)0x0)) {
      CConversations::RemoveConversationForPed
                ((CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8)));
    }
    break;
  case 0x8ee:
  case 0x8ef:
    CollectParameters(this,3);
    IVar7 = ScriptParams[2];
    IVar6 = ScriptParams[1];
    IVar5 = ScriptParams[0];
    ReadTextLabelFromScript(this,aCStack_a4,'\b');
    strcpy(acStack_164,(char *)aCStack_a4);
    if (CurrCommand == 0x8ef) {
      CollectParameters(this,2);
      IVar26 = ScriptParams[1];
    }
    else {
      if (CurrCommand != 0x8ee) break;
      CollectParameters(this,1);
      IVar26 = -1;
    }
    CMenuSystem::InsertOneMenuItemWithNumber
              ((UInt8)IVar5,(UInt8)IVar6,(UInt8)IVar7,acStack_164,ScriptParams[0],IVar26);
    break;
  case 0x8f0:
    ReadTextLabelFromScript(this,aCStack_e8,'\b');
    ReadTextLabelFromScript(this,(Char *)&local_158,'\b');
    CCutsceneMgr::AppendToNextCutscene((char *)aCStack_e8,(char *)&local_158);
    break;
  case 0x8f1:
                    /* Begin: lexical_block_0_61
                       Unresolved local var: CZone * pZone@[???] */
    CollectParameters(this,3);
    local_170.super_RwV3d.z = (RwReal)ScriptParams[2];
    local_170.super_RwV3d.y = (RwReal)ScriptParams[1];
    local_170.super_RwV3d.x = (RwReal)ScriptParams[0];
    __src = CTheZones::FindSmallestZoneForPosition(&local_170,'\x01');
    pIVar22 = GetPointerToScriptVariable(this,'\x02');
    strncpy((char *)pIVar22,(char *)__src,8);
    break;
  case 0x8f2:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    pauVar23 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    bVar9 = ScriptParams[1] == 0;
    uVar34 = *(ulong *)(*pauVar23 + 0x568) & 0xffffbfffffffffff;
    uVar36 = *(ulong *)(*pauVar23 + 0x568) | 0x400000000000;
    goto LAB_00505fa0;
  case 0x8f3:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    pauVar23 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    bVar9 = ScriptParams[1] == 0;
    uVar34 = *(ulong *)(*pauVar23 + 0x568) & 0xffffffffffffff7f;
    uVar36 = *(ulong *)(*pauVar23 + 0x568) | 0x80;
LAB_00505fa0:
    IVar38 = '\0';
    if (bVar9) {
      uVar36 = uVar34;
    }
    *(ulong *)(*pauVar23 + 0x568) = uVar36;
    goto switchD_00504b4c_caseD_899;
  case 0x8f4:
                    /* Begin: lexical_block_0_66
                       Unresolved local var: Int32 ToBeRemoved@[???]
                       Unresolved local var: Int32 PlayerGroup@[???] */
    CollectParameters(this,1);
    IVar5 = ScriptParams[0];
    pCVar21 = FindPlayerPed(-1);
    ((pCVar21->super_CPed).m_pPlayerData)->m_nScriptLimitToGangSize = (UInt8)IVar5;
    pCVar21 = FindPlayerPed(-1);
                    /* Begin: inline CPedGroupMembership * GetGroupMembership(CPedGroup * this) */
    iVar18 = ((pCVar21->super_CPed).m_pPlayerData)->m_PlayerGroup;
    iVar16 = CPedGroupMembership::CountMembersExcludingLeader
                       (&CPedGroups::ms_groups[iVar18].m_membership);
    pCVar21 = FindPlayerPed(-1);
    iVar16 = iVar16 - (uint)((pCVar21->super_CPed).m_pPlayerData)->m_nScriptLimitToGangSize;
    if (0 < iVar16) {
      CPedGroupMembership::RemoveNFollowers(&CPedGroups::ms_groups[iVar18].m_membership,iVar16);
    }
    break;
  case 0x8f5:
    pCVar21 = FindPlayerPed(-1);
    CPlayerPed::MakePlayerGroupDisappear(pCVar21);
    break;
  case 0x8f6:
    pCVar21 = FindPlayerPed(-1);
    CPlayerPed::MakePlayerGroupReappear(pCVar21);
    break;
  case 0x8f7:
                    /* Begin: lexical_block_0_67
                       Unresolved local var: int32 clothesId@[???]
                       Unresolved local var: Int32 modelId@[???] */
    CollectParameters(this,2);
    lVar32 = (long)ScriptParams[0];
    lVar2 = (long)ScriptParams[1];
    eVar17 = CClothes::GetTextureDependency(ScriptParams[1]);
    IVar13 = 2;
    pCVar28 = CWorld::Players[lVar32].PlayerPedData.m_pClothes;
                    /* Begin: inline uint32 GetTexture(CPedClothesDesc * this, int32 tex) */
    ScriptParams[0] = pCVar28->texturesKeyArray[lVar2];
    ScriptParams[1] = pCVar28->modelsKeyArray[(int)eVar17];
    goto LAB_00506598;
  case 0x8f8:
    CollectParameters(this,1);
    pBVar30 = &CStats::bShowUpdateStats;
    iVar18 = ScriptParams[0];
LAB_005060c8:
    IVar38 = '\0';
    *pBVar30 = iVar18 != 0;
    goto switchD_00504b4c_caseD_899;
  case 0x8f9:
    VariableScope = '\x02';
    goto LAB_005060e0;
  case 0x8fa:
    VariableScope = '\x01';
LAB_005060e0:
    pIVar22 = GetPointerToScriptVariable(this,VariableScope);
    ReadTextLabelFromScript(this,(Char *)&local_d0,'\x10');
    iVar18 = strncmp((char *)pIVar22,(char *)&local_d0,0x10);
    bVar9 = iVar18 == 0;
LAB_00506504:
    UpdateCompareFlag(this,bVar9);
    break;
  case 0x8fb:
    CollectParameters(this,2);
    CRadar::SetCoordBlipAppearance(ScriptParams[0],(UInt8)ScriptParams[1]);
    break;
  default:
    IVar38 = -1;
    goto switchD_00504b4c_caseD_899;
  }
  IVar38 = '\0';
switchD_00504b4c_caseD_899:
  if (*(long *)(lVar4 + 0x28) != local_88) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar38;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x504b18` | **CALLOTHER** | `(unique, 0x1000066a, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x504b1c` | **INT_ADD** | `(unique, 0x100019d4, 8)` | `(unique, 0x1000066a, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x504b1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x504b1c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100019d4, 8)` | Type cast without changing bit representation |
| 4 | `0x504b44` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x504b4c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x504b58` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 7 | `0x504b58` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x504b58` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x504b58` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x504b58` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x504b58` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x504b58` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x504b58` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x504b58` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x504b58` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x504b58` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x504b58` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x504b58` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x504b58` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x504b58` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x504b58` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x504b58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x504b58` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x504b58` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x504b58` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x504b58` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x504b58` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x504b58` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x504b58` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x504b58` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x504b58` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x504b58` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x504b58` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x504b58` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x504b58` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x504b58` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x504b58` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x504b58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x504b58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x504b58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x504b58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x504b58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x504b58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x504b58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x504b58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x504b58` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x504b58` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x504b58` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x504b58` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x504b58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x504b58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x504b6c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(ram, 0xb001b0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 53 | `0x504b6c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x504b6c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 55 | `0x504b70` | **INT_AND** | `(unique, 0x7e800, 4)` | `(unique, 0x4f200, 4), (ram, 0xb001ac, 4)` | Bitwise AND |
| 56 | `0x504b70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e800, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x504b78` | **BRANCH** | `` | `(ram, 0x506504, 1)` | Unconditional jump to target address |
| 58 | `0x504b84` | **CALL** | `(unique, 0x10001cf7, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 59 | `0x504b84` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x504b84` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x504b84` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x504b84` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x504b84` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x504b84` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x504b84` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x504b84` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x504b84` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x504b84` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x504b84` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x504b84` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x504b84` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x504b84` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x504b84` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x504b84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x504b84` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x504b84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x504b84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x504b84` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x504b84` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x504b84` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x504b84` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x504b84` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x504b84` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x504b84` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x504b84` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x504b84` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x504b84` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x504b84` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x504b84` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x504b84` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x504b84` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x504b84` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x504b84` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x504b84` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x504b84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x504b84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x504b84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x504b84` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x504b84` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x504b84` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x504b84` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x504b84` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x504b84` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xafb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x504b84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001cf7, 8)` | Type cast without changing bit representation |
| 105 | `0x504b94` | **BRANCH** | `` | `(ram, 0x504bb0, 1)` | Unconditional jump to target address |
| 106 | `0x504ba4` | **CALL** | `(unique, 0x10001cef, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 107 | `0x504ba4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x504ba4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x504ba4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x504ba4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x504ba4` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x504ba4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x504ba4` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x504ba4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x504ba4` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x504ba4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x504ba4` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x504ba4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x504ba4` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x504ba4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x504ba4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x504ba4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x504ba4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x504ba4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x504ba4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x504ba4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x504ba4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x504ba4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x504ba4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x504ba4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x504ba4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x504ba4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x504ba4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x504ba4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x504ba4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x504ba4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x504ba4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x504ba4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x504ba4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x504ba4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x504ba4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x504ba4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x504ba4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x504ba4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x504ba4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x504ba4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x504ba4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x504ba4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x504ba4` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x504ba4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x504ba4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xade, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x504ba4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001cef, 8)` | Type cast without changing bit representation |
| 153 | `0x504bb0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (stack, 0xfffffffffffffeb6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (stack, 0xfffffffffffffed0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (stack, 0xfffffffffffffeda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (stack, 0xfffffffffffffeee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (stack, 0xffffffffffffff02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x504bb0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x504bb0` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x504bb4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 200 | `0x504bb4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x504bb4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x504bb4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x504bb4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x504bb4` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x504bb4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x504bb4` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x504bb4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x504bb4` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x504bb4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x504bb4` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x504bb4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x504bb4` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x504bb4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x504bb4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x504bb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x504bb4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x504bb4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x504bb4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x504bb4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x504bb4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x504bb4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x504bb4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x504bb4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x504bb4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x504bb4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x504bb4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x504bb4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x504bb4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x504bb4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x504bb4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x504bb4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x504bb4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x504bb4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x504bb4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x504bb4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x504bb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x504bb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x504bb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x504bb4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x504bb4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x504bb4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x504bb4` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x504bb4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x504bb4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xae3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x504bc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 246 | `0x504bc4` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 247 | `0x504bcc` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(ram, 0xb001ac, 4), (const, 0x1f, 4)` | Bitwise AND |
| 248 | `0x504bcc` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 249 | `0x504bcc` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 250 | `0x504bd0` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x48f00, 4), (unique, 0x4f200, 4)` | Bitwise OR |
| 251 | `0x504bd4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x5a100, 4)` | Store value to memory address |
| 252 | `0x504bd4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x504bd4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x504bd4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x504bd4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x504bd4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x504bd4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x504bd4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x504bd4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x504bd4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x504bd4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x504bd4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x504bd4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x504bd4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x504bd4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x504bd4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x504bd4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x504bd4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x504bd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x504bd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x504bd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x504bd4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x504bd4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x504bd4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x504bd4` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x504bd4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x504bd4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xaf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x504bd8` | **BRANCH** | `` | `(ram, 0x5065a4, 1)` | Unconditional jump to target address |
| 279 | `0x504be4` | **CALL** | `(unique, 0x10001ce7, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 280 | `0x504be4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x504be4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x504be4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x504be4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x504be4` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x504be4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x504be4` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x504be4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x504be4` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x504be4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x504be4` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x504be4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x504be4` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x504be4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x504be4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x504be4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x504be4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x504be4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x504be4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x504be4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x504be4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x504be4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x504be4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x504be4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x504be4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x504be4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x504be4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x504be4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x504be4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x504be4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x504be4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x504be4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x504be4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x504be4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x504be4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x504be4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x504be4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x504be4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x504be4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x504be4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x504be4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x504be4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x504be4` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x504be4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x504be4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xad5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x504be4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001ce7, 8)` | Type cast without changing bit representation |
| 326 | `0x504bf4` | **BRANCH** | `` | `(ram, 0x504c10, 1)` | Unconditional jump to target address |
| 327 | `0x504c04` | **CALL** | `(unique, 0x10001cdf, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 328 | `0x504c04` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x504c04` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x504c04` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x504c04` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x504c04` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x504c04` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x504c04` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x504c04` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x504c04` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x504c04` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x504c04` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x504c04` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x504c04` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x504c04` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x504c04` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x504c04` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x504c04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x504c04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x504c04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x504c04` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x504c04` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x504c04` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x504c04` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x504c04` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x504c04` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x504c04` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x504c04` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x504c04` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x504c04` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x504c04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x504c04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x504c04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x504c04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x504c04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x504c04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x504c04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x504c04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x504c04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x504c04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x504c04` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x504c04` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x504c04` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x504c04` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x504c04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x504c04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xab6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x504c04` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001cdf, 8)` | Type cast without changing bit representation |
| 374 | `0x504c10` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (stack, 0xfffffffffffffeb6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (stack, 0xfffffffffffffed0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (stack, 0xfffffffffffffeda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (stack, 0xfffffffffffffeee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (stack, 0xffffffffffffff02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x504c10` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x504c10` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x504c10` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x504c14` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 421 | `0x504c14` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x504c14` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x504c14` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x504c14` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x504c14` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x504c14` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x504c14` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x504c14` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x504c14` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x504c14` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x504c14` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x504c14` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x504c14` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x504c14` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x504c14` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x504c14` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x504c14` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x504c14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x504c14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x504c14` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x504c14` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x504c14` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x504c14` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x504c14` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x504c14` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x504c14` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x504c14` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x504c14` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x504c14` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x504c14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x504c14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x504c14` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x504c14` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x504c14` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x504c14` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x504c14` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x504c14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x504c14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x504c14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x504c14` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x504c14` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x504c14` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x504c14` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x504c14` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x504c14` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xabb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x504c20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 467 | `0x504c24` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 468 | `0x504c2c` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(ram, 0xb001ac, 4), (const, 0x1f, 4)` | Bitwise AND |
| 469 | `0x504c2c` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 470 | `0x504c2c` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 471 | `0x504c30` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x4f200, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 472 | `0x504c30` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x48f00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 473 | `0x504c34` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (unique, 0x2b900, 4)` | Store value to memory address |
| 474 | `0x504c34` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x504c34` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x504c34` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x504c34` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x504c34` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x504c34` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x504c34` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x504c34` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x504c34` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x504c34` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x504c34` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x504c34` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x504c34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x504c34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x504c34` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x504c34` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x504c34` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x504c34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x504c34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x504c34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x504c34` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x504c34` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x504c34` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x504c34` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x504c34` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x504c34` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x504c38` | **BRANCH** | `` | `(ram, 0x5065a4, 1)` | Unconditional jump to target address |
| 501 | `0x504c44` | **CALL** | `` | `(ram, 0x325400, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 502 | `0x504c44` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x504c44` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x504c44` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x504c44` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x504c44` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x504c44` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x504c44` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x504c44` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x504c44` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x504c44` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x504c44` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x504c44` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x504c44` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x504c44` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x504c44` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x504c44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x504c44` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x504c44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x504c44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x504c44` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x504c44` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x504c44` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x504c44` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x504c44` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x504c44` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x504c44` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x504c44` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x504c44` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x504c44` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x504c44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x504c44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x504c44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x504c44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x504c44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x504c44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x504c44` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x504c44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x504c44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x504c44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x504c44` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x504c44` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x504c44` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x504c44` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x504c44` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x504c44` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x504c48` | **BRANCH** | `` | `(ram, 0x5065a0, 1)` | Unconditional jump to target address |
| 548 | `0x504c54` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 549 | `0x504c54` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x504c54` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x504c54` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x504c54` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x504c54` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x504c54` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x504c54` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x504c54` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x504c54` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x504c54` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x504c54` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x504c54` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x504c54` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x504c54` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x504c54` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x504c54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x504c54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x504c54` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x504c54` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x504c54` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x504c54` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x504c54` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x504c54` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x504c54` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x504c54` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x504c54` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x504c54` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x504c54` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x504c54` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x504c54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x504c54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x504c54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x504c54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x504c54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x504c54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x504c54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x504c54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x504c54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x504c54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x504c54` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x504c54` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x504c54` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x504c54` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x504c54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x504c54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x504c54` | **COPY** | `(unique, 0x10001778, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 595 | `0x504c54` | **COPY** | `(unique, 0x10001798, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 596 | `0x504c54` | **COPY** | `(unique, 0x100017b0, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 597 | `0x504c60` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x504c74` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 599 | `0x504c74` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x504c74` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x504c74` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x504c74` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x504c74` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x504c74` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x504c74` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x504c74` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x504c74` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x504c74` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x504c74` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x504c74` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x504c74` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x504c74` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x504c74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x504c74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x504c74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x504c74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x504c74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x504c74` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x504c74` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x504c74` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x504c74` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x504c74` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x504c74` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x504c74` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x504c74` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x504c74` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x504c74` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x504c74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x504c74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x504c74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x504c74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x504c74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x504c74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x504c74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x504c74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x504c74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x504c74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x504c74` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x504c74` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x504c74` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x504c74` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x504c74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x504c74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x504c78` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x504c7c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x504c80` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x23700, 8), (unique, 0x10001a44, 8)` | Direct function call |
| 647 | `0x504c80` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x504c80` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x504c80` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x504c80` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x504c80` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x504c80` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x504c80` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x504c80` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x504c80` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x504c80` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x504c80` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x504c80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x504c80` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x504c80` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x504c80` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x504c80` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x504c80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x504c80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x504c80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x504c80` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x504c80` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x504c80` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x504c80` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x504c80` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x504c80` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x504c80` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x504c80` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x504c80` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x504c80` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x504c80` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x504c80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x504c80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x504c80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x504c80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x504c80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x504c80` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x504c80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x504c80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x504c80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x504c80` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x504c80` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x504c80` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x504c80` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x504c80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x504c80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x504c80` | **CAST** | `(unique, 0x10001a44, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 693 | `0x504c84` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8ef, 4)` | Integer equality comparison (==) |
| 694 | `0x504c88` | **CBRANCH** | `` | `(ram, 0x5062b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 695 | `0x504c8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x8ee, 4)` | Integer inequality comparison (!=) |
| 696 | `0x504c90` | **CBRANCH** | `` | `(ram, 0x5065a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 697 | `0x504c9c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 698 | `0x504c9c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x504c9c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x504c9c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x504c9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x504c9c` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x504c9c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x504c9c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x504c9c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x504c9c` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x504c9c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x504c9c` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x504c9c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x504c9c` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x504c9c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x504c9c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x504c9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x504c9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x504c9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x504c9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x504c9c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x504c9c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x504c9c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x504c9c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x504c9c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x504c9c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x504c9c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x504c9c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x504c9c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x504c9c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x504c9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x504c9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x504c9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x504c9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x504c9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x504c9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x504c9c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x504c9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x504c9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x504c9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x504c9c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x504c9c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x504c9c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x504c9c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x504c9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x504c9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x504ca4` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe9c, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x504ca8` | **COPY** | `(register, 0x4028, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 745 | `0x504cac` | **BRANCH** | `` | `(ram, 0x5062cc, 1)` | Unconditional jump to target address |
| 746 | `0x504cac` | **COPY** | `(unique, 0x10001884, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 747 | `0x504cb0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 748 | `0x504cb4` | **BRANCH** | `` | `(ram, 0x5065a4, 1)` | Unconditional jump to target address |
| 749 | `0x504cc0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 750 | `0x504cc0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x504cc0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x504cc0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x504cc0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x504cc0` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x504cc0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x504cc0` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x504cc0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x504cc0` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x504cc0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x504cc0` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x504cc0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x504cc0` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x504cc0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x504cc0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x504cc0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x504cc0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x504cc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x504cc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x504cc0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x504cc0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x504cc0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x504cc0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x504cc0` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x504cc0` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x504cc0` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x504cc0` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x504cc0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x504cc0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x504cc0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x504cc0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x504cc0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x504cc0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x504cc0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x504cc0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x504cc0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x504cc0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x504cc0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x504cc0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x504cc0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x504cc0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x504cc0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x504cc0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x504cc0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x504cc0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x504ce0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 796 | `0x504ce8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 797 | `0x504d08` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xaff3b6, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x504d0c` | **BRANCH** | `` | `(ram, 0x5060c8, 1)` | Unconditional jump to target address |
| 799 | `0x504d0c` | **COPY** | `(unique, 0x100018c4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 800 | `0x504d18` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 801 | `0x504d18` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x504d18` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x504d18` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x504d18` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x504d18` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x504d18` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x504d18` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x504d18` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x504d18` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x504d18` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x504d18` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x504d18` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x504d18` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x504d18` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x504d18` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x504d18` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x504d18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x504d18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x504d18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x504d18` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x504d18` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x504d18` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x504d18` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x504d18` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x504d18` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x504d18` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x504d18` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x504d18` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x504d18` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x504d18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x504d18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x504d18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x504d18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x504d18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x504d18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x504d18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x504d18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x504d18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x504d18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x504d18` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x504d18` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x504d18` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x504d18` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x504d18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x504d18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x504d28` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 847 | `0x504d28` | **CBRANCH** | `` | `(ram, 0x506138, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 848 | `0x504d34` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001eda, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 849 | `0x504d34` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 850 | `0x504d34` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 851 | `0x504d34` | **CAST** | `(unique, 0x10001eda, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 852 | `0x504d3c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 853 | `0x504d3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 854 | `0x504d40` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 855 | `0x504d40` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 856 | `0x504d44` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 857 | `0x504d44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 858 | `0x504d44` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 859 | `0x504d48` | **CBRANCH** | `` | `(ram, 0x506138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 860 | `0x504d4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b96, 8)` | Load value from memory address |
| 861 | `0x504d4c` | **PTRSUB** | `(unique, 0x10000b96, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 862 | `0x504d54` | **PTRADD** | `(unique, 0x10001ede, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 863 | `0x504d54` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001ede, 8)` | Type cast without changing bit representation |
| 864 | `0x504d58` | **BRANCH** | `` | `(ram, 0x50613c, 1)` | Unconditional jump to target address |
| 865 | `0x504d64` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 866 | `0x504d64` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x504d64` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x504d64` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x504d64` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x504d64` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x504d64` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x504d64` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x504d64` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x504d64` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x504d64` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x504d64` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x504d64` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x504d64` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x504d64` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x504d64` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x504d64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x504d64` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x504d64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x504d64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x504d64` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x504d64` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x504d64` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x504d64` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x504d64` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x504d64` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x504d64` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x504d64` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x504d64` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x504d64` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x504d64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x504d64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x504d64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x504d64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x504d64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x504d64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x504d64` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x504d64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x504d64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x504d64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x504d64` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x504d64` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x504d64` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x504d64` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x504d64` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x504d64` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x504d74` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 912 | `0x504d74` | **CBRANCH** | `` | `(ram, 0x50614c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 913 | `0x504d80` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001ece, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 914 | `0x504d80` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 915 | `0x504d80` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 916 | `0x504d80` | **CAST** | `(unique, 0x10001ece, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 917 | `0x504d88` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 918 | `0x504d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x504d8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 920 | `0x504d8c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 921 | `0x504d90` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 922 | `0x504d90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 923 | `0x504d90` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 924 | `0x504d94` | **CBRANCH** | `` | `(ram, 0x50614c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 925 | `0x504d98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ba6, 8)` | Load value from memory address |
| 926 | `0x504d98` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 927 | `0x504da0` | **PTRADD** | `(unique, 0x10001ed2, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 928 | `0x504da0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001ed2, 8)` | Type cast without changing bit representation |
| 929 | `0x504da8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 930 | `0x504da8` | **CBRANCH** | `` | `(ram, 0x506158, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 931 | `0x504dac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 932 | `0x504dac` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 933 | `0x504db0` | **BRANCH** | `` | `(ram, 0x50615c, 1)` | Unconditional jump to target address |
| 934 | `0x504dbc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 935 | `0x504dbc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x504dbc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x504dbc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x504dbc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x504dbc` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x504dbc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x504dbc` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x504dbc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x504dbc` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x504dbc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x504dbc` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x504dbc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x504dbc` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x504dbc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x504dbc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x504dbc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x504dbc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x504dbc` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x504dbc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x504dbc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x504dbc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x504dbc` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x504dbc` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x504dbc` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x504dbc` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x504dbc` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x504dbc` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x504dbc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x504dbc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x504dbc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x504dbc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x504dbc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x504dbc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x504dbc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x504dbc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x504dbc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x504dbc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x504dbc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x504dbc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x504dbc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x504dbc` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x504dbc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x504dbc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x504dbc` | **COPY** | `(unique, 0x1000177c, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 979 | `0x504dbc` | **COPY** | `(unique, 0x1000179c, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 980 | `0x504dbc` | **COPY** | `(unique, 0x100017b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 981 | `0x504dbc` | **COPY** | `(unique, 0x100017c8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 982 | `0x504dd4` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10001e5d, 4)` | Direct copy/assignment of a value |
| 983 | `0x504dd4` | **CAST** | `(unique, 0x10001e5d, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 984 | `0x504ddc` | **PIECE** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff68, 4)` | Concatenate two values into a larger one |
| 985 | `0x504ddc` | **COPY** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x10001e61, 4)` | Direct copy/assignment of a value |
| 986 | `0x504ddc` | **COPY** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x10001e65, 4)` | Direct copy/assignment of a value |
| 987 | `0x504ddc` | **CAST** | `(unique, 0x10001e61, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 988 | `0x504ddc` | **CAST** | `(unique, 0x10001e65, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 989 | `0x504de4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 990 | `0x504de4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 991 | `0x504de4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x504de8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4cd00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 993 | `0x504de8` | **CBRANCH** | `` | `(ram, 0x50633c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 994 | `0x504e00` | **INT_MULT** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (const, 0x9c8, 8)` | Integer multiplication |
| 995 | `0x504e08` | **INT_ADD** | `(register, 0x40c0, 8)` | `(unique, 0x10000919, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 996 | `0x504e10` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 997 | `0x504e14` | **INT_ADD** | `(register, 0x40c8, 4)` | `(unique, 0x10000998, 4), (const, 0x1, 4)` | Integer addition |
| 998 | `0x504e14` | **INT_2COMP** | `(unique, 0x100006c6, 4)` | `(unique, 0x4cd00, 4)` | Two's complement negation (unary minus) |
| 999 | `0x504e18` | **INT_ADD** | `(register, 0x40d8, 8)` | `(unique, 0x10000921, 8), (const, 0xfffffffffffff638, 8)` | Integer addition |
| 1000 | `0x504e1c` | **COPY** | `(stack, 0xfffffffffffffe8c, 4)` | `(const, 0x270f, 4)` | Direct copy/assignment of a value |
| 1001 | `0x504e20` | **BRANCH** | `` | `(ram, 0x504e34, 1)` | Unconditional jump to target address |
| 1002 | `0x504e20` | **COPY** | `(unique, 0x1000188c, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 1003 | `0x504e34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1004 | `0x504e34` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x504e34` | **MULTIEQUAL** | `(unique, 0x10000919, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x504e34` | **MULTIEQUAL** | `(unique, 0x10000921, 8)` | `(unique, 0x1000188c, 8), (unique, 0x10001894, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x504e34` | **MULTIEQUAL** | `(unique, 0x10000998, 4)` | `(unique, 0x100006c6, 4), (register, 0x40c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (stack, 0xfffffffffffffeb6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (stack, 0xfffffffffffffed0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (stack, 0xfffffffffffffeda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (stack, 0xfffffffffffffeee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (stack, 0xffffffffffffff02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x504e34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x504e34` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x504e34` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x504e34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x504e38` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1056 | `0x504e38` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1057 | `0x504e3c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10001e69, 1)` | Signed integer less-than (<) |
| 1058 | `0x504e3c` | **CBRANCH** | `` | `(ram, 0x504f40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x504e3c` | **COPY** | `(unique, 0x10001920, 8)` | `(stack, 0xfffffffffffffe90, 8)` | Direct copy/assignment of a value |
| 1060 | `0x504e3c` | **CAST** | `(unique, 0x10001e69, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 1061 | `0x504e40` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bbe, 8)` | Load value from memory address |
| 1062 | `0x504e40` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x504e44` | **PTRADD** | `(unique, 0x1000110f, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1064 | `0x504e44` | **PTRSUB** | `(unique, 0x10001117, 8)` | `(unique, 0x1000110f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x504e44` | **PTRADD** | `(unique, 0x10001e6a, 8)` | `(unique, 0x10001117, 8), (unique, 0x10000921, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1066 | `0x504e44` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001e6a, 8)` | Type cast without changing bit representation |
| 1067 | `0x504e48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1068 | `0x504e48` | **CBRANCH** | `` | `(ram, 0x504f40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1069 | `0x504e48` | **COPY** | `(unique, 0x10001928, 8)` | `(stack, 0xfffffffffffffe90, 8)` | Direct copy/assignment of a value |
| 1070 | `0x504e4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1071 | `0x504e4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x24100, 8), (const, 0x548, 8)` | Pointer subtraction or struct field offset access |
| 1072 | `0x504e50` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1073 | `0x504e54` | **CBRANCH** | `` | `(ram, 0x504f40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1074 | `0x504e54` | **COPY** | `(unique, 0x10001930, 8)` | `(stack, 0xfffffffffffffe90, 8)` | Direct copy/assignment of a value |
| 1075 | `0x504e5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1076 | `0x504e5c` | **INT_ADD** | `(unique, 0x10001137, 8)` | `(unique, 0x10000921, 8), (const, 0x29, 8)` | Integer addition |
| 1077 | `0x504e5c` | **PTRADD** | `(unique, 0x1000113f, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1078 | `0x504e5c` | **PTRSUB** | `(unique, 0x10001147, 8)` | `(unique, 0x1000113f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x504e5c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001147, 8), (unique, 0x10001137, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1080 | `0x504e60` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000092e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1081 | `0x504e60` | **CBRANCH** | `` | `(ram, 0x504f40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1082 | `0x504e60` | **INT_RIGHT** | `(unique, 0x1000092d, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1083 | `0x504e60` | **INT_AND** | `(unique, 0x1000092e, 1)` | `(unique, 0x1000092d, 1), (const, 0x1, 1)` | Bitwise AND |
| 1084 | `0x504e60` | **COPY** | `(unique, 0x10001938, 8)` | `(stack, 0xfffffffffffffe90, 8)` | Direct copy/assignment of a value |
| 1085 | `0x504e64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1086 | `0x504e64` | **INT_ADD** | `(unique, 0x10001157, 8)` | `(unique, 0x10000921, 8), (const, 0x588, 8)` | Integer addition |
| 1087 | `0x504e64` | **PTRADD** | `(unique, 0x1000115f, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1088 | `0x504e64` | **PTRSUB** | `(unique, 0x10001167, 8)` | `(unique, 0x1000115f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1089 | `0x504e64` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001167, 8), (unique, 0x10001157, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1090 | `0x504e68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000930, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1091 | `0x504e68` | **CBRANCH** | `` | `(ram, 0x504f40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1092 | `0x504e68` | **INT_RIGHT** | `(unique, 0x1000092f, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 1093 | `0x504e68` | **INT_AND** | `(unique, 0x10000930, 1)` | `(unique, 0x1000092f, 1), (const, 0x1, 1)` | Bitwise AND |
| 1094 | `0x504e68` | **COPY** | `(unique, 0x10001940, 8)` | `(stack, 0xfffffffffffffe90, 8)` | Direct copy/assignment of a value |
| 1095 | `0x504e74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3210a0, 8), (register, 0x4000, 8), (unique, 0x24100, 8)` | Direct function call |
| 1096 | `0x504e74` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x504e74` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x504e74` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x504e74` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x504e74` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x504e74` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x504e74` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x504e74` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x504e74` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x504e74` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x504e74` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x504e74` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x504e74` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x504e74` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x504e74` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x504e74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x504e74` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x504e74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x504e74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x504e74` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x504e74` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x504e74` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x504e74` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x504e74` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x504e74` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x504e74` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x504e74` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x504e74` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x504e74` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x504e74` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x504e74` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x504e74` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x504e74` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x504e74` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x504e74` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x504e74` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x504e74` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x504e74` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x504e74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x504e74` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x504e74` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x504e74` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x504e74` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x504e74` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x504e74` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x504e7c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1142 | `0x504e7c` | **CBRANCH** | `` | `(ram, 0x504f40, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1143 | `0x504e7c` | **COPY** | `(unique, 0x10001948, 8)` | `(stack, 0xfffffffffffffe90, 8)` | Direct copy/assignment of a value |
| 1144 | `0x504e88` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10001e72, 8)` | Load value from memory address |
| 1145 | `0x504e88` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1146 | `0x504e88` | **INT_ADD** | `(unique, 0x1000117f, 8)` | `(unique, 0x10000921, 8), (const, 0x32, 8)` | Integer addition |
| 1147 | `0x504e88` | **PTRADD** | `(unique, 0x10001187, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x504e88` | **PTRSUB** | `(unique, 0x1000118f, 8)` | `(unique, 0x10001187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x504e88` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000118f, 8), (unique, 0x1000117f, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1150 | `0x504e88` | **CAST** | `(unique, 0x10001e72, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1151 | `0x504e90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1152 | `0x504e90` | **PTRSUB** | `(unique, 0x10000b26, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x504e90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b26, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1154 | `0x504e94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1155 | `0x504e94` | **PTRADD** | `(unique, 0x1000119f, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1156 | `0x504e94` | **PTRSUB** | `(unique, 0x100011a7, 8)` | `(unique, 0x1000119f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x504e94` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100011a7, 8), (const, 0xa, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1158 | `0x504e98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000931, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1159 | `0x504e98` | **CBRANCH** | `` | `(ram, 0x504f40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1160 | `0x504e98` | **INT_AND** | `(unique, 0x10000931, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1161 | `0x504e98` | **COPY** | `(unique, 0x10001950, 8)` | `(stack, 0xfffffffffffffe90, 8)` | Direct copy/assignment of a value |
| 1162 | `0x504ea0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (unique, 0x24100, 8)` | Direct function call |
| 1163 | `0x504ea0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x504ea0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x504ea0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x504ea0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x504ea0` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x504ea0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x504ea0` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x504ea0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x504ea0` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x504ea0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x504ea0` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x504ea0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x504ea0` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x504ea0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x504ea0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x504ea0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x504ea0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x504ea0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x504ea0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x504ea0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x504ea0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x504ea0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x504ea0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x504ea0` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x504ea0` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x504ea0` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x504ea0` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x504ea0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x504ea0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x504ea0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x504ea0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x504ea0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x504ea0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x504ea0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x504ea0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x504ea0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x504ea0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x504ea0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x504ea0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x504ea0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x504ea0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x504ea0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x504ea0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x504ea0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x504ea0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1025, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x504ea4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1209 | `0x504ea4` | **CBRANCH** | `` | `(ram, 0x504f40, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1210 | `0x504ea4` | **COPY** | `(unique, 0x10001958, 8)` | `(stack, 0xfffffffffffffe90, 8)` | Direct copy/assignment of a value |
| 1211 | `0x504eac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001e7a, 8)` | Load value from memory address |
| 1212 | `0x504eac` | **INT_ADD** | `(unique, 0x100011c7, 8)` | `(unique, 0x10000921, 8), (const, 0x18, 8)` | Integer addition |
| 1213 | `0x504eac` | **PTRADD** | `(unique, 0x100011cf, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1214 | `0x504eac` | **PTRSUB** | `(unique, 0x100011d7, 8)` | `(unique, 0x100011cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x504eac` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100011d7, 8), (unique, 0x100011c7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1216 | `0x504eac` | **CAST** | `(unique, 0x10001e7a, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1217 | `0x504eb0` | **INT_ADD** | `(unique, 0x100011e7, 8)` | `(unique, 0x10000921, 8), (const, 0x8, 8)` | Integer addition |
| 1218 | `0x504eb0` | **PTRADD** | `(unique, 0x100011ef, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1219 | `0x504eb0` | **PTRSUB** | `(unique, 0x100011f7, 8)` | `(unique, 0x100011ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1220 | `0x504eb0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100011f7, 8), (unique, 0x100011e7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1221 | `0x504eb4` | **INT_ADD** | `(unique, 0x10001e82, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Integer addition |
| 1222 | `0x504eb4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001e82, 8)` | Type cast without changing bit representation |
| 1223 | `0x504eb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1224 | `0x504ebc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1225 | `0x504ebc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100017fc, 8), (unique, 0x10001804, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x504ebc` | **COPY** | `(unique, 0x100017fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1227 | `0x504ebc` | **COPY** | `(unique, 0x10001804, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1228 | `0x504ec0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001e8a, 8)` | Load value from memory address |
| 1229 | `0x504ec0` | **CAST** | `(unique, 0x10001e8a, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 1230 | `0x504ec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e92, 8)` | Load value from memory address |
| 1231 | `0x504ec8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1232 | `0x504ec8` | **CAST** | `(unique, 0x10001e92, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1233 | `0x504ecc` | **SUBPIECE** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1234 | `0x504ecc` | **SUBPIECE** | `(stack, 0xfffffffffffffe94, 4)` | `(unique, 0x10001748, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1235 | `0x504ecc` | **INT_RIGHT** | `(unique, 0x10001748, 8)` | `(unique, 0x10001e9a, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1236 | `0x504ecc` | **CAST** | `(unique, 0x10001e9a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1237 | `0x504ed8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe94, 4), (unique, 0x10001ea2, 4)` | Floating-point subtraction |
| 1238 | `0x504ed8` | **CAST** | `(unique, 0x10001ea2, 4)` | `(unique, 0x1000179c, 4)` | Type cast without changing bit representation |
| 1239 | `0x504edc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffe90, 4), (unique, 0x10001ea6, 4)` | Floating-point subtraction |
| 1240 | `0x504edc` | **CAST** | `(unique, 0x10001ea6, 4)` | `(unique, 0x1000177c, 4)` | Type cast without changing bit representation |
| 1241 | `0x504ee0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1242 | `0x504ee4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (unique, 0x10001eaa, 4)` | Floating-point subtraction |
| 1243 | `0x504ee4` | **CAST** | `(unique, 0x10001eaa, 4)` | `(unique, 0x100017b4, 4)` | Type cast without changing bit representation |
| 1244 | `0x504ee8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1245 | `0x504ee8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1246 | `0x504eec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1247 | `0x504eec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1248 | `0x504ef0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1249 | `0x504ef4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x10001eae, 4)` | Floating-point less-than |
| 1250 | `0x504ef4` | **CAST** | `(unique, 0x10001eae, 4)` | `(unique, 0x100017c8, 4)` | Type cast without changing bit representation |
| 1251 | `0x504ef8` | **CBRANCH** | `` | `(ram, 0x504f40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1252 | `0x504ef8` | **COPY** | `(unique, 0x10001960, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1253 | `0x504f00` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffe8c, 4)` | P-code operation |
| 1254 | `0x504f04` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1255 | `0x504f08` | **CBRANCH** | `` | `(ram, 0x504f40, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1256 | `0x504f1c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000be6, 8)` | Load value from memory address |
| 1257 | `0x504f1c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1258 | `0x504f1c` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x504f1c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x504f24` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10001eb2, 8), (unique, 0x10001eba, 8)` | Integer subtraction |
| 1261 | `0x504f24` | **CAST** | `(unique, 0x10001eb2, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 1262 | `0x504f24` | **CAST** | `(unique, 0x10001eba, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1263 | `0x504f28` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 1264 | `0x504f2c` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x10000704, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 1265 | `0x504f30` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 1266 | `0x504f30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1267 | `0x504f30` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1268 | `0x504f30` | **SUBPIECE** | `(unique, 0x10000704, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1269 | `0x504f34` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1270 | `0x504f3c` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x40a0, 4), (unique, 0x10000714, 4)` | Bitwise OR |
| 1271 | `0x504f3c` | **INT_ZEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1272 | `0x504f3c` | **INT_MULT** | `(unique, 0x10000714, 4)` | `(unique, 0x10000704, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 1273 | `0x504f40` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1274 | `0x504f40` | **CBRANCH** | `` | `(ram, 0x504e24, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1275 | `0x504f40` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (register, 0x40a0, 4), (register, 0x40a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe8c, 4)` | `(stack, 0xfffffffffffffe8c, 4), (stack, 0xfffffffffffffe8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(unique, 0x10001920, 8), (unique, 0x10001928, 8), (unique, 0x10001930...` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (stack, 0xfffffffffffffeb6, 2), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (stack, 0xfffffffffffffed0, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (stack, 0xfffffffffffffeda, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (stack, 0xfffffffffffffeee, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (stack, 0xffffffffffffff02, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x504f40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x504f40` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4), (ram, 0x95f838, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa825a0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb001c4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd436b0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd436b8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd9b328, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x504f40` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x504f40` | **COPY** | `(unique, 0x10001894, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 1323 | `0x504f44` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10001ec2, 4)` | Signed integer less-than (<) |
| 1324 | `0x504f44` | **CBRANCH** | `` | `(ram, 0x50654c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1325 | `0x504f44` | **COPY** | `(unique, 0x100019bc, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 1326 | `0x504f44` | **CAST** | `(unique, 0x10001ec2, 4)` | `(register, 0x40a0, 4)` | Type cast without changing bit representation |
| 1327 | `0x504f4c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(register, 0x40a0, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1328 | `0x504f4c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1329 | `0x504f4c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1330 | `0x504f50` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1331 | `0x504f50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1332 | `0x504f54` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1333 | `0x504f54` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1334 | `0x504f58` | **INT_AND** | `(unique, 0x9400, 4)` | `(register, 0x40a0, 4), (const, 0xff, 4)` | Bitwise AND |
| 1335 | `0x504f58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 1336 | `0x504f58` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1337 | `0x504f5c` | **CBRANCH** | `` | `(ram, 0x506510, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1338 | `0x504f60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bfe, 8)` | Load value from memory address |
| 1339 | `0x504f60` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1340 | `0x504f68` | **PTRADD** | `(unique, 0x10001ec6, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1341 | `0x504f68` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001ec6, 8)` | Type cast without changing bit representation |
| 1342 | `0x504f6c` | **BRANCH** | `` | `(ram, 0x506514, 1)` | Unconditional jump to target address |
| 1343 | `0x504f78` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1344 | `0x504f78` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x504f78` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x504f78` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x504f78` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x504f78` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x504f78` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x504f78` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x504f78` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x504f78` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x504f78` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x504f78` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x504f78` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x504f78` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x504f78` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x504f78` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x504f78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x504f78` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x504f78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x504f78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x504f78` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x504f78` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x504f78` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x504f78` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x504f78` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x504f78` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x504f78` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x504f78` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x504f78` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x504f78` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x504f78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x504f78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x504f78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x504f78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x504f78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x504f78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x504f78` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x504f78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x504f78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x504f78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x504f78` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x504f78` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x504f78` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x504f78` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x504f78` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x504f78` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x504f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c06, 8)` | Load value from memory address |
| 1390 | `0x504f94` | **PTRSUB** | `(unique, 0x10000c06, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x504f9c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001e51, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1392 | `0x504f9c` | **CAST** | `(unique, 0x10001e51, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1393 | `0x504fa0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1394 | `0x504fa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001e55, 8)` | Load value from memory address |
| 1395 | `0x504fa4` | **PTRADD** | `(unique, 0x10001217, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1396 | `0x504fa4` | **PTRSUB** | `(unique, 0x1000121f, 8)` | `(unique, 0x10001217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1397 | `0x504fa4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000121f, 8), (const, 0x720, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1398 | `0x504fa4` | **CAST** | `(unique, 0x10001e55, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1399 | `0x504fac` | **BRANCH** | `` | `(ram, 0x506594, 1)` | Unconditional jump to target address |
| 1400 | `0x504fac` | **COPY** | `(unique, 0x100019a0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1401 | `0x504fb8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 1402 | `0x504fb8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x504fb8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x504fb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x504fb8` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x504fb8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x504fb8` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x504fb8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x504fb8` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x504fb8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x504fb8` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x504fb8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x504fb8` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x504fb8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x504fb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x504fb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x504fb8` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x504fb8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x504fb8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x504fb8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x504fb8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x504fb8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x504fb8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x504fb8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x504fb8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x504fb8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x504fb8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x504fb8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x504fb8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x504fb8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x504fb8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x504fb8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x504fb8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x504fb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x504fb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x504fb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x504fb8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x504fb8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x504fb8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x504fb8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x504fb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x504fb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x504fb8` | **COPY** | `(unique, 0x10001780, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1444 | `0x504fb8` | **COPY** | `(unique, 0x100017a0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1445 | `0x504fb8` | **COPY** | `(unique, 0x100017b8, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1446 | `0x504fb8` | **COPY** | `(unique, 0x100017cc, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1447 | `0x504fb8` | **COPY** | `(unique, 0x100017d4, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 1448 | `0x504fb8` | **COPY** | `(unique, 0x100017dc, 4)` | `(ram, 0xb001c0, 4)` | Direct copy/assignment of a value |
| 1449 | `0x504fc4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff24, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x504fe0` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 1451 | `0x504fe0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x504fe0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x504fe0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x504fe0` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x504fe0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x504fe0` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x504fe0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x504fe0` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x504fe0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x504fe0` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x504fe0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x504fe0` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x504fe0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x504fe0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x504fe0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x504fe0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x504fe0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x504fe0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x504fe0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x504fe0` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x504fe0` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x504fe0` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x504fe0` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x504fe0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x504fe0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x504fe0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x504fe0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x504fe0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x504fe0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x504fe0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x504fe0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x504fe0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x504fe0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x504fe0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x504fe0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x504fe0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x504fe0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x504fe0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x504fe0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x504fe0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x504fe0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x504fe4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10001780, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1493 | `0x504fe8` | **CBRANCH** | `` | `(ram, 0x506344, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1494 | `0x504fec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10001780, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1495 | `0x504fec` | **CBRANCH** | `` | `(ram, 0x5062e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1496 | `0x504ff8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001db1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1497 | `0x504ff8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1498 | `0x504ff8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1499 | `0x504ff8` | **CAST** | `(unique, 0x10001db1, 4)` | `(unique, 0x10001780, 4)` | Type cast without changing bit representation |
| 1500 | `0x505000` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1501 | `0x505000` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1502 | `0x505004` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1503 | `0x505004` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1504 | `0x505008` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x10001780, 4), (const, 0xff, 4)` | Bitwise AND |
| 1505 | `0x505008` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1506 | `0x505008` | **INT_ZEXT** | `(register, 0x4050, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1507 | `0x50500c` | **CBRANCH** | `` | `(ram, 0x5062e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1508 | `0x505010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c1e, 8)` | Load value from memory address |
| 1509 | `0x505010` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x505018` | **PTRADD** | `(register, 0x40b0, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1511 | `0x50501c` | **BRANCH** | `` | `(ram, 0x5062e4, 1)` | Unconditional jump to target address |
| 1512 | `0x505028` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1513 | `0x505028` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x505028` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x505028` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x505028` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x505028` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x505028` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x505028` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x505028` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x505028` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x505028` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x505028` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x505028` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x505028` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x505028` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x505028` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x505028` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x505028` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x505028` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x505028` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x505028` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x505028` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x505028` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x505028` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x505028` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x505028` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x505028` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x505028` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x505028` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x505028` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x505028` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x505028` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x505028` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x505028` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x505028` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x505028` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x505028` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x505028` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x505028` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x505028` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x505028` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x505028` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x505028` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x505028` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x505028` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x505028` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xde8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x505028` | **COPY** | `(unique, 0x100017bc, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1559 | `0x505044` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c26, 8)` | Load value from memory address |
| 1560 | `0x505044` | **PTRSUB** | `(unique, 0x10000c26, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x505050` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001d99, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1562 | `0x505050` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1563 | `0x505050` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1564 | `0x505050` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1565 | `0x505050` | **CAST** | `(unique, 0x10001d99, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1566 | `0x505058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1567 | `0x505058` | **PTRADD** | `(unique, 0x10001257, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1568 | `0x505058` | **PTRSUB** | `(unique, 0x1000125f, 8)` | `(unique, 0x10001257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x505058` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000125f, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1570 | `0x50505c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4060, 4), (const, 0x39, 4)` | Integer subtraction |
| 1571 | `0x50505c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1572 | `0x505060` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1573 | `0x505064` | **CBRANCH** | `` | `(ram, 0x505074, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1574 | `0x505068` | **PTRADD** | `(unique, 0x1000126f, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1575 | `0x505068` | **PTRSUB** | `(unique, 0x10001277, 8)` | `(unique, 0x1000126f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x505068` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10001277, 8), (const, 0x4ea, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1577 | `0x505070` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x3f, 1)` | Store value to memory address |
| 1578 | `0x505070` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x505070` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x505070` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x505070` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x505070` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x505070` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x505070` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x505070` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x505070` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x505070` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x505070` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x505070` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x505070` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x505070` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x505070` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x505070` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x505070` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x505070` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x505070` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x505070` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x505070` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x505070` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x505070` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x505070` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x505070` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x505070` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x505074` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1605 | `0x505074` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x505074` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x505074` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x505074` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x505074` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x505074` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x505074` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1612 | `0x505074` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1613 | `0x505074` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1614 | `0x505074` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x505074` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1616 | `0x505074` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1617 | `0x505074` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1618 | `0x505074` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1619 | `0x505074` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1620 | `0x505074` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1621 | `0x505074` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1622 | `0x505074` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1623 | `0x505074` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1624 | `0x505074` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1625 | `0x505074` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1626 | `0x505074` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1627 | `0x505074` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1628 | `0x505074` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1629 | `0x505074` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1630 | `0x50507c` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1631 | `0x505080` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d9d, 8), (unique, 0x100017bc, 4)` | Store value to memory address |
| 1632 | `0x505080` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x505080` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x505080` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x505080` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x505080` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x505080` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x505080` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x505080` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x505080` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x505080` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x505080` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x505080` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x505080` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x505080` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x505080` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x505080` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x505080` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x505080` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x505080` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x505080` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x505080` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x505080` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x505080` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x505080` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x505080` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x505080` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x505080` | **PTRADD** | `(unique, 0x1000128f, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1659 | `0x505080` | **PTRSUB** | `(unique, 0x10001297, 8)` | `(unique, 0x1000128f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x505080` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001297, 8), (const, 0xbf0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1661 | `0x505080` | **CAST** | `(unique, 0x10001d9d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1662 | `0x505084` | **BRANCH** | `` | `(ram, 0x5065a4, 1)` | Unconditional jump to target address |
| 1663 | `0x505090` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1664 | `0x505090` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x505090` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x505090` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x505090` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x505090` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x505090` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x505090` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x505090` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x505090` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x505090` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x505090` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x505090` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x505090` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x505090` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x505090` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x505090` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x505090` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x505090` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x505090` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x505090` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x505090` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x505090` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x505090` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x505090` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x505090` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x505090` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x505090` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x505090` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x505090` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x505090` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x505090` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x505090` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x505090` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x505090` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x505090` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x505090` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x505090` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x505090` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x505090` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x505090` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x505090` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x505090` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x505090` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x505090` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x505090` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xdd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5050a8` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xa82525, 8)` | Pointer subtraction or struct field offset access |
| 1710 | `0x5050ac` | **BRANCH** | `` | `(ram, 0x5060c4, 1)` | Unconditional jump to target address |
| 1711 | `0x5050ac` | **COPY** | `(unique, 0x1000186c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 1712 | `0x5050ac` | **COPY** | `(unique, 0x100018c0, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1713 | `0x5050b8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1714 | `0x5050b8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5050b8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5050b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5050b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5050b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5050b8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5050b8` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5050b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5050b8` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5050b8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5050b8` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5050b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5050b8` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5050b8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5050b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5050b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5050b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5050b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5050b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5050b8` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5050b8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5050b8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5050b8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5050b8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5050b8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5050b8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5050b8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5050b8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5050b8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5050b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5050b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5050b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5050b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5050b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5050b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5050b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5050b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5050b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x5050b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5050b8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5050b8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5050b8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5050b8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5050b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5050b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5050c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1760 | `0x5050c8` | **CBRANCH** | `` | `(ram, 0x506164, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1761 | `0x5050d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001d89, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1762 | `0x5050d4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1763 | `0x5050d4` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1764 | `0x5050d4` | **CAST** | `(unique, 0x10001d89, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1765 | `0x5050dc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1766 | `0x5050dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x5050e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1768 | `0x5050e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1769 | `0x5050e4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1770 | `0x5050e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1771 | `0x5050e4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1772 | `0x5050e8` | **CBRANCH** | `` | `(ram, 0x506164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1773 | `0x5050ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c36, 8)` | Load value from memory address |
| 1774 | `0x5050ec` | **PTRSUB** | `(unique, 0x10000c36, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1775 | `0x5050f4` | **PTRADD** | `(unique, 0x10001d8d, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1776 | `0x5050f4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001d8d, 8)` | Type cast without changing bit representation |
| 1777 | `0x5050f8` | **BRANCH** | `` | `(ram, 0x506168, 1)` | Unconditional jump to target address |
| 1778 | `0x505104` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1779 | `0x505104` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x505104` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x505104` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x505104` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x505104` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x505104` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x505104` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x505104` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x505104` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x505104` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x505104` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x505104` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x505104` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x505104` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x505104` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x505104` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x505104` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x505104` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x505104` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x505104` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x505104` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x505104` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x505104` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x505104` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x505104` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x505104` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x505104` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x505104` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x505104` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x505104` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x505104` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x505104` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x505104` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x505104` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x505104` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x505104` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x505104` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x505104` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x505104` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x505104` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x505104` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x505104` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x505104` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x505104` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x505104` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x505124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c3e, 8)` | Load value from memory address |
| 1825 | `0x505124` | **PTRSUB** | `(unique, 0x10000c3e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1826 | `0x50512c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001d75, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1827 | `0x50512c` | **CAST** | `(unique, 0x10001d75, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1828 | `0x505130` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1829 | `0x505130` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1830 | `0x505134` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001d79, 8)` | Load value from memory address |
| 1831 | `0x505134` | **PTRSUB** | `(unique, 0x100012b7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1832 | `0x505134` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100012b7, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1833 | `0x505134` | **CAST** | `(unique, 0x10001d79, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1834 | `0x505138` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1835 | `0x50513c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffffefffffffffff, 8)` | Bitwise AND |
| 1836 | `0x505140` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x100000000000, 8)` | Bitwise OR |
| 1837 | `0x505144` | **BRANCH** | `` | `(ram, 0x505fa0, 1)` | Unconditional jump to target address |
| 1838 | `0x505150` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1839 | `0x505150` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x505150` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x505150` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x505150` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x505150` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x505150` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x505150` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x505150` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x505150` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x505150` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x505150` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x505150` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x505150` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x505150` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x505150` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x505150` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x505150` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x505150` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x505150` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x505150` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x505150` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x505150` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x505150` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x505150` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x505150` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x505150` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x505150` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x505150` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x505150` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x505150` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x505150` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x505150` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x505150` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x505150` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x505150` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x505150` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x505150` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x505150` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x505150` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x505150` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x505150` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x505150` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x505150` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x505150` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x505150` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd01, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x505150` | **COPY** | `(unique, 0x100017a4, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1885 | `0x505160` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1886 | `0x505160` | **CBRANCH** | `` | `(ram, 0x506174, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1887 | `0x50516c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001d49, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1888 | `0x50516c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1889 | `0x50516c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1890 | `0x50516c` | **CAST** | `(unique, 0x10001d49, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1891 | `0x505174` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1892 | `0x505174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1893 | `0x505178` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1894 | `0x505178` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1895 | `0x50517c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1896 | `0x50517c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1897 | `0x50517c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1898 | `0x505180` | **CBRANCH** | `` | `(ram, 0x506174, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1899 | `0x505184` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c4e, 8)` | Load value from memory address |
| 1900 | `0x505184` | **PTRSUB** | `(unique, 0x10000c4e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1901 | `0x50518c` | **PTRADD** | `(register, 0x4098, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1902 | `0x505190` | **BRANCH** | `` | `(ram, 0x506178, 1)` | Unconditional jump to target address |
| 1903 | `0x50519c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1904 | `0x50519c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x50519c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x50519c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x50519c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x50519c` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x50519c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x50519c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x50519c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x50519c` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x50519c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x50519c` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x50519c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x50519c` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x50519c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x50519c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x50519c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x50519c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x50519c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x50519c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x50519c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x50519c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x50519c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x50519c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x50519c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x50519c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x50519c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x50519c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x50519c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x50519c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x50519c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x50519c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x50519c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x50519c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x50519c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x50519c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x50519c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x50519c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x50519c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x50519c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x50519c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x50519c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x50519c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x50519c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x50519c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x50519c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5051ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1950 | `0x5051ac` | **CBRANCH** | `` | `(ram, 0x5061d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1951 | `0x5051b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001d34, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1952 | `0x5051b8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1953 | `0x5051b8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1954 | `0x5051b8` | **CAST** | `(unique, 0x10001d34, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1955 | `0x5051c0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1956 | `0x5051c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1957 | `0x5051c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1958 | `0x5051c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1959 | `0x5051c8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1960 | `0x5051c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1961 | `0x5051c8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1962 | `0x5051cc` | **CBRANCH** | `` | `(ram, 0x5061d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1963 | `0x5051d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c5e, 8)` | Load value from memory address |
| 1964 | `0x5051d0` | **PTRSUB** | `(unique, 0x10000c5e, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1965 | `0x5051d8` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1966 | `0x5051dc` | **BRANCH** | `` | `(ram, 0x5061d8, 1)` | Unconditional jump to target address |
| 1967 | `0x5051e8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1968 | `0x5051e8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5051e8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5051e8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5051e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5051e8` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5051e8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5051e8` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5051e8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5051e8` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5051e8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5051e8` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5051e8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5051e8` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5051e8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5051e8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5051e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5051e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5051e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5051e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5051e8` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5051e8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5051e8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5051e8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5051e8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5051e8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5051e8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5051e8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5051e8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5051e8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5051e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5051e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5051e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5051e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5051e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5051e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5051e8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5051e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5051e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5051e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x5051e8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x5051e8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5051e8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x5051e8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5051e8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x5051e8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xca7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5051f8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2014 | `0x50520c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2015 | `0x50520c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x50520c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x50520c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x50520c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x50520c` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x50520c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x50520c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x50520c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x50520c` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x50520c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x50520c` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x50520c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x50520c` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x50520c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x50520c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x50520c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x50520c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x50520c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x50520c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x50520c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x50520c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x50520c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x50520c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x50520c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x50520c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x50520c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x50520c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x50520c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x50520c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x50520c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x50520c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x50520c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x50520c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x50520c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x50520c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x50520c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x50520c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x50520c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x50520c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x50520c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x50520c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x50520c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x50520c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x50520c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x50520c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x505224` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3198c0, 8), (unique, 0x10000aee, 8), (register, 0x4008, 2)` | Direct function call |
| 2061 | `0x505224` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2062 | `0x505224` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x505224` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x505224` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x505224` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x505224` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x505224` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x505224` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x505224` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x505224` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x505224` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x505224` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x505224` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x505224` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x505224` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x505224` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x505224` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x505224` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x505224` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x505224` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x505224` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x505224` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x505224` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x505224` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x505224` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x505224` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2087 | `0x505224` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x505224` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x505224` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x505224` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x505224` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x505224` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x505224` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x505224` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x505224` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x505224` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x505224` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x505224` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x505224` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x505224` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x505224` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x505224` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x505224` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x505224` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x505224` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x505224` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x505224` | **PTRSUB** | `(unique, 0x10000aee, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 2108 | `0x505228` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 2109 | `0x505230` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x7cb00, 4), (const, 0x6676, 4)` | Integer addition |
| 2110 | `0x50523c` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x4, 4)` | Direct function call |
| 2111 | `0x50523c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x50523c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x50523c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x50523c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x50523c` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x50523c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x50523c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x50523c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x50523c` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x50523c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x50523c` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x50523c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x50523c` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x50523c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x50523c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x50523c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x50523c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x50523c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x50523c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x50523c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x50523c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x50523c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x50523c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x50523c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x50523c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x50523c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x50523c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x50523c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x50523c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x50523c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x7cb00, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x50523c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x50523c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x50523c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x50523c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x50523c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x50523c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x50523c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x50523c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x50523c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x50523c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x50523c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x50523c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x50523c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x50523c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x50523c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x505240` | **BRANCH** | `` | `(ram, 0x5065a0, 1)` | Unconditional jump to target address |
| 2157 | `0x50524c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2158 | `0x50524c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x50524c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x50524c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x50524c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x50524c` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x50524c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x50524c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x50524c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x50524c` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x50524c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x50524c` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x50524c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x50524c` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x50524c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x50524c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x50524c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x50524c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x50524c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x50524c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x50524c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x50524c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x50524c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x50524c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x50524c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x50524c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x50524c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x50524c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x50524c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x50524c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x50524c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x50524c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x50524c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x50524c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x50524c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x50524c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x50524c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x50524c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x50524c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x50524c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x50524c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x50524c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x50524c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x50524c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x50524c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x50524c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x505264` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x3198c0, 8), (unique, 0x10000af6, 8), (register, 0x4008, 2)` | Direct function call |
| 2204 | `0x505264` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2205 | `0x505264` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x505264` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x505264` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x505264` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x505264` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x505264` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x505264` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x505264` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x505264` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x505264` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x505264` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x505264` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x505264` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x505264` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x505264` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x505264` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x505264` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x505264` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x505264` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x505264` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x505264` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x505264` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x505264` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x505264` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x505264` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x505264` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x505264` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x505264` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x505264` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x505264` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x505264` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x505264` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x505264` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x505264` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x505264` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x505264` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x505264` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x505264` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x505264` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x505264` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x505264` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x505264` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x505264` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x505264` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x505264` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x505264` | **PTRSUB** | `(unique, 0x10000af6, 8)` | `(const, 0x0, 8), (const, 0xaf6dc0, 8)` | Pointer subtraction or struct field offset access |
| 2251 | `0x505270` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 2252 | `0x505284` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2253 | `0x505284` | **PTRSUB** | `(unique, 0x10000abe, 8)` | `(const, 0x0, 8), (const, 0x9f2184, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x505284` | **INT_ADD** | `(unique, 0x10001076, 8)` | `(register, 0x4040, 8), (const, 0x6676, 8)` | Integer addition |
| 2255 | `0x505284` | **PTRADD** | `(unique, 0x1000107e, 8)` | `(unique, 0x10000abe, 8), (unique, 0x10001076, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 2256 | `0x505284` | **PTRSUB** | `(unique, 0xe300, 8)` | `(unique, 0x1000107e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2257 | `0x505288` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 2258 | `0x505290` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2259 | `0x505298` | **BRANCH** | `` | `(ram, 0x506504, 1)` | Unconditional jump to target address |
| 2260 | `0x5052a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2261 | `0x5052a4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5052a4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5052a4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5052a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5052a4` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5052a4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5052a4` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5052a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5052a4` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5052a4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5052a4` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5052a4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5052a4` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5052a4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5052a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5052a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5052a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5052a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5052a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5052a4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5052a4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5052a4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5052a4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5052a4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5052a4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5052a4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5052a4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5052a4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5052a4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5052a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5052a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5052a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5052a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5052a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5052a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5052a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5052a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5052a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5052a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5052a4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5052a4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x5052a4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x5052a4` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x5052a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x5052a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x5052bc` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xa82509, 8)` | Pointer subtraction or struct field offset access |
| 2307 | `0x5052c0` | **BRANCH** | `` | `(ram, 0x5060c4, 1)` | Unconditional jump to target address |
| 2308 | `0x5052c0` | **COPY** | `(unique, 0x10001864, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2309 | `0x5052c0` | **COPY** | `(unique, 0x100018bc, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2310 | `0x5052cc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2311 | `0x5052cc` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x5052cc` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x5052cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x5052cc` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x5052cc` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x5052cc` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x5052cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x5052cc` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x5052cc` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x5052cc` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x5052cc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x5052cc` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x5052cc` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x5052cc` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x5052cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x5052cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x5052cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x5052cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x5052cc` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x5052cc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x5052cc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x5052cc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x5052cc` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x5052cc` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x5052cc` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x5052cc` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x5052cc` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x5052cc` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x5052cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x5052cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x5052cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x5052cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x5052cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x5052cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x5052cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x5052cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x5052cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x5052cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x5052cc` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x5052cc` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x5052cc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x5052cc` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x5052cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x5052cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x5052dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2356 | `0x5052dc` | **CBRANCH** | `` | `(ram, 0x5061fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2357 | `0x5052e8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001d0b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2358 | `0x5052e8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2359 | `0x5052e8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2360 | `0x5052e8` | **CAST** | `(unique, 0x10001d0b, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2361 | `0x5052f0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2362 | `0x5052f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x5052f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2364 | `0x5052f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2365 | `0x5052f8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2366 | `0x5052f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2367 | `0x5052f8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2368 | `0x5052fc` | **CBRANCH** | `` | `(ram, 0x5061fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2369 | `0x505300` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c76, 8)` | Load value from memory address |
| 2370 | `0x505300` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2371 | `0x505308` | **PTRADD** | `(unique, 0x10001d0f, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2372 | `0x505308` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10001d0f, 8)` | Type cast without changing bit representation |
| 2373 | `0x50530c` | **BRANCH** | `` | `(ram, 0x506200, 1)` | Unconditional jump to target address |
| 2374 | `0x505318` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2375 | `0x505318` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x505318` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x505318` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x505318` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x505318` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x505318` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x505318` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x505318` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x505318` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x505318` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x505318` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x505318` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x505318` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x505318` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x505318` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x505318` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x505318` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x505318` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x505318` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x505318` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x505318` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x505318` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x505318` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x505318` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x505318` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x505318` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x505318` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x505318` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x505318` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x505318` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x505318` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x505318` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x505318` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x505318` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x505318` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x505318` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x505318` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x505318` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x505318` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x505318` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x505318` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x505318` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x505318` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x505318` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x505318` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x505328` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2421 | `0x505334` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c7e, 8)` | Load value from memory address |
| 2422 | `0x505334` | **PTRSUB** | `(unique, 0x10000c7e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2423 | `0x505340` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001cff, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2424 | `0x505340` | **CAST** | `(unique, 0x10001cff, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2425 | `0x505348` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xb001b0, 4)` | P-code operation |
| 2426 | `0x50534c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2427 | `0x505350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d03, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2428 | `0x505350` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x505350` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x505350` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x505350` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x505350` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x505350` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x505350` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x505350` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x505350` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x505350` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x505350` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x505350` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x505350` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x505350` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x505350` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x505350` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x505350` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x505350` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x505350` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x505350` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x505350` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x505350` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x505350` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x505350` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x505350` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x505350` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x505350` | **PTRADD** | `(unique, 0x100012e7, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2455 | `0x505350` | **PTRSUB** | `(unique, 0x100012ef, 8)` | `(unique, 0x100012e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2456 | `0x505350` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100012ef, 8), (const, 0x6b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2457 | `0x505350` | **CAST** | `(unique, 0x10001d03, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2458 | `0x505354` | **BRANCH** | `` | `(ram, 0x5065a4, 1)` | Unconditional jump to target address |
| 2459 | `0x505360` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2460 | `0x505360` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x505360` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x505360` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x505360` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x505360` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x505360` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x505360` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x505360` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x505360` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x505360` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x505360` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x505360` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x505360` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x505360` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x505360` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x505360` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x505360` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x505360` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x505360` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x505360` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x505360` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x505360` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x505360` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x505360` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x505360` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x505360` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x505360` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x505360` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x505360` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x505360` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x505360` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x505360` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x505360` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x505360` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x505360` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x505360` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x505360` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x505360` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x505360` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x505360` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x505360` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x505360` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x505360` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x505360` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x505360` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x505370` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2506 | `0x505384` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2507 | `0x505384` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x505384` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x505384` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x505384` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x505384` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x505384` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x505384` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x505384` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x505384` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x505384` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x505384` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x505384` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x505384` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x505384` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x505384` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x505384` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x505384` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x505384` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x505384` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x505384` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x505384` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x505384` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x505384` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x505384` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x505384` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x505384` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x505384` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x505384` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x505384` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x505384` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x505384` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x505384` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x505384` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x505384` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x505384` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x505384` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x505384` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x505384` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x505384` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x505384` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x505384` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x505384` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x505384` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x505384` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x505384` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x505394` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2553 | `0x5053a0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 2554 | `0x5053ac` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 2555 | `0x5053ac` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x5053ac` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x5053ac` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x5053ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x5053ac` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x5053ac` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x5053ac` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x5053ac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x5053ac` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x5053ac` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x5053ac` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x5053ac` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x5053ac` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x5053ac` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x5053ac` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x5053ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x5053ac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x5053ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x5053ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x5053ac` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x5053ac` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x5053ac` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x5053ac` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x5053ac` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x5053ac` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x5053ac` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x5053ac` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x5053ac` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x5053ac` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x5053ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x5053ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x5053ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x5053ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x5053ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x5053ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x5053ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x5053ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x5053ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x5053ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x5053ac` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x5053ac` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x5053ac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5053ac` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5053ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5053ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5053b0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 2601 | `0x5053b8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x327e70, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 2602 | `0x5053b8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5053b8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5053b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5053b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5053b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5053b8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5053b8` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5053b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5053b8` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5053b8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5053b8` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5053b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5053b8` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5053b8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5053b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5053b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5053b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5053b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5053b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x5053b8` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5053b8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5053b8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x5053b8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5053b8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5053b8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x5053b8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x5053b8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x5053b8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x5053b8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x5053b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x5053b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x5053b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x5053b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x5053b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x5053b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x5053b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x5053b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x5053b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x5053b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x5053b8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x5053b8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x5053b8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x5053b8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x5053b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x5053b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x5053c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 2648 | `0x5053c8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2649 | `0x5053d4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2650 | `0x5053d4` | **PTRSUB** | `(unique, 0x10000b4e, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 2651 | `0x5053d4` | **PTRADD** | `(unique, 0x1000108e, 8)` | `(unique, 0x10000b4e, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2652 | `0x5053d4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000108e, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 2653 | `0x5053dc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 2654 | `0x5053e0` | **BRANCH** | `` | `(ram, 0x5065a4, 1)` | Unconditional jump to target address |
| 2655 | `0x5053ec` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2656 | `0x5053ec` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x5053ec` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x5053ec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x5053ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x5053ec` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x5053ec` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x5053ec` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x5053ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x5053ec` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x5053ec` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x5053ec` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x5053ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x5053ec` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x5053ec` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x5053ec` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x5053ec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x5053ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x5053ec` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x5053ec` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x5053ec` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x5053ec` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x5053ec` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x5053ec` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x5053ec` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x5053ec` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x5053ec` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x5053ec` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5053ec` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5053ec` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5053ec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5053ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5053ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5053ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5053ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5053ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5053ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5053ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5053ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5053ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5053ec` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5053ec` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5053ec` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5053ec` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5053ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5053ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x505400` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2702 | `0x50540c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c9e, 8)` | Load value from memory address |
| 2703 | `0x50540c` | **PTRSUB** | `(unique, 0x10000c9e, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2704 | `0x505410` | **INT_ZEXT** | `(unique, 0x48200, 8)` | `(unique, 0x10001cc7, 4)` | Zero-extend integer to a larger bit-width |
| 2705 | `0x505410` | **CAST** | `(unique, 0x10001cc7, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2706 | `0x505414` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001ccb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2707 | `0x505414` | **CAST** | `(unique, 0x10001ccb, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2708 | `0x505418` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2709 | `0x50541c` | **PTRADD** | `(unique, 0x10001307, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2710 | `0x50541c` | **PTRSUB** | `(unique, 0x1000130f, 8)` | `(unique, 0x10001307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2711 | `0x50541c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000130f, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2712 | `0x505420` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ccf, 8)` | Load value from memory address |
| 2713 | `0x505420` | **CAST** | `(unique, 0x10001ccf, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2714 | `0x505424` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x48200, 8), (const, 0x3, 8)` | Bitwise AND |
| 2715 | `0x505428` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x1b, 8)` | Left bit shift |
| 2716 | `0x505428` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4050, 8), (const, 0xffffffffe0000000, 8)` | Bitwise AND |
| 2717 | `0x505428` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x1000094a, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 2718 | `0x505428` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 2719 | `0x505428` | **INT_AND** | `(unique, 0x1000094a, 8)` | `(register, 0x4050, 8), (const, 0x7ffffff, 8)` | Bitwise AND |
| 2720 | `0x50542c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cd7, 8), (register, 0x4050, 8)` | Store value to memory address |
| 2721 | `0x50542c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x50542c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x50542c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x50542c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x50542c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x50542c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x50542c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x50542c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x50542c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x50542c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x50542c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x50542c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x50542c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x50542c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x50542c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x50542c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x50542c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x50542c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x50542c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x50542c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x50542c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x50542c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x50542c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x50542c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x50542c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x50542c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xab0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x50542c` | **CAST** | `(unique, 0x10001cd7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2748 | `0x505430` | **BRANCH** | `` | `(ram, 0x5065a4, 1)` | Unconditional jump to target address |
| 2749 | `0x50543c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2750 | `0x50543c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x50543c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x50543c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x50543c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x50543c` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x50543c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x50543c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x50543c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x50543c` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x50543c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x50543c` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x50543c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x50543c` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x50543c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x50543c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x50543c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x50543c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x50543c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x50543c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x50543c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x50543c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x50543c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x50543c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x50543c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x50543c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x50543c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x50543c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x50543c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x50543c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x50543c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x50543c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x50543c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x50543c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x50543c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x50543c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x50543c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x50543c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x50543c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x50543c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x50543c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x50543c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x50543c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x50543c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x50543c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x50543c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x50544c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2796 | `0x50544c` | **CBRANCH** | `` | `(ram, 0x506240, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2797 | `0x505458` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001caf, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2798 | `0x505458` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2799 | `0x505458` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2800 | `0x505458` | **CAST** | `(unique, 0x10001caf, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2801 | `0x505460` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2802 | `0x505460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2803 | `0x505464` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2804 | `0x505464` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2805 | `0x505468` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2806 | `0x505468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2807 | `0x505468` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2808 | `0x50546c` | **CBRANCH** | `` | `(ram, 0x506240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2809 | `0x505470` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cae, 8)` | Load value from memory address |
| 2810 | `0x505470` | **PTRSUB** | `(unique, 0x10000cae, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2811 | `0x505478` | **PTRADD** | `(unique, 0x10001cb3, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2812 | `0x505478` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x10001cb3, 8)` | Type cast without changing bit representation |
| 2813 | `0x50547c` | **BRANCH** | `` | `(ram, 0x506244, 1)` | Unconditional jump to target address |
| 2814 | `0x505488` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2815 | `0x505488` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x505488` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x505488` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x505488` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x505488` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x505488` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x505488` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x505488` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x505488` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x505488` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x505488` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x505488` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x505488` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x505488` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x505488` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x505488` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x505488` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x505488` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x505488` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x505488` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x505488` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x505488` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x505488` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x505488` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x505488` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x505488` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x505488` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x505488` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x505488` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x505488` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x505488` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x505488` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x505488` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x505488` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x505488` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x505488` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x505488` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x505488` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x505488` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x505488` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x505488` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x505488` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x505488` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x505488` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x505488` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x505498` | **CALL** | `` | `(ram, 0x3291b0, 8), (ram, 0xb001ac, 4), (ram, 0xb001b0, 4)` | Direct function call |
| 2861 | `0x505498` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x505498` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x505498` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x505498` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x505498` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x505498` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x505498` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x505498` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x505498` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x505498` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x505498` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x505498` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x505498` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x505498` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x505498` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x505498` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x505498` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x505498` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x505498` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x505498` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x505498` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x505498` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x505498` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x505498` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x505498` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x505498` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x505498` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x505498` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x505498` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x505498` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x505498` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x505498` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x505498` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x505498` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x505498` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x505498` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x505498` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x505498` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x505498` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x505498` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x505498` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x505498` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x505498` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x505498` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x505498` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa27, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x50549c` | **BRANCH** | `` | `(ram, 0x5065a0, 1)` | Unconditional jump to target address |
| 2907 | `0x5054a8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2908 | `0x5054a8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x5054a8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x5054a8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x5054a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x5054a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x5054a8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x5054a8` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x5054a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x5054a8` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x5054a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x5054a8` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x5054a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x5054a8` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x5054a8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x5054a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x5054a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x5054a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x5054a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x5054a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x5054a8` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x5054a8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x5054a8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x5054a8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x5054a8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x5054a8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x5054a8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x5054a8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x5054a8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x5054a8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x5054a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x5054a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x5054a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x5054a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x5054a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x5054a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x5054a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x5054a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x5054a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x5054a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x5054a8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x5054a8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x5054a8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x5054a8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x5054a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x5054a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x5054b8` | **CALL** | `` | `(ram, 0x3226a0, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 2954 | `0x5054b8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x5054b8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x5054b8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x5054b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x5054b8` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x5054b8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x5054b8` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x5054b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x5054b8` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x5054b8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x5054b8` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x5054b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x5054b8` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x5054b8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x5054b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x5054b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x5054b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x5054b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x5054b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x5054b8` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x5054b8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x5054b8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x5054b8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x5054b8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x5054b8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x5054b8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x5054b8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x5054b8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x5054b8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x5054b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x5054b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x5054b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x5054b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x5054b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x5054b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x5054b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x5054b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x5054b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x5054b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x5054b8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x5054b8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x5054b8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x5054b8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x5054b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x5054b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x5054bc` | **BRANCH** | `` | `(ram, 0x5065a0, 1)` | Unconditional jump to target address |
| 3000 | `0x5054c0` | **CALL** | `` | `(ram, 0x3270e0, 8)` | Direct function call |
| 3001 | `0x5054c0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x5054c0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x5054c0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x5054c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x5054c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x5054c0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x5054c0` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x5054c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x5054c0` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x5054c0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x5054c0` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x5054c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x5054c0` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x5054c0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x5054c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x5054c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x5054c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x5054c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x5054c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x5054c0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x5054c0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x5054c0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x5054c0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x5054c0` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x5054c0` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x5054c0` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x5054c0` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x5054c0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x5054c0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x5054c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x5054c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x5054c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x5054c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x5054c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x5054c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x5054c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x5054c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x5054c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x5054c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x5054c0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x5054c0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x5054c0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x5054c0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x5054c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x5054c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x5054c4` | **BRANCH** | `` | `(ram, 0x5065a0, 1)` | Unconditional jump to target address |
| 3047 | `0x5054d0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 3048 | `0x5054d0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x5054d0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x5054d0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x5054d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x5054d0` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x5054d0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x5054d0` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x5054d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x5054d0` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x5054d0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x5054d0` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x5054d0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x5054d0` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x5054d0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x5054d0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x5054d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x5054d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x5054d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x5054d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x5054d0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x5054d0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x5054d0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x5054d0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x5054d0` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x5054d0` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x5054d0` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x5054d0` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x5054d0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x5054d0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x5054d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x5054d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x5054d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x5054d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x5054d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x5054d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x5054d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x5054d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x5054d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x5054d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x5054d0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x5054d0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x5054d0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x5054d0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x5054d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x5054d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x99a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x5054e0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3094 | `0x5054e0` | **CBRANCH** | `` | `(ram, 0x506260, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3095 | `0x5054ec` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001c8b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3096 | `0x5054ec` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3097 | `0x5054ec` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3098 | `0x5054ec` | **CAST** | `(unique, 0x10001c8b, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3099 | `0x5054f4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3100 | `0x5054f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3101 | `0x5054f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3102 | `0x5054f8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3103 | `0x5054fc` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3104 | `0x5054fc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3105 | `0x5054fc` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3106 | `0x505500` | **CBRANCH** | `` | `(ram, 0x506260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3107 | `0x505504` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cbe, 8)` | Load value from memory address |
| 3108 | `0x505504` | **PTRSUB** | `(unique, 0x10000cbe, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3109 | `0x50550c` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3110 | `0x505510` | **BRANCH** | `` | `(ram, 0x506264, 1)` | Unconditional jump to target address |
| 3111 | `0x505514` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327020, 8)` | Direct function call |
| 3112 | `0x505514` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x505514` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x505514` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x505514` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x505514` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x505514` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x505514` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x505514` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x505514` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x505514` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x505514` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x505514` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x505514` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x505514` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x505514` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x505514` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x505514` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x505514` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x505514` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x505514` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x505514` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x505514` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x505514` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x505514` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x505514` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x505514` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x505514` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x505514` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x505514` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x505514` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x505514` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x505514` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x505514` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x505514` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x505514` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x505514` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x505514` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x505514` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x505514` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x505514` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x505514` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x505514` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x505514` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x505514` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x505514` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x50551c` | **BRANCH** | `` | `(ram, 0x506504, 1)` | Unconditional jump to target address |
| 3158 | `0x50552c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 3159 | `0x505530` | **COPY** | `(register, 0x4048, 8)` | `(unique, 0x10001c7b, 8)` | Direct copy/assignment of a value |
| 3160 | `0x505530` | **CAST** | `(unique, 0x10001c7b, 8)` | `(ram, 0xd436b0, 8)` | Type cast without changing bit representation |
| 3161 | `0x505534` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0xd436b8, 4)` | Direct copy/assignment of a value |
| 3162 | `0x505540` | **SUBPIECE** | `(stack, 0xfffffffffffffe94, 4)` | `(ram, 0xd436b0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 3163 | `0x50554c` | **COPY** | `(ram, 0xb001b0, 4)` | `(unique, 0x10001c83, 4)` | Direct copy/assignment of a value |
| 3164 | `0x50554c` | **SUBPIECE** | `(unique, 0x10000764, 4)` | `(ram, 0xd436b0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3165 | `0x50554c` | **CAST** | `(unique, 0x10001c83, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Type cast without changing bit representation |
| 3166 | `0x505550` | **COPY** | `(ram, 0xb001b4, 4)` | `(unique, 0x10001c87, 4)` | Direct copy/assignment of a value |
| 3167 | `0x505550` | **CAST** | `(unique, 0x10001c87, 4)` | `(ram, 0xd436b8, 4)` | Type cast without changing bit representation |
| 3168 | `0x505554` | **BRANCH** | `` | `(ram, 0x506598, 1)` | Unconditional jump to target address |
| 3169 | `0x505554` | **COPY** | `(unique, 0x10001988, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3170 | `0x505560` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3171 | `0x505560` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x505560` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x505560` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x505560` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x505560` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x505560` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x505560` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x505560` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x505560` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x505560` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x505560` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x505560` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x505560` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x505560` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x505560` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x505560` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x505560` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x505560` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x505560` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x505560` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x505560` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x505560` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x505560` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x505560` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x505560` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x505560` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x505560` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x505560` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x505560` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x505560` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x505560` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x505560` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x505560` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x505560` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x505560` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x505560` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x505560` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x505560` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x505560` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x505560` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x505560` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x505560` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x505560` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x505560` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x505560` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x954, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x505574` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3217 | `0x505580` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cc6, 8)` | Load value from memory address |
| 3218 | `0x505580` | **PTRSUB** | `(unique, 0x10000cc6, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3219 | `0x505588` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001c6f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3220 | `0x505588` | **CAST** | `(unique, 0x10001c6f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3221 | `0x50558c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3222 | `0x505590` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c73, 8), (ram, 0xb001b0, 4)` | Store value to memory address |
| 3223 | `0x505590` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x505590` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x505590` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x505590` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x505590` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x505590` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x505590` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x505590` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x505590` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x505590` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x505590` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x505590` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x505590` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x505590` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x505590` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x505590` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x505590` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x505590` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x505590` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x505590` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x505590` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x505590` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x505590` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x505590` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x505590` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x505590` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x971, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x505590` | **PTRADD** | `(unique, 0x10001337, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3250 | `0x505590` | **PTRSUB** | `(unique, 0x1000133f, 8)` | `(unique, 0x10001337, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3251 | `0x505590` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000133f, 8), (const, 0x1c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3252 | `0x505590` | **CAST** | `(unique, 0x10001c73, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3253 | `0x505594` | **BRANCH** | `` | `(ram, 0x5065a4, 1)` | Unconditional jump to target address |
| 3254 | `0x50559c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd90a00, 8)` | Pointer subtraction or struct field offset access |
| 3255 | `0x5055a0` | **BRANCH** | `` | `(ram, 0x5059cc, 1)` | Unconditional jump to target address |
| 3256 | `0x5055a0` | **COPY** | `(unique, 0x1000183c, 8)` | `(unique, 0x10001c67, 8)` | Direct copy/assignment of a value |
| 3257 | `0x5055a0` | **CAST** | `(unique, 0x10001c67, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3258 | `0x5055a4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 3259 | `0x5055b0` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 3260 | `0x5055b0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5055b0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x5055b0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x5055b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5055b0` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5055b0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5055b0` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5055b0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5055b0` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5055b0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x5055b0` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x5055b0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x5055b0` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x5055b0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x5055b0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x5055b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x5055b0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x5055b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x5055b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x5055b0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x5055b0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x5055b0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x5055b0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x5055b0` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x5055b0` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x5055b0` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x5055b0` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x5055b0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x5055b0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x5055b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x5055b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x5055b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x5055b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x5055b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x5055b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x5055b0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3296 | `0x5055b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3297 | `0x5055b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3298 | `0x5055b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x5055b0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x5055b0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x5055b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x5055b0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x5055b0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x5055b0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x5055bc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 3306 | `0x5055c0` | **INT_AND** | `(unique, 0x10001c33, 8)` | `(unique, 0x10001c2b, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 3307 | `0x5055c0` | **CAST** | `(unique, 0x10001c2b, 8)` | `(stack, 0xfffffffffffffea8, 8)` | Type cast without changing bit representation |
| 3308 | `0x5055c0` | **CAST** | `(stack, 0xfffffffffffffea8, 8)` | `(unique, 0x10001c33, 8)` | Type cast without changing bit representation |
| 3309 | `0x5055c4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10001c3b, 8), (unique, 0x10000a86, 8)` | Direct function call |
| 3310 | `0x5055c4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x5055c4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x5055c4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x5055c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x5055c4` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x5055c4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x5055c4` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x5055c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x5055c4` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5055c4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5055c4` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5055c4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5055c4` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5055c4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x5055c4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x5055c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5055c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5055c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5055c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5055c4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5055c4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5055c4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5055c4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x5055c4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x5055c4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x5055c4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x5055c4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5055c4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5055c4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5055c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5055c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5055c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5055c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5055c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5055c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5055c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x5055c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x5055c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x5055c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x5055c4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x5055c4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x5055c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x5055c4` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x5055c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x5055c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x5055c4` | **COPY** | `(unique, 0x10000a86, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 3356 | `0x5055c4` | **CAST** | `(unique, 0x10001c3b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3357 | `0x5055c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3358 | `0x5055c8` | **CBRANCH** | `` | `(ram, 0x5055d8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3359 | `0x5055cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 3360 | `0x5055d0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 3361 | `0x5055d4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10001c43, 8), (unique, 0x10001c4b, 8)` | Direct function call |
| 3362 | `0x5055d4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x5055d4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x5055d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x5055d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x5055d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x5055d4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x5055d4` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x5055d4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x5055d4` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x5055d4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x5055d4` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x5055d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x5055d4` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x5055d4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x5055d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x5055d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x5055d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x5055d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x5055d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x5055d4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x5055d4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x5055d4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x5055d4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x5055d4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x5055d4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x5055d4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x5055d4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x5055d4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x5055d4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x5055d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x5055d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x5055d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x5055d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x5055d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x5055d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x5055d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x5055d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x5055d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x5055d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x5055d4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x5055d4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x5055d4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x5055d4` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x5055d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x5055d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x5055d4` | **CAST** | `(unique, 0x10001c43, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3408 | `0x5055d4` | **CAST** | `(unique, 0x10001c4b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3409 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3410 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3411 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3413 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (stack, 0xfffffffffffffeb6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3415 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3416 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (stack, 0xfffffffffffffed0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (stack, 0xfffffffffffffeda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3419 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (stack, 0xfffffffffffffeee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3421 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (stack, 0xffffffffffffff02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3423 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3424 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3425 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3426 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3427 | `0x5055d8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3428 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3429 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3430 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3431 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3432 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3433 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3434 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3435 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3436 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3437 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3438 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3439 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3441 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3443 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3445 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3447 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3448 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3451 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3453 | `0x5055d8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x5055e0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 3455 | `0x5055e0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x5055e0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x5055e0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x5055e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x5055e0` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x5055e0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x5055e0` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x5055e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x5055e0` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x5055e0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x5055e0` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x5055e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x5055e0` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x5055e0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x5055e0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x5055e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x5055e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3472 | `0x5055e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x5055e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x5055e0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x5055e0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x5055e0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x5055e0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x5055e0` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x5055e0` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x5055e0` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x5055e0` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x5055e0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x5055e0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x5055e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x5055e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x5055e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x5055e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3488 | `0x5055e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3489 | `0x5055e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3490 | `0x5055e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3491 | `0x5055e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x5055e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x5055e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x5055e0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x5055e0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x5055e0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x5055e0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x5055e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x5055e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x505610` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 3501 | `0x505614` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 3502 | `0x505618` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 3503 | `0x505620` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 3504 | `0x505628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 3505 | `0x50562c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x10001c53, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3506 | `0x50562c` | **CAST** | `(unique, 0x10001c53, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3507 | `0x505634` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x10001c57, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 3508 | `0x505634` | **CAST** | `(unique, 0x10001c57, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3509 | `0x505638` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x10001c5b, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 3510 | `0x505638` | **CAST** | `(unique, 0x10001c5b, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3511 | `0x50563c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a870, 8), (const, 0x0, 1), (unique, 0x10001c5f, 8), (regist...` | Direct function call |
| 3512 | `0x50563c` | **SUBPIECE** | `(register, 0x4010, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3513 | `0x50563c` | **SUBPIECE** | `(register, 0x4018, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3514 | `0x50563c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3515 | `0x50563c` | **SUBPIECE** | `(register, 0x4028, 1)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3516 | `0x50563c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x50563c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x50563c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x50563c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x50563c` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x50563c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x50563c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x50563c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x50563c` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x50563c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x50563c` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x50563c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x50563c` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x50563c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x50563c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x50563c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x50563c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x50563c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x50563c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x50563c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x50563c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x50563c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x50563c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x50563c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x50563c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x50563c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x50563c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x50563c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x50563c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x50563c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x50563c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x50563c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x50563c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x50563c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x50563c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x50563c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x50563c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x50563c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3554 | `0x50563c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3555 | `0x50563c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3556 | `0x50563c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3557 | `0x50563c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3558 | `0x50563c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3559 | `0x50563c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3560 | `0x50563c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x947, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x50563c` | **CAST** | `(unique, 0x10001c5f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3562 | `0x505644` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 3563 | `0x505648` | **BRANCH** | `` | `(ram, 0x506594, 1)` | Unconditional jump to target address |
| 3564 | `0x505648` | **COPY** | `(unique, 0x1000199c, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 3565 | `0x505654` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 3566 | `0x505654` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x505654` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x505654` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x505654` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x505654` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x505654` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x505654` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x505654` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x505654` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x505654` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x505654` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x505654` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x505654` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x505654` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x505654` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x505654` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x505654` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x505654` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x505654` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x505654` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x505654` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x505654` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x505654` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x505654` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x505654` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3591 | `0x505654` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3592 | `0x505654` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3593 | `0x505654` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3594 | `0x505654` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3595 | `0x505654` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x505654` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x505654` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x505654` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x505654` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x505654` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x505654` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x505654` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x505654` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x505654` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x505654` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x505654` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x505654` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x505654` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x505654` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x505654` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x505668` | **CALL** | `` | `(ram, 0x32fda0, 8), (register, 0x4000, 1), (register, 0x4008, 1), (re...` | Direct function call |
| 3612 | `0x505668` | **SUBPIECE** | `(register, 0x4000, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3613 | `0x505668` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3614 | `0x505668` | **SUBPIECE** | `(register, 0x4010, 1)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3615 | `0x505668` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x505668` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x505668` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x505668` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x505668` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x505668` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x505668` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x505668` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x505668` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x505668` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x505668` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x505668` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x505668` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x505668` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x505668` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3630 | `0x505668` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3631 | `0x505668` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3632 | `0x505668` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3633 | `0x505668` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3634 | `0x505668` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3635 | `0x505668` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3636 | `0x505668` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3637 | `0x505668` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3638 | `0x505668` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3639 | `0x505668` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3640 | `0x505668` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3641 | `0x505668` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3642 | `0x505668` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3643 | `0x505668` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3644 | `0x505668` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3645 | `0x505668` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3646 | `0x505668` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x505668` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x505668` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x505668` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x505668` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x505668` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x505668` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x505668` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x505668` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x505668` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x505668` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x505668` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x505668` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x505668` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x50566c` | **BRANCH** | `` | `(ram, 0x5065a0, 1)` | Unconditional jump to target address |
| 3661 | `0x505678` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3662 | `0x505678` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x505678` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x505678` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x505678` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x505678` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x505678` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x505678` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x505678` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x505678` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x505678` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x505678` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x505678` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x505678` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x505678` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x505678` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x505678` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x505678` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x505678` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x505678` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x505678` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x505678` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x505678` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x505678` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x505678` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x505678` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x505678` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x505678` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x505678` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x505678` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x505678` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x505678` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x505678` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x505678` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x505678` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x505678` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x505678` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x505678` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x505678` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x505678` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x505678` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x505678` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x505678` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x505678` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x505678` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x505678` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x891, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x505688` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x325410, 8), (register, 0x4000, 1)` | Direct function call |
| 3708 | `0x505688` | **SUBPIECE** | `(register, 0x4000, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3709 | `0x505688` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x505688` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x505688` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x505688` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x505688` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x505688` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x505688` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x505688` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x505688` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x505688` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x505688` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x505688` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x505688` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x505688` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x505688` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x505688` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x505688` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x505688` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x505688` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x505688` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x505688` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x505688` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x505688` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x505688` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x505688` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x505688` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x505688` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x505688` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x505688` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x505688` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x505688` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x505688` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x505688` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x505688` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x505688` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x505688` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x505688` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x505688` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3747 | `0x505688` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3748 | `0x505688` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3749 | `0x505688` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3750 | `0x505688` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3751 | `0x505688` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3752 | `0x505688` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3753 | `0x505688` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x899, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3754 | `0x50568c` | **BRANCH** | `` | `(ram, 0x5056ac, 1)` | Unconditional jump to target address |
| 3755 | `0x505698` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3756 | `0x505698` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x505698` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x505698` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x505698` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x505698` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x505698` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x505698` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x505698` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x505698` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x505698` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x505698` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x505698` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x505698` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x505698` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x505698` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x505698` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x505698` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x505698` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x505698` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x505698` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x505698` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x505698` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x505698` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x505698` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x505698` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x505698` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x505698` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x505698` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x505698` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x505698` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x505698` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3787 | `0x505698` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x505698` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x505698` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x505698` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x505698` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x505698` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x505698` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x505698` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x505698` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x505698` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x505698` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x505698` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x505698` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x505698` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x87f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x5056a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3264c0, 8), (register, 0x4000, 1)` | Direct function call |
| 3802 | `0x5056a8` | **SUBPIECE** | `(register, 0x4000, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3803 | `0x5056a8` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x5056a8` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x5056a8` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x5056a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x5056a8` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3808 | `0x5056a8` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x5056a8` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x5056a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x5056a8` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x5056a8` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x5056a8` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x5056a8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x5056a8` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x5056a8` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x5056a8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x5056a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x5056a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x5056a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x5056a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x5056a8` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x5056a8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x5056a8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x5056a8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x5056a8` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x5056a8` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x5056a8` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x5056a8` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x5056a8` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x5056a8` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x5056a8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x5056a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x5056a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x5056a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x5056a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x5056a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x5056a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x5056a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x5056a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x5056a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x5056a8` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x5056a8` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x5056a8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x5056a8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x5056a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x5056a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x5056ac` | **INT_SEXT** | `(unique, 0x7c200, 4)` | `(register, 0x4000, 1)` | Sign-extend integer to a larger bit-width |
| 3849 | `0x5056ac` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3850 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3851 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3852 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3853 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3854 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (stack, 0xfffffffffffffeb6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3855 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3856 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3857 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (stack, 0xfffffffffffffed0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3858 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (stack, 0xfffffffffffffeda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3859 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3860 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (stack, 0xfffffffffffffeee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3861 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3862 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (stack, 0xffffffffffffff02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3863 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3864 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3865 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3866 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3867 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3868 | `0x5056ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3869 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3870 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3871 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3872 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3873 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3874 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3875 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3876 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3877 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3878 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3879 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3880 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3881 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3882 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3883 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3884 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3885 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3886 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3887 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3888 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3889 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3890 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3892 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3893 | `0x5056ac` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3894 | `0x5056b4` | **BRANCH** | `` | `(ram, 0x506594, 1)` | Unconditional jump to target address |
| 3895 | `0x5056b4` | **COPY** | `(unique, 0x10001998, 4)` | `(unique, 0x7c200, 4)` | Direct copy/assignment of a value |
| 3896 | `0x5056c0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 3897 | `0x5056c0` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3898 | `0x5056c0` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x5056c0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x5056c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x5056c0` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x5056c0` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x5056c0` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x5056c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x5056c0` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x5056c0` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x5056c0` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x5056c0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x5056c0` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x5056c0` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x5056c0` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x5056c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x5056c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x5056c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x5056c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x5056c0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x5056c0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x5056c0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x5056c0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x5056c0` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x5056c0` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x5056c0` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x5056c0` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x5056c0` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x5056c0` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x5056c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x5056c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x5056c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x5056c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x5056c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x5056c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x5056c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x5056c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x5056c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x5056c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x5056c0` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x5056c0` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x5056c0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x5056c0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x5056c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x5056c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3942 | `0x5056d4` | **CALL** | `` | `(ram, 0x32d7f0, 8), (register, 0x4000, 1), (register, 0x4008, 1), (re...` | Direct function call |
| 3943 | `0x5056d4` | **SUBPIECE** | `(register, 0x4000, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3944 | `0x5056d4` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3945 | `0x5056d4` | **SUBPIECE** | `(register, 0x4010, 1)` | `(ram, 0xb001b4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3946 | `0x5056d4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3947 | `0x5056d4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3948 | `0x5056d4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x5056d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x5056d4` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x5056d4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x5056d4` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x5056d4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x5056d4` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x5056d4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x5056d4` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x5056d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x5056d4` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x5056d4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x5056d4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x5056d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x5056d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x5056d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x5056d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x5056d4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x5056d4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x5056d4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x5056d4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x5056d4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x5056d4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x5056d4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x5056d4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x5056d4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x5056d4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x5056d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x5056d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x5056d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x5056d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3979 | `0x5056d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3980 | `0x5056d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3981 | `0x5056d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3982 | `0x5056d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3983 | `0x5056d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3984 | `0x5056d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3985 | `0x5056d4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x5056d4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x5056d4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x5056d4` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x5056d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x5056d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x87a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x5056d8` | **BRANCH** | `` | `(ram, 0x5065a0, 1)` | Unconditional jump to target address |
| 3992 | `0x5056e4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3993 | `0x5056e4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x5056e4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x5056e4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x5056e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x5056e4` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x5056e4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x5056e4` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x5056e4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x5056e4` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x5056e4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x5056e4` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x5056e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x5056e4` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x5056e4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x5056e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x5056e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x5056e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x5056e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x5056e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x5056e4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x5056e4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x5056e4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x5056e4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4016 | `0x5056e4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4017 | `0x5056e4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4018 | `0x5056e4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x5056e4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x5056e4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x5056e4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x5056e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x5056e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x5056e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x5056e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x5056e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x5056e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x5056e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x5056e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x5056e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x5056e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x5056e4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x5056e4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x5056e4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x5056e4` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x5056e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x5056e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x5056f4` | **CALL** | `` | `(ram, 0x31c6f0, 8), (register, 0x4000, 1)` | Direct function call |
| 4039 | `0x5056f4` | **SUBPIECE** | `(register, 0x4000, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4040 | `0x5056f4` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x5056f4` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x5056f4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x5056f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x5056f4` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x5056f4` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x5056f4` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x5056f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x5056f4` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x5056f4` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x5056f4` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x5056f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x5056f4` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x5056f4` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x5056f4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x5056f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x5056f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x5056f4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x5056f4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x5056f4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x5056f4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x5056f4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x5056f4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x5056f4` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x5056f4` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x5056f4` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x5056f4` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x5056f4` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x5056f4` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x5056f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x5056f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x5056f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x5056f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x5056f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x5056f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x5056f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x5056f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x5056f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x5056f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x5056f4` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x5056f4` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x5056f4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x5056f4` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x5056f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x5056f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x863, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x5056f8` | **BRANCH** | `` | `(ram, 0x5065a0, 1)` | Unconditional jump to target address |
| 4086 | `0x505704` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4087 | `0x505704` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x505704` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x505704` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x505704` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x505704` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x505704` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x505704` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x505704` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x505704` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x505704` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(register, 0x4048, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x505704` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x505704` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x505704` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x505704` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x505704` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x505704` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x505704` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x505704` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x505704` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x505704` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x505704` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x505704` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x505704` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x505704` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x505704` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x505704` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x505704` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x505704` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x505704` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x505704` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x505704` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x505704` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x505704` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x505704` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x505704` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x505704` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x72c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x505704` | **COPY** | `(unique, 0x10001784, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4124 | `0x505704` | **COPY** | `(unique, 0x100017a8, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 4125 | `0x505710` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 4126 | `0x505724` | **INT_AND** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 4127 | `0x505730` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 4128 | `0x505730` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x505730` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x505730` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x505730` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x505730` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x505730` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x505730` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x505730` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x505730` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x505730` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x505730` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x505730` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x505730` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x505730` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x505730` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x505730` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x505730` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x505730` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x505730` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x505730` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x505730` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x505730` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x505730` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x505730` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x505730` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x505730` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x505730` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4155 | `0x505730` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x505730` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x505730` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x505730` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x505730` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x505730` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x505730` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x505730` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x505730` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x50573c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 4165 | `0x505740` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10001b8b, 8), (unique, 0x10000a96, 8)` | Direct function call |
| 4166 | `0x505740` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x505740` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x505740` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x505740` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x505740` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x505740` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x505740` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x505740` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x505740` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x505740` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x505740` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x505740` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x505740` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x505740` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x505740` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x505740` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x505740` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x505740` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x505740` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x505740` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x505740` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x505740` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x505740` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x505740` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4190 | `0x505740` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x505740` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x505740` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x505740` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x505740` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x505740` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x505740` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x505740` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x505740` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x505740` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x505740` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x505740` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x505740` | **COPY** | `(unique, 0x10000a96, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 4203 | `0x505740` | **CAST** | `(unique, 0x10001b8b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4204 | `0x505744` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4205 | `0x505744` | **CBRANCH** | `` | `(ram, 0x505754, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4206 | `0x505748` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 4207 | `0x50574c` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 4208 | `0x505750` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10001b93, 8), (unique, 0x10001b9b, 8)` | Direct function call |
| 4209 | `0x505750` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x505750` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x505750` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x505750` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x505750` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x505750` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x505750` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x505750` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x505750` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x505750` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x505750` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x505750` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x505750` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x505750` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x505750` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x505750` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x505750` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x505750` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x505750` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x505750` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4229 | `0x505750` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4230 | `0x505750` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4231 | `0x505750` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x505750` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x505750` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x505750` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x505750` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x505750` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x505750` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x505750` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x505750` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x505750` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x505750` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x505750` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x505750` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x505750` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x753, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x505750` | **CAST** | `(unique, 0x10001b93, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4246 | `0x505750` | **CAST** | `(unique, 0x10001b9b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4247 | `0x505754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4248 | `0x505754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4249 | `0x505754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4250 | `0x505754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4251 | `0x505754` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (stack, 0xfffffffffffffeb6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4252 | `0x505754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4253 | `0x505754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4254 | `0x505754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4255 | `0x505754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4256 | `0x505754` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4257 | `0x505754` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4258 | `0x505754` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4259 | `0x505754` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4260 | `0x505754` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4261 | `0x505754` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4262 | `0x505754` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4263 | `0x505754` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4264 | `0x505754` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4265 | `0x505754` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4266 | `0x505754` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4267 | `0x505754` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4268 | `0x505754` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4269 | `0x505754` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4270 | `0x505754` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4271 | `0x505754` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4272 | `0x505754` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4273 | `0x505754` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4274 | `0x505754` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4275 | `0x505754` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4276 | `0x505754` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4277 | `0x505754` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4278 | `0x505754` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4279 | `0x505754` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4280 | `0x505754` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4281 | `0x505754` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4282 | `0x505754` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4283 | `0x505754` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4284 | `0x505760` | **INT_AND** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 4285 | `0x505764` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 4286 | `0x505764` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x505764` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x505764` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x505764` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x505764` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x505764` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x505764` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x505764` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x505764` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x505764` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x505764` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x505764` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x505764` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x505764` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x505764` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x505764` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x505764` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x505764` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x505764` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x505764` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x505764` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x505764` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x505764` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x505764` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x505764` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x505764` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x505764` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x505764` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x505764` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x505764` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x505764` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x505764` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x505764` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x505764` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x505764` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x505764` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x75c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x505770` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4323 | `0x505774` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10001ba3, 8), (unique, 0x10000aa6, 8)` | Direct function call |
| 4324 | `0x505774` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x505774` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x505774` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x505774` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x505774` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x505774` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x505774` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x505774` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x505774` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x505774` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x505774` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x505774` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x505774` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x505774` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x505774` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x505774` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x505774` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x505774` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x505774` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x505774` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x505774` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x505774` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x505774` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x505774` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x505774` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x505774` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x505774` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x505774` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x505774` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x505774` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x505774` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x505774` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x505774` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x505774` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x505774` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x505774` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x505774` | **COPY** | `(unique, 0x10000aa6, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 4361 | `0x505774` | **CAST** | `(unique, 0x10001ba3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4362 | `0x505778` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4363 | `0x505778` | **CBRANCH** | `` | `(ram, 0x505788, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4364 | `0x50577c` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff68, 8)` | Pointer subtraction or struct field offset access |
| 4365 | `0x505780` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4366 | `0x505784` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x10001bab, 8), (unique, 0x10001bb3, 8)` | Direct function call |
| 4367 | `0x505784` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x505784` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x505784` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x505784` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x505784` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x505784` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x505784` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x505784` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x505784` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x505784` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x505784` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x505784` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x505784` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x505784` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x505784` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x505784` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x505784` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x505784` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x505784` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x505784` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x505784` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x505784` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x505784` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x505784` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x505784` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x505784` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x505784` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x505784` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x505784` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x505784` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x505784` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x505784` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x505784` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x505784` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x505784` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x505784` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x76d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x505784` | **CAST** | `(unique, 0x10001bab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4404 | `0x505784` | **CAST** | `(unique, 0x10001bb3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4405 | `0x505788` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4406 | `0x505788` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4407 | `0x505788` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4408 | `0x505788` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4409 | `0x505788` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (stack, 0xfffffffffffffeb6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4410 | `0x505788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4411 | `0x505788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4412 | `0x505788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4413 | `0x505788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4414 | `0x505788` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4415 | `0x505788` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4416 | `0x505788` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4417 | `0x505788` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4418 | `0x505788` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4419 | `0x505788` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4420 | `0x505788` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4421 | `0x505788` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4422 | `0x505788` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4423 | `0x505788` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4424 | `0x505788` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4425 | `0x505788` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4426 | `0x505788` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4427 | `0x505788` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4428 | `0x505788` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4429 | `0x505788` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4430 | `0x505788` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4431 | `0x505788` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4432 | `0x505788` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4433 | `0x505788` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4434 | `0x505788` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4435 | `0x505788` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4436 | `0x505788` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4437 | `0x505788` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4438 | `0x505788` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4439 | `0x505788` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4440 | `0x505788` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4441 | `0x50578c` | **PTRSUB** | `(unique, 0x1000134f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 4442 | `0x50578c` | **PTRSUB** | `(unique, 0x1000135f, 8)` | `(unique, 0x1000134f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4443 | `0x50578c` | **PTRSUB** | `(unique, 0x1000136f, 8)` | `(unique, 0x1000135f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4444 | `0x50578c` | **PTRSUB** | `(unique, 0x1000137f, 8)` | `(unique, 0x1000136f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4445 | `0x50578c` | **INT_ADD** | `(unique, 0x10001bc3, 8)` | `(unique, 0x10001bbb, 8), (const, 0x2, 8)` | Integer addition |
| 4446 | `0x50578c` | **CAST** | `(unique, 0x10001bbb, 8)` | `(unique, 0x1000137f, 8)` | Type cast without changing bit representation |
| 4447 | `0x50578c` | **CAST** | `(unique, 0x10000d3e, 8)` | `(unique, 0x10001bc3, 8)` | Type cast without changing bit representation |
| 4448 | `0x505794` | **PTRSUB** | `(unique, 0x1000138f, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 4449 | `0x505794` | **PTRSUB** | `(unique, 0x1000139f, 8)` | `(unique, 0x1000138f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4450 | `0x505794` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000139f, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 4451 | `0x50579c` | **PTRSUB** | `(unique, 0x100013b7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 4452 | `0x50579c` | **PTRSUB** | `(unique, 0x100013c7, 8)` | `(unique, 0x100013b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4453 | `0x50579c` | **INT_ADD** | `(unique, 0x10001bd3, 8)` | `(unique, 0x10001bcb, 8), (const, 0x6, 8)` | Integer addition |
| 4454 | `0x50579c` | **CAST** | `(unique, 0x10001bcb, 8)` | `(unique, 0x100013c7, 8)` | Type cast without changing bit representation |
| 4455 | `0x50579c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001bd3, 8)` | Type cast without changing bit representation |
| 4456 | `0x5057a4` | **PTRSUB** | `(unique, 0x100013d7, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 4457 | `0x5057a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013d7, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4458 | `0x5057ac` | **COPY** | `(register, 0x40d8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4459 | `0x5057b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeda, 8)` | Pointer subtraction or struct field offset access |
| 4460 | `0x5057b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee4, 8)` | Pointer subtraction or struct field offset access |
| 4461 | `0x5057bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffeee, 8)` | Pointer subtraction or struct field offset access |
| 4462 | `0x5057c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 4463 | `0x5057c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff02, 8)` | Pointer subtraction or struct field offset access |
| 4464 | `0x5057c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff0c, 8)` | Pointer subtraction or struct field offset access |
| 4465 | `0x5057d0` | **INT_AND** | `(unique, 0x10001be3, 8)` | `(unique, 0x10001bdb, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 4466 | `0x5057d0` | **CAST** | `(unique, 0x10001bdb, 8)` | `(stack, 0xfffffffffffffea8, 8)` | Type cast without changing bit representation |
| 4467 | `0x5057d0` | **CAST** | `(stack, 0xfffffffffffffea8, 8)` | `(unique, 0x10001be3, 8)` | Type cast without changing bit representation |
| 4468 | `0x5057d4` | **SUBPIECE** | `(stack, 0xfffffffffffffeb3, 1)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x3, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4469 | `0x5057d4` | **SUBPIECE** | `(stack, 0xfffffffffffffeb0, 2)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 4470 | `0x5057d4` | **INT_ZEXT** | `(stack, 0xfffffffffffffeb0, 3)` | `(stack, 0xfffffffffffffeb0, 2)` | Zero-extend integer to a larger bit-width |
| 4471 | `0x5057d4` | **PIECE** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb3, 1), (stack, 0xfffffffffffffeb0, 3)` | Concatenate two values into a larger one |
| 4472 | `0x5057d8` | **COPY** | `(stack, 0xfffffffffffffebc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4473 | `0x5057dc` | **COPY** | `(stack, 0xfffffffffffffec6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4474 | `0x5057e0` | **COPY** | `(stack, 0xfffffffffffffed0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4475 | `0x5057e4` | **COPY** | `(stack, 0xfffffffffffffeda, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4476 | `0x5057e8` | **COPY** | `(stack, 0xfffffffffffffee4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4477 | `0x5057ec` | **COPY** | `(stack, 0xfffffffffffffeee, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4478 | `0x5057f0` | **COPY** | `(stack, 0xfffffffffffffef8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4479 | `0x5057f4` | **COPY** | `(stack, 0xffffffffffffff02, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4480 | `0x5057f8` | **COPY** | `(stack, 0xffffffffffffff0c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4481 | `0x505800` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4482 | `0x505800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (stack, 0xfffffffffffffe90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4483 | `0x505800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (stack, 0xfffffffffffffe98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4484 | `0x505800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (stack, 0xfffffffffffffea8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4485 | `0x505800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4486 | `0x505800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (stack, 0xfffffffffffffeb6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4487 | `0x505800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (stack, 0xfffffffffffffebc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4488 | `0x505800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (stack, 0xfffffffffffffec6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4489 | `0x505800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (stack, 0xfffffffffffffed0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4490 | `0x505800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (stack, 0xfffffffffffffeda, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4491 | `0x505800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (stack, 0xfffffffffffffee4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4492 | `0x505800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (stack, 0xfffffffffffffeee, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4493 | `0x505800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (stack, 0xfffffffffffffef8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4494 | `0x505800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (stack, 0xffffffffffffff02, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4495 | `0x505800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (stack, 0xffffffffffffff0c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4496 | `0x505800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (stack, 0xffffffffffffff30, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4497 | `0x505800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4498 | `0x505800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4499 | `0x505800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4500 | `0x505800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (stack, 0xffffffffffffff78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4501 | `0x505800` | **MULTIEQUAL** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (ram, 0x95f838, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4502 | `0x505800` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4503 | `0x505800` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4504 | `0x505800` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4505 | `0x505800` | **MULTIEQUAL** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (ram, 0xa9a5b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4506 | `0x505800` | **MULTIEQUAL** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (ram, 0xa9a5b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4507 | `0x505800` | **MULTIEQUAL** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (ram, 0xa9a5c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4508 | `0x505800` | **MULTIEQUAL** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (ram, 0xa9a5c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4509 | `0x505800` | **MULTIEQUAL** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (ram, 0xaff3b4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4510 | `0x505800` | **MULTIEQUAL** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (ram, 0xaff3b5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4511 | `0x505800` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4512 | `0x505800` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x505800` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x505800` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4515 | `0x505800` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4516 | `0x505800` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4517 | `0x505800` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4518 | `0x505800` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4519 | `0x505800` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4520 | `0x505800` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4521 | `0x505800` | **MULTIEQUAL** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (ram, 0xd436b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4522 | `0x505800` | **MULTIEQUAL** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (ram, 0xd436b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x505800` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4524 | `0x505800` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4525 | `0x505800` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4526 | `0x505800` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4527 | `0x505800` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 4528 | `0x50580c` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 4529 | `0x50580c` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4530 | `0x50580c` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4531 | `0x50580c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4532 | `0x50580c` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4533 | `0x50580c` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4534 | `0x50580c` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4535 | `0x50580c` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4536 | `0x50580c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x50580c` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x50580c` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x50580c` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x50580c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x50580c` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x50580c` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x50580c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x50580c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x50580c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x50580c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x50580c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x50580c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x50580c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x50580c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x50580c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x50580c` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x50580c` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x50580c` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x50580c` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x50580c` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4557 | `0x50580c` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x50580c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x50580c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x50580c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x50580c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x50580c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x50580c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x50580c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x50580c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x50580c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x50580c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4568 | `0x50580c` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4569 | `0x50580c` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4570 | `0x50580c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4571 | `0x50580c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4572 | `0x50580c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4573 | `0x50580c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4574 | `0x505810` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 4575 | `0x505818` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10001beb, 8), (unique, 0x10000ab6, 8)` | Direct function call |
| 4576 | `0x505818` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4577 | `0x505818` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4578 | `0x505818` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4579 | `0x505818` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4580 | `0x505818` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4581 | `0x505818` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4582 | `0x505818` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4583 | `0x505818` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4584 | `0x505818` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4585 | `0x505818` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4586 | `0x505818` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4587 | `0x505818` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4588 | `0x505818` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4589 | `0x505818` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4590 | `0x505818` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4591 | `0x505818` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4592 | `0x505818` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4593 | `0x505818` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4594 | `0x505818` | **INDIRECT** | `(stack, 0xffffffffffffff78, 8)` | `(stack, 0xffffffffffffff78, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4595 | `0x505818` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4596 | `0x505818` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4597 | `0x505818` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4598 | `0x505818` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4599 | `0x505818` | **INDIRECT** | `(ram, 0xa9a5b0, 4)` | `(ram, 0xa9a5b0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4600 | `0x505818` | **INDIRECT** | `(ram, 0xa9a5b4, 4)` | `(ram, 0xa9a5b4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4601 | `0x505818` | **INDIRECT** | `(ram, 0xa9a5c4, 4)` | `(ram, 0xa9a5c4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4602 | `0x505818` | **INDIRECT** | `(ram, 0xa9a5c8, 4)` | `(ram, 0xa9a5c8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4603 | `0x505818` | **INDIRECT** | `(ram, 0xaff3b4, 1)` | `(ram, 0xaff3b4, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4604 | `0x505818` | **INDIRECT** | `(ram, 0xaff3b5, 1)` | `(ram, 0xaff3b5, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4605 | `0x505818` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4606 | `0x505818` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4607 | `0x505818` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4608 | `0x505818` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4609 | `0x505818` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4610 | `0x505818` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4611 | `0x505818` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4612 | `0x505818` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4613 | `0x505818` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4614 | `0x505818` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4615 | `0x505818` | **INDIRECT** | `(ram, 0xd436b0, 8)` | `(ram, 0xd436b0, 8), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4616 | `0x505818` | **INDIRECT** | `(ram, 0xd436b8, 4)` | `(ram, 0xd436b8, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4617 | `0x505818` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4618 | `0x505818` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4619 | `0x505818` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4620 | `0x505818` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x802, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4621 | `0x505818` | **COPY** | `(unique, 0x10000ab6, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 4622 | `0x505818` | **CAST** | `(unique, 0x10001beb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4623 | `0x50581c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4624 | `0x50581c` | **CBRANCH** | `` | `(ram, 0x50582c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4625 | `0x505820` | **PTRSUB** | `(unique, 0x10000dae, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffea8, 8)` | Pointer subtraction or struct field offset access |
| 4626 | `0x505820` | **PTRSUB** | `(unique, 0x100013ef, 8)` | `(unique, 0x10000dae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4627 | `0x505820` | **PTRSUB** | `(unique, 0x100013ff, 8)` | `(unique, 0x100013ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4628 | `0x505820` | **PTRSUB** | `(unique, 0x1000140f, 8)` | `(unique, 0x100013ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4629 | `0x505820` | **INT_ADD** | `(unique, 0x10001bfb, 8)` | `(unique, 0x10001bf3, 8), (register, 0x40d8, 8)` | Integer addition |
| 4630 | `0x505820` | **CAST** | `(unique, 0x10001bf3, 8)` | `(unique, 0x1000140f, 8)` | Type cast without changing bit representation |
| 4631 | `0x505820` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10001bfb, 8)` | Type cast without changing bit representation |
| 4632 | `0x505824` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff44, 8)` | Pointer subtraction or struct field offset access |
| 4633 | `0x505828` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x24100, 8), (unique, 0x10001c03, 8)` | Direct function call |
| 4634 | `0x505828` | **INDIRECT** | `(stack, 0xfffffffffffffe90, 8)` | `(stack, 0xfffffffffffffe90, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4635 | `0x505828` | **INDIRECT** | `(stack, 0xfffffffffffffe98, 4)` | `(stack, 0xfffffffffffffe98, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4636 | `0x505828` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 8)` | `(stack, 0xfffffffffffffea8, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4637 | `0x505828` | **INDIRECT** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4638 | `0x505828` | **INDIRECT** | `(stack, 0xfffffffffffffeb6, 2)` | `(stack, 0xfffffffffffffeb6, 2), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4639 | `0x505828` | **INDIRECT** | `(stack, 0xfffffffffffffebc, 1)` | `(stack, 0xfffffffffffffebc, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4640 | `0x505828` | **INDIRECT** | `(stack, 0xfffffffffffffec6, 1)` | `(stack, 0xfffffffffffffec6, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4641 | `0x505828` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 1)` | `(stack, 0xfffffffffffffed0, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4642 | `0x505828` | **INDIRECT** | `(stack, 0xfffffffffffffeda, 1)` | `(stack, 0xfffffffffffffeda, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4643 | `0x505828` | **INDIRECT** | `(stack, 0xfffffffffffffee4, 1)` | `(stack, 0xfffffffffffffee4, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4644 | `0x505828` | **INDIRECT** | `(stack, 0xfffffffffffffeee, 1)` | `(stack, 0xfffffffffffffeee, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4645 | `0x505828` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 1)` | `(stack, 0xfffffffffffffef8, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4646 | `0x505828` | **INDIRECT** | `(stack, 0xffffffffffffff02, 1)` | `(stack, 0xffffffffffffff02, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4647 | `0x505828` | **INDIRECT** | `(stack, 0xffffffffffffff0c, 1)` | `(stack, 0xffffffffffffff0c, 1), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4648 | `0x505828` | **INDIRECT** | `(stack, 0xffffffffffffff30, 8)` | `(stack, 0xffffffffffffff30, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4649 | `0x505828` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4650 | `0x505828` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4651 | `0x505828` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x80e, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands2200To2299_0x504af0_2.md)