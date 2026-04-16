_Part 1 of 3_ | [Next part](CRunningScript_ProcessCommands2400To2499_0x507f7c_2.md)

---

# Function: `ProcessCommands2400To2499`

> **Qualified Name:** `CRunningScript::ProcessCommands2400To2499`

| Property | Value |
| -------- | ----- |
| **Address** | `0x507f7c` |
| **Signature** | `Int8 ProcessCommands2400To2499(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1943 |
| **Body Range** | `0x507f7c` .. `0x509dd7` |

## Function Metadata

**Comment:**

script12.cpp:4070
DWARF DIE: 665b17
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands2400To2499(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x507f7c
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands2400To2499(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: GetPointerToScriptVariable @ 0x329880 | CRunningScript
 * CALLEE: strlen @ 0x322d40 | <EXTERNAL>
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: strcpy @ 0x32b850 | <EXTERNAL>
 * CALLEE: CreateNewMenu @ 0x31a870 | CMenuSystem
 * CALLEE: GetTaskSwim @ 0x31c720 | CPedIntelligence
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: SetRequest @ 0x330ef0 | CTaskComplexFacial
 * CALLEE: StopAll @ 0x320380 | CTaskComplexFacial
 * CALLEE: SwitchPoliceHelis @ 0x31e730 | CHeli
 * CALLEE: StoreVehicleMods @ 0x3302a0 | CShopping
 * CALLEE: RestoreVehicleMods @ 0x321bb0 | CShopping
 * CALLEE: ForceDeathRestart @ 0x3212c0 | CGameLogic
 * CALLEE: SyncWater @ 0x32b240 | CWaterLevel
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: ResetStuffUponResurrection @ 0x32fdc0 | CGameLogic
 * CALLEE: DestroyFxSystem @ 0x31d8d0 | FxManager_c
 * CALLEE: RemoveScriptEffectSystem @ 0x31bfd0 | CTheScripts
 * CALLEE: ReportMissionAudioEvent @ 0x319d10 | CAudioEngine
 * CALLEE: ExtinguishPoint @ 0x31bd10 | CFireManager
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: FindObjectsOfTypeInRange @ 0x31eae0 | CWorld
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ClearAllScriptFireFlags @ 0x319450 | CFireManager
 * CALLEE: SetEntryExitFlag @ 0x31d1a0 | CEntryExitManager
 * CALLEE: PauseBeatTrack @ 0x322120 | CAudioEngine
 * CALLEE: MarkRoadNodeAsDontWander @ 0x32e2e0 | CPathFind
 * CALLEE: UnMarkAllRoadNodesAsDontWander @ 0x32e240 | CPathFind
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: short | short
 * TYPE: undefined4 | undefined4
 * TYPE: bool | bool
 * TYPE: typedef Int8 char | typedef Int8 char
 * TYPE: typedef Int16 sword | typedef Int16 sword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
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
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: Int32 * | Int32
 * TYPE: uint | uint
 * TYPE: eVehicleAppearance | eVehicleAppearance
 * TYPE: CVector * | CVector
 * TYPE: CPad * | CPad
 * TYPE: CVector2D * | CVector2D
 * TYPE: typedef size_t ulong | typedef size_t ulong
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 * TYPE: CTaskSimpleSwim * | CTaskSimpleSwim
 * TYPE: CDecisionMakerTypes * | CDecisionMakerTypes
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script12.cpp:4070
   DWARF DIE: 665b17
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands2400To2499(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands2400To2499(CRunningScript *this,Int32 CurrCommand)

{
  float *pfVar1;
  undefined4 uVar2;
  short sVar3;
  long lVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  CVector Coors;
  CVector DestCoors;
  Int32 DistanceFrom1To4;
  byte bVar8;
  Int8 IVar9;
  bool bVar10;
  Bool8 BVar11;
  Int16 IVar12;
  uint uVar13;
  Int32 IVar14;
  int32 iVar15;
  eVehicleAppearance eVar16;
  uint32 uVar17;
  int32 iVar18;
  Int32 *__s;
  Int32 *__s_00;
  size_t sVar19;
  size_t sVar20;
  CTaskSimpleSwim *pCVar21;
  CTaskComplexFacial *pCVar22;
  CPad *pCVar23;
  CVector *pName;
  Int32 *__dest;
  CVector2D *pCVar24;
  CAutomobile *this_00;
  CVehicle *pCVar25;
  CTask *pCVar26;
  CTaskSimpleHoldEntity *this_01;
  CDecisionMakerTypes *this_02;
  CVector *pLinkYes;
  CPed *pCVar27;
  UInt8 Type;
  CVector *pLinkNo;
  CObject *pCVar28;
  Int32 IVar29;
  Int32 IVar30;
  StorageType *pauVar31;
  bool8 *pbVar32;
  uint8 *puVar33;
  ulong uVar34;
  long lVar35;
  StorageType *pauVar36;
  long lVar37;
  int iVar38;
  StorageType *pauVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  CVector local_130 [10];
  CVector local_b0;
  CVector local_a4;
  long local_98;
  
                    /* Unresolved local var: Char[10] TextLabel@[DW_OP_fbreg: -148]
                       Unresolved local var: Int32 * pGlobalVar@[???]
                       Unresolved local var: Int32 * pGlobalVar2@[???]
                       Unresolved local var: Int32 string_length@[???]
                       Unresolved local var: Int32 string_length2@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: Int32 FXSystemIndex@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: Int32 ModelIndex@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: float temp_float2@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: Int32 EntryExitID@[???]
                       Unresolved local var: CVector TempVec@[???]
                       Unresolved local var: CVector CentreVec@[???]
                       Unresolved local var: Int32 * pResultString@[???]
                       Unresolved local var: Int32 TempID@[???]
                       Unresolved local var: CTask * pTask@[???] */
  lVar4 = tpidr_el0;
  local_98 = *(long *)(lVar4 + 0x28);
  IVar9 = '\0';
  switch(CurrCommand) {
  case 0x960:
    CollectParameters(this,2);
    bVar10 = ScriptParams[1] == 0;
    pCVar23 = CPad::GetPad(CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]));
    IVar9 = '\0';
    pCVar23->bDisablePlayerDisplayVitalStats = bVar10;
    goto switchD_00507fdc_caseD_962;
  case 0x961:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar9 = '\0';
    puVar33 = CPools::ms_pPedPool->m_aStorage
              [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x58c;
    uVar34 = *(ulong *)puVar33;
    *(ulong *)puVar33 =
         uVar34 & 0xffffffe000000000 | uVar34 & 0xfffffffff | (ulong)(ScriptParams[1] != 0) << 0x24;
  case 0x962:
  case 0x963:
  case 0x979:
  case 0x97e:
  case 0x97f:
  case 0x98f:
  case 0x990:
  case 0x993:
  case 0x999:
  case 0x9a5:
  case 0x9b1:
    goto switchD_00507fdc_caseD_962;
  case 0x964:
                    /* Begin: lexical_block_2
                       Unresolved local var: char[10] pTitle@[DW_OP_breg31(sp): +32]
                       Unresolved local var: int32 num_columns@[???]
                       Unresolved local var: Bool bInput@[???]
                       Unresolved local var: Bool bBorder@[???]
                       Unresolved local var: int32 orientation@[???]
                       Unresolved local var: float column_size@[???] */
    ReadTextLabelFromScript(this,(Char *)&local_a4,'\b');
    local_130[0].super_RwV3d._0_8_ = local_130[0].super_RwV3d._0_8_ & 0xffffffffffffff00;
    iVar38 = strcasecmp((char *)&local_a4,"DUMMY");
    if (iVar38 != 0) {
      strcpy((char *)local_130,(char *)&local_a4);
    }
    CollectParameters(this,7);
    bVar8 = CMenuSystem::CreateNewMenu
                      ('\x01',(char *)local_130,
                       (float)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) *
                       ((float)RsGlobal.screenWidth / 640.0),
                       (float)ScriptParams[1] * ((float)RsGlobal.screenHeight / 448.0),
                       (float)ScriptParams[2] * ((float)RsGlobal.screenHeight / 448.0),
                       (uint8)ScriptParams[3],(bool8)ScriptParams[4],(bool8)ScriptParams[5],
                       (uint8)ScriptParams[6]);
    uVar13 = (uint)bVar8;
    goto LAB_005081dc;
  case 0x965:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar21 = CPedIntelligence::GetTaskSwim
                        (*(CPedIntelligence **)
                          (CPools::ms_pPedPool->m_aStorage
                           [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x538));
    bVar10 = pCVar21 == (CTaskSimpleSwim *)0x0;
    goto LAB_00509ad8;
  case 0x966:
                    /* Begin: lexical_block_6
                       Unresolved local var: CTaskSimpleSwim * pTaskSwim@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    pCVar21 = CPedIntelligence::GetTaskSwim
                        (*(CPedIntelligence **)
                          (CPools::ms_pPedPool->m_aStorage
                           [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x538));
    uVar13 = (uint)pCVar21->m_nSwimState;
LAB_005081dc:
    ScriptParams[0]._0_2_ = (ushort)uVar13;
    ScriptParams[0]._2_2_ = (short)(uVar13 >> 0x10);
    goto LAB_00509d88;
  case 0x967:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskSecondaryFacialComplex(CPedIntelligence * this)
                        */
    pCVar22 = (CTaskComplexFacial *)
              CTaskManager::GetTaskSecondary
                        ((CTaskManager *)
                         (*(long *)(CPools::ms_pPedPool->m_aStorage
                                    [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] +
                                   0x538) + 8),3);
    CTaskComplexFacial::SetRequest(pCVar22,7,ScriptParams[1],-1,0);
    break;
  case 0x968:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
                    /* Begin: inline CTask * GetTaskSecondaryFacialComplex(CPedIntelligence * this)
                        */
    pCVar22 = (CTaskComplexFacial *)
              CTaskManager::GetTaskSecondary
                        ((CTaskManager *)
                         (*(long *)(CPools::ms_pPedPool->m_aStorage
                                    [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] +
                                   0x538) + 8),3);
    CTaskComplexFacial::StopAll(pCVar22);
    break;
  case 0x969:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    bVar8 = (byte)(*(uint *)(CPools::ms_pVehiclePool->m_aStorage
                             [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x568)
                  >> 10) & 1;
    goto LAB_00509c28;
  case 0x96a:
    CollectParameters(this,1);
    CHeli::SwitchPoliceHelis(CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) != 0);
    break;
  case 0x96b:
    CShopping::StoreVehicleMods();
    break;
  case 0x96c:
    CShopping::RestoreVehicleMods();
    break;
  case 0x96d:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pVehiclePool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) {
      pCVar25 = (CVehicle *)0x0;
    }
    else {
      pCVar25 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + uVar13);
    }
    iVar15 = -1;
    switch(ScriptParams[1]) {
    case 0:
      iVar15 = 0;
      break;
    case 1:
      iVar15 = CVehicle::GetUpgrade(pCVar25,1);
      if (iVar15 == -1) {
        iVar15 = 2;
        break;
      }
      goto switchD_005098d4_caseD_b;
    case 2:
      iVar15 = 6;
      break;
    case 3:
      iVar15 = CVehicle::GetUpgrade(pCVar25,8);
      if (iVar15 == -1) {
        iVar15 = 9;
        break;
      }
      goto switchD_005098d4_caseD_b;
    case 4:
      iVar15 = 10;
      break;
    case 5:
      iVar15 = 0xb;
      break;
    case 6:
      iVar15 = 0xc;
      break;
    case 7:
      iVar15 = 0xe;
      break;
    case 8:
      iVar15 = 0xf;
      break;
    case 9:
      iVar15 = 0x10;
      break;
    case 10:
      iVar15 = 0x11;
      break;
    default:
      goto switchD_005098d4_caseD_b;
    case 0xc:
      iVar15 = 2;
      goto LAB_00509d7c;
    case 0xd:
      iVar15 = 0x13;
      goto LAB_00509d7c;
    case 0xe:
      iVar15 = 0xc;
      goto LAB_00509d7c;
    case 0xf:
      iVar15 = 0xd;
      goto LAB_00509d7c;
    case 0x10:
      iVar15 = 0x14;
LAB_00509d7c:
      iVar15 = CVehicle::GetReplacementUpgrade(pCVar25,iVar15);
      goto switchD_005098d4_caseD_b;
    }
    iVar15 = CVehicle::GetUpgrade(pCVar25,iVar15);
switchD_005098d4_caseD_b:
    ScriptParams[0]._0_2_ = (ushort)iVar15;
    ScriptParams[0]._2_2_ = (short)((uint)iVar15 >> 0x10);
    goto LAB_00509d88;
  case 0x96e:
                    /* Begin: lexical_block_19
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 nHandlingIndex@[???]
                       Unresolved local var: tHandlingData * pHandling@[???]
                       Unresolved local var: bool bTemp@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    bVar8 = (byte)(mod_HandlingManager.m_aHandlingData
                   [*(byte *)((long)&CModelInfo::ms_modelInfoPtrs
                                     [*(short *)(CPools::ms_pVehiclePool->m_aStorage
                                                 [CONCAT22(ScriptParams[0]._2_2_,
                                                           (ushort)ScriptParams[0]) >> 8] + 0x32)]
                                     [1].m_pColModel + 2)].hFlags >> 0x19) & 1;
    goto LAB_00509c28;
  case 0x96f:
                    /* Begin: lexical_block_20
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: int32 nHandlingIndex@[???]
                       Unresolved local var: tHandlingData * pHandling@[???]
                       Unresolved local var: bool bTemp@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    bVar8 = (byte)(mod_HandlingManager.m_aHandlingData
                   [*(byte *)((long)&CModelInfo::ms_modelInfoPtrs
                                     [*(short *)(CPools::ms_pVehiclePool->m_aStorage
                                                 [CONCAT22(ScriptParams[0]._2_2_,
                                                           (ushort)ScriptParams[0]) >> 8] + 0x32)]
                                     [1].m_pColModel + 2)].hFlags >> 0x1a) & 1;
    goto LAB_00509c28;
  case 0x970:
    CGameLogic::ForceDeathRestart();
    break;
  case 0x971:
    CWaterLevel::SyncWater();
    break;
  case 0x972:
    CollectParameters(this,4);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pPedPool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) {
      pCVar27 = (CPed *)0x0;
    }
    else {
      pCVar27 = (CPed *)(CPools::ms_pPedPool->m_aStorage + uVar13);
    }
    bVar10 = true;
    goto LAB_00509af4;
  case 0x973:
                    /* Begin: lexical_block_23
                       Unresolved local var: int32 ActualIndex@[???] */
    CollectParameters(this,1);
    uVar13 = CTheScripts::GetActualScriptThingIndex
                       (CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]),'\x05');
    bVar8 = uVar13 < 0x3c;
    goto LAB_00509c28;
  case 0x974:
    CGameLogic::ResetStuffUponResurrection();
    break;
  case 0x975:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pVehiclePool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) {
      pCVar25 = (CVehicle *)0x0;
    }
    else {
      pCVar25 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + uVar13);
    }
    BVar11 = CVehicle::IsLawEnforcementVehicle(pCVar25);
    if ((((BVar11 == '\0') &&
         (sVar3 = (pCVar25->super_CPhysical).super_CEntity.m_nModelIndex, sVar3 != 0x197)) &&
        (sVar3 != 0x220)) && (sVar3 != 0x1a0)) {
LAB_0050915c:
      bVar8 = 0;
    }
    else {
      bVar8 = 1;
    }
    goto LAB_00509c28;
  case 0x976:
    CollectParameters(this,1);
    iVar15 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    iVar18 = CTheScripts::GetActualScriptThingIndex(iVar15,'\x01');
    if ((-1 < iVar18) &&
       (CTheScripts::ScriptEffectSystemArray[iVar18].pFXSystem != (FxSystem_c *)0x0)) {
      FxManager_c::DestroyFxSystem(&g_fxMan,CTheScripts::ScriptEffectSystemArray[iVar18].pFXSystem);
      CTheScripts::RemoveScriptEffectSystem(iVar15);
      if (this->IsThisAMissionScript != '\0') {
        Type = '\x04';
        goto LAB_00509a90;
      }
    }
    break;
  case 0x977:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pObjectPool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) {
      bVar8 = 0;
    }
    else {
      pauVar36 = CPools::ms_pObjectPool->m_aStorage;
      bVar8 = 0;
      if (((CObject *)(pauVar36 + uVar13) != (CObject *)0x0) &&
         (bVar8 = 0, CWorld::Players[CWorld::PlayerInFocus].pPed != (CPlayerPed *)0x0)) {
                    /* Begin: lexical_block_28
                       Unresolved local var: CVector PlayerPos@[???] */
        pCVar24 = (CVector2D *)FindPlayerCentreOfWorld((uint)CWorld::PlayerInFocus);
        local_130[0].super_RwV3d.z = pCVar24[1].x;
        local_130[0].super_RwV3d._0_8_ = *pCVar24;
        BVar11 = CScriptsForBrains::IsObjectWithinBrainActivationRange
                           (&CTheScripts::ScriptsForBrains,(CObject *)(pauVar36 + uVar13),local_130)
        ;
        bVar10 = BVar11 == '\0';
        goto LAB_00509ad8;
      }
    }
    goto LAB_00509c28;
  case 0x978:
                    /* Begin: lexical_block_29 - Disjoint
                       Unresolved local var: int iDecisionMakerIndex@[???] */
    CollectParameters(this,1);
    if (CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) == -1) {
      iVar15 = -1;
    }
    else {
      iVar15 = CTheScripts::GetActualScriptThingIndex
                         (CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]),'\a');
    }
    IVar14 = CollectNextParameterWithoutIncreasingPC(this);
    iVar18 = CTheScripts::GetActualScriptThingIndex(IVar14,'\a');
    if (iVar18 == -1) {
                    /* Begin: lexical_block_29_0
                       Unresolved local var: int iCopy@[???]
                       Begin: inline CDecisionMakerTypes * GetDecisionMakerTypes(void) */
      if (CDecisionMakerTypes::m_pPedDecisionTypes == (CDecisionMakerTypes *)0x0) {
        this_02 = operator_new(0xf1c0);
        CDecisionMakerTypes::CDecisionMakerTypes(this_02);
        CDecisionMakerTypes::m_pPedDecisionTypes = this_02;
      }
      iVar38 = CDecisionMakerTypes::CopyDecisionMaker
                         (CDecisionMakerTypes::m_pPedDecisionTypes,iVar15,0,
                          this->IsThisAMissionScript);
      IVar14 = CTheScripts::GetNewUniqueScriptThingIndex(iVar38,'\a');
      ScriptParams[0]._0_2_ = (ushort)IVar14;
      ScriptParams[0]._2_2_ = (short)((uint)IVar14 >> 0x10);
      if (this->IsThisAMissionScript != '\0') {
        CMissionCleanup::AddEntityToList(&CTheScripts::MissionCleanUp,IVar14,'\t');
        IVar14 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
      }
    }
    else {
      ScriptParams[0]._0_2_ = (ushort)IVar14;
      ScriptParams[0]._2_2_ = (short)((uint)IVar14 >> 0x10);
    }
    CScriptResourceManager::AddToResourceManager(&CTheScripts::ScriptResourceManager,IVar14,3,this);
    goto LAB_00509d88;
  case 0x97a:
                    /* Begin: lexical_block_30
                       Unresolved local var: CVector vPosition@[???] */
    CollectParameters(this,4);
    local_130[0].super_RwV3d.x._2_2_ = ScriptParams[0]._2_2_;
    local_130[0].super_RwV3d.x._0_2_ = (ushort)ScriptParams[0];
    local_130[0].super_RwV3d.z = (RwReal)ScriptParams[2];
    local_130[0].super_RwV3d.y = (RwReal)ScriptParams[1];
    CAudioEngine::ReportMissionAudioEvent(&AudioEngine,(UInt16)ScriptParams[3],local_130);
    break;
  case 0x97b:
                    /* Begin: lexical_block_31 - Disjoint
                       Unresolved local var: CObject * pObject@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pObjectPool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) {
      pCVar28 = (CObject *)0x0;
    }
    else {
      pCVar28 = (CObject *)(CPools::ms_pObjectPool->m_aStorage + uVar13);
    }
    CAudioEngine::ReportMissionAudioEvent(&AudioEngine,(UInt16)ScriptParams[1],pCVar28);
    break;
  case 0x97c:
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar28 = (CObject *)0x0;
    }
    else {
      pCVar28 = (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    CAudioEngine::AttachMissionAudioToObject
              (&AudioEngine,(char)(ushort)ScriptParams[0] + 0xff,pCVar28);
    break;
  case 0x97d:
                    /* Begin: lexical_block_34
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
    uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    ScriptParams[0]._1_1_ = 0;
    ScriptParams[0]._0_1_ =
         (byte)CModelInfo::ms_modelInfoPtrs
               [*(short *)(CPools::ms_pVehiclePool->m_aStorage[uVar13 >> 8] + 0x32)][0x16].
               m_n2dEffects;
    ScriptParams[0]._2_2_ = 0;
    goto LAB_00509d88;
  case 0x980:
                    /* Begin: lexical_block_35
                       Unresolved local var: float fRadius@[???]
                       Unresolved local var: CVector vecPos@[???] */
    CollectParameters(this,4);
    Coors.super_RwV3d.x._2_2_ = ScriptParams[0]._2_2_;
    Coors.super_RwV3d.x._0_2_ = (ushort)ScriptParams[0];
    Coors.super_RwV3d.y = (RwReal)ScriptParams[1];
    Coors.super_RwV3d.z = (RwReal)ScriptParams[2];
    CFireManager::ExtinguishPoint(&gFireManager,Coors,(float)ScriptParams[3]);
    break;
  case 0x981:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    bVar8 = CPools::ms_pVehiclePool->m_aStorage
            [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8][0x771] & 1;
    goto LAB_00509c28;
  case 0x982:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar9 = '\0';
    puVar33 = CPools::ms_pPedPool->m_aStorage
              [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x58c;
    uVar34 = *(ulong *)puVar33;
    *(ulong *)puVar33 =
         uVar34 & 0xffffff0000000000 | uVar34 & 0x7fffffffff | (ulong)(ScriptParams[1] & 1) << 0x27;
    goto switchD_00507fdc_caseD_962;
  case 0x983:
    CollectParameters(this,1);
    iVar38 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    pbVar32 = &CPopulation::m_bOnlyCreateRandomGangMembers;
    goto LAB_005094a0;
  case 0x984:
                    /* Begin: lexical_block_40
                       Unresolved local var: CObject * pObject@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    ScriptParams[0]._0_2_ =
         *(ushort *)
          (CPools::ms_pObjectPool->m_aStorage
           [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x32);
    ScriptParams[0]._2_2_ = (short)(ushort)ScriptParams[0] >> 0xf;
    goto LAB_00509d88;
  case 0x985:
                    /* Begin: lexical_block_41 - Disjoint
                       Unresolved local var: CEntity *[16] pEntityArray@[DW_OP_breg31(sp): +32]
                       Unresolved local var: float Radius@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: Int16 NumOfEntities@[???]
                       Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: float ClosestDist@[???]
                       Unresolved local var: float ObjDistance@[???]
                       Unresolved local var: CEntity * pClosestObj@[???]
                       Unresolved local var: CVector ObjPos@[???]
                       Unresolved local var: CVector DiffVector@[???] */
    CollectParameters(this,7);
    IVar14 = ScriptParams[1];
    local_b0.super_RwV3d.y = (RwReal)ScriptParams[1];
    fVar42 = (float)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    fVar40 = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= -100.0) {
      fVar40 = CWorld::FindGroundZForCoord(fVar42,(float)ScriptParams[1]);
    }
    IVar29 = ScriptParams[3];
    uVar17 = ScriptParams[4];
    if (ScriptParams[4] < 0) {
      uVar17 = CTheScripts::UsedObjectArray[-ScriptParams[4]].Index;
    }
    local_b0.super_RwV3d.x = fVar42;
    local_b0.super_RwV3d.z = fVar40;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CWorld::FindObjectsOfTypeInRange
              (uVar17,&local_b0,(float)ScriptParams[3],true,(Int16 *)&local_a4,0x10,
               (CEntity **)local_130,true,false,false,true,true);
    if (local_a4.super_RwV3d.x._0_2_ < 1) {
      lVar37 = 0;
    }
    else {
      uVar13 = 0;
      fVar41 = (float)IVar29 + (float)IVar29;
      lVar35 = 0;
      do {
        lVar37 = *(long *)(&local_130[0].super_RwV3d.x + (ulong)(uVar13 & 0xffff) * 2);
        uVar13 = uVar13 + 1;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pfVar1 = (float *)(lVar37 + 8);
        if (*(long *)(lVar37 + 0x18) != 0) {
          pfVar1 = (float *)(*(long *)(lVar37 + 0x18) + 0x30);
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar43 = SQRT((pfVar1[1] - (float)IVar14) * (pfVar1[1] - (float)IVar14) +
                      (*pfVar1 - fVar42) * (*pfVar1 - fVar42) +
                      (pfVar1[2] - fVar40) * (pfVar1[2] - fVar40));
        bVar10 = fVar41 <= fVar43;
        fVar41 = (float)NEON_fminnm(fVar43,fVar41);
        if (bVar10) {
          lVar37 = lVar35;
        }
        lVar35 = lVar37;
      } while ((int)(uVar13 & 0xffff) < (int)local_a4.super_RwV3d.x._0_2_);
    }
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[6] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[6] >> 8] != (ScriptParams[6] & 0xffU)
       )) {
      pauVar31 = (StorageType *)0x0;
    }
    else {
      pauVar31 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[6] >> 8);
    }
    if (lVar37 != 0) {
      lVar35 = 0;
      if (ScriptParams[5] == 0) {
        lVar35 = lVar37;
      }
      *(long *)(*pauVar31 + 0x180) = lVar35;
    }
    break;
  case 0x986:
    CFireManager::ClearAllScriptFireFlags(&gFireManager);
    break;
  case 0x987:
                    /* Begin: lexical_block_42 - Disjoint
                       Unresolved local var: int nVehicleIndex@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    lVar37 = *(long *)(CPools::ms_pVehiclePool->m_aStorage
                       [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x558);
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
    if ((lVar37 == 0) || ((*(byte *)(lVar37 + 0x5a) & 7) != 2)) {
      ScriptParams[0]._0_2_ = 0xffff;
      ScriptParams[0]._2_2_ = -1;
    }
    else {
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
      iVar38 = (int)(lVar37 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
      iVar5 = iVar38 * -0x3fd6bb00;
      ScriptParams[0]._0_2_ =
           (ushort)CPools::ms_pVehiclePool->m_aFlags[iVar38 * -0x513fd6bb] | (ushort)iVar5;
      ScriptParams[0]._2_2_ = (short)((uint)iVar5 >> 0x10);
    }
    goto LAB_00509d88;
  case 0x988:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pVehiclePool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) {
      pCVar25 = (CVehicle *)0x0;
    }
    else {
      pCVar25 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + uVar13);
    }
    iVar15 = CVehicle::GetRemapIndex(pCVar25);
    ScriptParams[0]._0_2_ = (ushort)iVar15;
    ScriptParams[0]._2_2_ = (short)((uint)iVar15 >> 0x10);
    goto LAB_00509d88;
  default:
    IVar9 = -1;
    goto switchD_00507fdc_caseD_962;
  case 0x98a:
    CollectParameters(this,1);
    IVar9 = '\0';
    CEventGunShot::ms_fGunShotSenseRangeForRiot2 =
         (float)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    goto switchD_00507fdc_caseD_962;
  case 0x98b:
  case 0x98c:
    __s = GetPointerToScriptVariable(this,'\x02');
    __s_00 = GetPointerToScriptVariable(this,'\x02');
    sVar19 = strlen((char *)__s);
    sVar20 = strlen((char *)__s_00);
    iVar38 = (int)sVar20 + (int)sVar19;
    if (CurrCommand == 0x98b) {
      if (iVar38 < 0x10) {
LAB_00509888:
        __dest = GetPointerToScriptVariable(this,'\x02');
        strcpy((char *)__dest,(char *)__s);
        strcat((char *)__dest,(char *)__s_00);
      }
    }
    else if (iVar38 < 8) goto LAB_00509888;
    break;
  case 0x98d:
                    /* Begin: lexical_block_45 - Disjoint
                       Unresolved local var: float fOffset@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pVehiclePool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) {
      this_00 = (CAutomobile *)0x0;
    }
    else {
      this_00 = (CAutomobile *)(CPools::ms_pVehiclePool->m_aStorage + uVar13);
    }
    fVar42 = CAutomobile::GetMovingCollisionOffset(this_00);
    ScriptParams[0]._0_2_ = SUB42(fVar42,0);
    ScriptParams[0]._2_2_ = (short)((uint)fVar42 >> 0x10);
    goto LAB_00509d88;
  case 0x98e:
    ReadTextLabelFromScript(this,(Char *)&local_a4,'\b');
    CollectParameters(this,2);
    CEntryExitManager::SetEntryExitFlag
              ((char *)&local_a4,CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]),
               ScriptParams[1] != 0);
    break;
  case 0x991:
    CollectParameters(this,1);
    CAudioEngine::PauseBeatTrack(&AudioEngine,(Bool8)(ushort)ScriptParams[0]);
    break;
  case 0x992:
    CollectParameters(this,2);
    bVar10 = ScriptParams[1] == 0;
    pCVar23 = CPad::GetPad(CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]));
    IVar9 = '\0';
    pCVar23->bDisablePlayerCycleWeapon = bVar10;
    goto switchD_00507fdc_caseD_962;
  case 0x994:
    CollectParameters(this,3);
    CPathFind::MarkRoadNodeAsDontWander
              (&ThePaths,(float)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]),
               (float)ScriptParams[1],(float)ScriptParams[2]);
    break;
  case 0x995:
    CPathFind::UnMarkAllRoadNodesAsDontWander(&ThePaths);
    break;
  case 0x996:
    CollectParameters(this,2);
    IVar14 = ScriptParams[1];
    iVar15 = CTheScripts::GetActualScriptThingIndex
                       (CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]),'\x03');
    if ((-1 < iVar15) &&
       (CTheScripts::ScriptCheckpointArray[iVar15].pCheckpoint != (CCheckpoint *)0x0)) {
      CCheckpoints::SetHeading
                ((CTheScripts::ScriptCheckpointArray[iVar15].pCheckpoint)->m_nIdentifier,
                 (float)IVar14);
    }
    break;
  case 0x997:
    CollectParameters(this,1);
    CStats::SetStatValue(0xe4,(float)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]));
    break;
  case 0x998:
    CollectParameters(this,1);
    CStats::IncrementStat(0xe0,(float)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]));
    break;
  case 0x99a:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar9 = '\0';
    pauVar39 = CPools::ms_pVehiclePool->m_aStorage;
    uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8;
    puVar33 = pauVar39[uVar13] + 0x28;
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
    if (ScriptParams[1] == 0) {
      *(ulong *)puVar33 = *(ulong *)puVar33 & 0xfffffffffffffffe;
      *(uint *)(pauVar39[uVar13] + 100) = *(uint *)(pauVar39[uVar13] + 100) & 0xfffffffd;
    }
    else {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
      *(ulong *)puVar33 = *(ulong *)puVar33 | 1;
      *(uint *)(pauVar39[uVar13] + 100) = *(uint *)(pauVar39[uVar13] + 100) | 2;
    }
    goto switchD_00507fdc_caseD_962;
  case 0x99b:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pVehiclePool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) {
      pCVar25 = (CVehicle *)0x0;
    }
    else {
      pCVar25 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + uVar13);
    }
    CVehicleRecording::ChangeCarPlaybackToUseAI(pCVar25);
    break;
  case 0x99c:
    CollectParameters(this,3);
    CCamera::AddShakeSimple
              (&TheCamera,(float)ScriptParams[1],
               CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]),(float)ScriptParams[2]);
    break;
  case 0x99d:
    bVar8 = CPostEffects::m_bNightVision;
    goto LAB_00509c28;
  case 0x99e:
    CollectParameters(this,1);
    iVar38 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    pbVar32 = &CPopulation::m_bDontCreateRandomCops;
    goto LAB_005094a0;
  case 0x99f:
                    /* Begin: lexical_block_52 - Disjoint
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,2);
    if (CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) != 0xffffffff) {
                    /* Begin: inline CPedPool * GetPedPool(void) */
      IVar9 = '\0';
      puVar33 = CPools::ms_pPedPool->m_aStorage
                [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x58c;
      uVar34 = *(ulong *)puVar33;
      *(ulong *)puVar33 =
           uVar34 & 0xfffffc0000000000 |
           uVar34 & 0x1ffffffffff | (ulong)(ScriptParams[1] & 1) << 0x29;
      goto switchD_00507fdc_caseD_962;
    }
    pCVar26 = CTask::operator_new(0x18);
    IVar14 = ScriptParams[1];
                    /* Begin: inline void
                       CTaskSimpleSetCharIgnoreWeaponRangeFlag(CTaskSimpleSetCharIgnoreWeaponRangeFlag
                       * this, Bool8 bIgnoreRange) */
    CTaskSimple::CTaskSimple((CTaskSimple *)pCVar26);
    pCVar26->_vptr_CTask = (_func_int **)&PTR__CTask_00934300;
    *(char *)&pCVar26[1]._vptr_CTask = (char)IVar14;
    GivePedScriptedTask(this,-1,pCVar26,0x99f);
    break;
  case 0x9a0:
    ScriptTaskPickUpObject(this,0x9a0);
    break;
  case 0x9a1:
                    /* Begin: lexical_block_53 - Disjoint
                       Unresolved local var: bool bAtSpeed@[???] */
    CollectParameters(this,2);
    IVar14 = ScriptParams[1];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pPedPool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) {
      pCVar27 = (CPed *)0x0;
    }
    else {
      pCVar27 = (CPed *)(CPools::ms_pPedPool->m_aStorage + uVar13);
    }
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
    pCVar26 = CTaskManager::GetTaskSecondary(&pCVar27->m_pPedIntelligence->m_taskManager,0);
    IVar9 = '\0';
    if (pCVar26 == (CTask *)0x0) goto switchD_00507fdc_caseD_962;
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
    pCVar26 = CTaskManager::GetTaskSecondary(&pCVar27->m_pPedIntelligence->m_taskManager,0);
    iVar38 = (*pCVar26->_vptr_CTask[5])();
    IVar9 = '\0';
    if (iVar38 != 0x133) goto switchD_00507fdc_caseD_962;
                    /* Begin: lexical_block_53_6 - Disjoint
                       Unresolved local var: CTaskSimpleHoldEntity * pTaskHold@[???] */
                    /* Begin: inline CTask * GetTaskSecondaryAttack(CPedIntelligence * this) */
    this_01 = (CTaskSimpleHoldEntity *)
              CTaskManager::GetTaskSecondary(&pCVar27->m_pPedIntelligence->m_taskManager,0);
    CTaskSimpleHoldEntity::DropEntity(this_01,pCVar27,IVar14 != 0);
    (*(this_01->super_CTaskSimple).super_CTask._vptr_CTask[7])(this_01,pCVar27,1,0);
    break;
  case 0x9a2:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pObjectPool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) {
      CTheScripts::CleanUpThisObject((CObject *)0x0);
LAB_00509a78:
      BVar11 = this->IsThisAMissionScript;
    }
    else {
      pauVar36 = CPools::ms_pObjectPool->m_aStorage;
      CTheScripts::CleanUpThisObject((CObject *)(pauVar36 + uVar13));
      if ((CObject *)(pauVar36 + uVar13) == (CObject *)0x0) goto LAB_00509a78;
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
      if (*(RpClump **)(pauVar36[uVar13] + 0x20) != (RpClump *)0x0) {
        RpClumpForAllAtomics
                  (*(RpClump **)(pauVar36[uVar13] + 0x20),CClumpModelInfo::SetAtomicRendererCB,
                   CVisibilityPlugins::RenderFadingClumpCB);
      }
      *(uint *)(pauVar36[uVar13] + 0x1a4) = *(uint *)(pauVar36[uVar13] + 0x1a4) | 0x400000;
      BVar11 = this->IsThisAMissionScript;
    }
    if (BVar11 != '\0') {
      iVar15 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
      Type = '\x03';
LAB_00509a90:
      CMissionCleanup::RemoveEntityFromList(&CTheScripts::MissionCleanUp,iVar15,Type);
    }
    break;
  case 0x9a3:
    CollectParameters(this,1);
    IVar9 = '\0';
    CTheScripts::bDrawCrossHair =
         (EScriptCrossHair)(CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) != 0);
    goto switchD_00507fdc_caseD_962;
  case 0x9a4:
                    /* Begin: lexical_block_57
                       Unresolved local var: char[8] ThisNode@[DW_OP_breg31(sp): +32]
                       Unresolved local var: char[8] YesNode@[DW_OP_breg31(sp): +160]
                       Unresolved local var: char[8] NoNode@[DW_OP_fbreg: -148] */
    ReadTextLabelFromScript(this,(Char *)local_130,'\b');
    ReadTextLabelFromScript(this,(Char *)&local_b0,'\b');
    ReadTextLabelFromScript(this,(Char *)&local_a4,'\b');
    CollectParameters(this,3);
    pName = local_130;
    pLinkYes = &local_b0;
    pLinkNo = &local_a4;
    IVar14 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    IVar29 = ScriptParams[1];
    IVar30 = ScriptParams[2];
    goto LAB_0050905c;
  case 0x9a6:
    CollectParameters(this,1);
    iVar38 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    pbVar32 = &CTheScripts::RadarShowBlipOnAllLevels;
    goto LAB_005090dc;
  case 0x9a7:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar9 = '\0';
    puVar33 = CPools::ms_pPedPool->m_aStorage
              [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x58c;
    uVar34 = *(ulong *)puVar33;
    *(ulong *)puVar33 =
         uVar34 & 0xfffff80000000000 |
         uVar34 & 0x3ffffffffff | (ulong)(ScriptParams[1] != 0) << 0x2a;
    goto switchD_00507fdc_caseD_962;
  case 0x9a8:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((((ScriptParams[0]._2_2_ < 0) ||
         (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
         (ushort)CPools::ms_pPedPool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) ||
        (pauVar31 = CPools::ms_pPedPool->m_aStorage, pauVar31 + uVar13 == (StorageType *)0x0)) ||
       (-1 < (char)pauVar31[uVar13][0x585])) goto LAB_0050915c;
    bVar8 = pauVar31[uVar13][0x930] == '\x02';
    goto LAB_00509c28;
  case 0x9a9:
                    /* Begin: lexical_block_62
                       Unresolved local var: char[15] ClothesTextureName@[DW_OP_breg31(sp): +32]
                       Unresolved local var: UInt32 HashKey@[???] */
    ReadTextLabelFromScript(this,(Char *)local_130,'\x0f');
    uVar17 = CKeyGen::GetUppercaseKey((char *)local_130);
    ScriptParams[0]._0_2_ = (ushort)uVar17;
    ScriptParams[0]._2_2_ = (short)(uVar17 >> 0x10);
    goto LAB_00509d88;
  case 0x9aa:
    ReadTextLabelFromScript(this,(Char *)&local_a4,'\b');
    CollectParameters(this,1);
    pName = &local_a4;
    pLinkYes = (CVector *)0x0;
    pLinkNo = (CVector *)0x0;
    IVar14 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    IVar29 = 0;
    IVar30 = 0;
LAB_0050905c:
    CConversations::SetUpConversationNode
              ((char *)pName,(char *)pLinkYes,(char *)pLinkNo,IVar14,IVar29,IVar30);
    break;
  case 0x9ab:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pVehiclePool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) {
      pCVar27 = CVehicle::PickRandomPassenger((CVehicle *)0x0);
      IVar9 = '\0';
      if (pCVar27 == (CPed *)0x0) goto switchD_00507fdc_caseD_962;
    }
    else {
      pCVar27 = CVehicle::PickRandomPassenger
                          ((CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + uVar13));
      if (pCVar27 == (CPed *)0x0) {
        IVar9 = '\0';
        goto switchD_00507fdc_caseD_962;
      }
    }
    CPed::Say(pCVar27,(UInt16)ScriptParams[1],0,1.0,'\0','\0','\0');
    break;
  case 0x9ac:
    CollectParameters(this,1);
    iVar38 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    pbVar32 = &CTheScripts::HideAllFrontEndMapBlips;
LAB_005090dc:
    IVar9 = '\0';
    *pbVar32 = iVar38 != 0;
    goto switchD_00507fdc_caseD_962;
  case 0x9ad:
    CollectParameters(this,1);
    if (CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) != 4) {
      IVar9 = '\0';
      TheCamera.m_nCarZoom = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
      goto switchD_00507fdc_caseD_962;
    }
    break;
  case 0x9ae:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8;
    if ((CPools::ms_pPedPool->m_aStorage[uVar13][0x585] & 1) == 0) goto LAB_0050915c;
    bVar8 = *(int *)(*(long *)(CPools::ms_pPedPool->m_aStorage[uVar13] + 0x708) + 0x734) == 6;
    goto LAB_00509c28;
  case 0x9af:
    CollectParameters(this,4);
    local_130[0].super_RwV3d.x._2_2_ = ScriptParams[0]._2_2_;
    local_130[0].super_RwV3d.x._0_2_ = (ushort)ScriptParams[0];
    local_130[0].super_RwV3d.z = (RwReal)ScriptParams[2];
    DestCoors.super_RwV3d.x._2_2_ = ScriptParams[0]._2_2_;
    DestCoors.super_RwV3d.x._0_2_ = (ushort)ScriptParams[0];
    DestCoors.super_RwV3d.y = (RwReal)ScriptParams[1];
    DestCoors.super_RwV3d.z = (RwReal)ScriptParams[2];
    local_130[0].super_RwV3d.y = (RwReal)ScriptParams[1];
    CGameLogic::SetUpSkip(DestCoors,(float)ScriptParams[3],true,(CVehicle *)0x0,false);
    break;
  case 0x9b0:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar9 = '\0';
    uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8;
    uVar34 = *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[uVar13] + 0x568);
    *(ulong *)(CPools::ms_pVehiclePool->m_aStorage[uVar13] + 0x568) =
         uVar34 & 0xffc0000000000000 |
         uVar34 & 0x1fffffffffffff | (ulong)(ScriptParams[1] != 0) << 0x35;
    goto switchD_00507fdc_caseD_962;
  case 0x9b2:
    CollectParameters(this,1);
    IVar14 = CLoadedCarGroup::PickRandomCar
                       (&CPopulation::m_AppropriateLoadedCars,false,
                        CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) != 0);
    ScriptParams[0]._0_2_ = (ushort)IVar14;
    ScriptParams[0]._2_2_ = (short)((uint)IVar14 >> 0x10);
    if (IVar14 == -1) {
      ScriptParams[1] = -1;
    }
    else {
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline int32 GetVehicleList(CVehicleModelInfo * this) */
      ScriptParams[1] =
           (Int32)*(char *)((long)&CModelInfo::ms_modelInfoPtrs[IVar14][1].m_pColModel + 5);
    }
    IVar12 = 2;
    goto LAB_00509d8c;
  case 0x9b3:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    uVar2 = *(undefined4 *)
             (CPools::ms_pVehiclePool->m_aStorage
              [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x684);
    ScriptParams[0]._0_2_ = (ushort)uVar2;
    ScriptParams[0]._2_2_ = (short)((uint)uVar2 >> 0x10);
    goto LAB_00509d88;
  case 0x9b4:
    CollectParameters(this,5);
    local_130[0].super_RwV3d.x._2_2_ = ScriptParams[0]._2_2_;
    local_130[0].super_RwV3d.x._0_2_ = (ushort)ScriptParams[0];
    local_130[0].super_RwV3d.y = (RwReal)ScriptParams[1];
    iVar15 = CEntryExitManager::FindNearestEntryExit
                       ((CVector2D *)local_130,(float)ScriptParams[2],-1);
    CEntryExitManager::SetEntryExitFlagWithIndex(iVar15,ScriptParams[3],ScriptParams[4] != 0);
    break;
  case 0x9b5:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar9 = '\0';
    puVar33 = CPools::ms_pPedPool->m_aStorage
              [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x58c;
    uVar34 = *(ulong *)puVar33;
    *(ulong *)puVar33 =
         uVar34 & 0xffffe00000000000 |
         uVar34 & 0xfffffffffff | (ulong)(ScriptParams[1] != 0) << 0x2c;
    goto switchD_00507fdc_caseD_962;
  case 0x9b6:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar9 = '\0';
    puVar33 = CPools::ms_pPedPool->m_aStorage
              [CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8] + 0x58c;
    uVar34 = *(ulong *)puVar33;
    *(ulong *)puVar33 =
         uVar34 & 0xfffff00000000000 |
         uVar34 & 0x7ffffffffff | (ulong)(ScriptParams[1] != 0) << 0x2b;
    goto switchD_00507fdc_caseD_962;
  case 0x9b7:
                    /* Begin: lexical_block_79
                       Unresolved local var: Int16 ZoneIndex@[???] */
    ReadTextLabelFromScript(this,(Char *)&local_a4,'\b');
    CollectParameters(this,1);
    IVar12 = CTheZones::FindZoneByLabelAndReturnIndex((Char *)&local_a4,ZONE_INFORMATION);
    if (-1 < IVar12) {
      IVar9 = '\0';
      *(ushort *)
       &CTheZones::ZoneInfoArray[CTheZones::NavigationZoneArray[(int)IVar12].ZoneInfoIndex].
        field_0xf = *(ushort *)
                     &CTheZones::ZoneInfoArray
                      [CTheZones::NavigationZoneArray[(int)IVar12].ZoneInfoIndex].field_0xf & 0xff00
                    | *(ushort *)
                       &CTheZones::ZoneInfoArray
                        [CTheZones::NavigationZoneArray[(int)IVar12].ZoneInfoIndex].field_0xf & 0x7f
                      | ((ushort)ScriptParams[0] & 1) << 7;
      goto switchD_00507fdc_caseD_962;
    }
    break;
  case 0x9b8:
                    /* Begin: lexical_block_80
                       Unresolved local var: int32 num@[???] */
    CollectParameters(this,8);
    local_130[0].super_RwV3d.x._2_2_ = ScriptParams[0]._2_2_;
    local_130[0].super_RwV3d.x._0_2_ = (ushort)ScriptParams[0];
    local_130[0].super_RwV3d.y = (RwReal)ScriptParams[1];
    local_130[0].super_RwV3d.z = (RwReal)ScriptParams[2];
    local_b0.super_RwV3d.x = (RwReal)ScriptParams[3];
                    /* Begin: inline CPedPool * GetPedPool(void) */
    local_b0.super_RwV3d.y = (RwReal)ScriptParams[4];
    local_b0.super_RwV3d.z = (RwReal)ScriptParams[5];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    Fx_c::AddBlood(&g_fx,local_130,&local_b0,ScriptParams[6],
                   *(float *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[7] >> 8] + 0x188));
    break;
  case 0x9b9:
    CollectParameters(this,1);
    iVar38 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    pbVar32 = &CHud::bScriptDontDisplayVehicleName;
    goto LAB_005094a0;
  case 0x9ba:
    CollectParameters(this,1);
    iVar38 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    pbVar32 = &CHud::bScriptDontDisplayAreaName;
LAB_005094a0:
    IVar9 = '\0';
    *pbVar32 = iVar38 == 0;
    goto switchD_00507fdc_caseD_962;
  case 0x9bb:
                    /* Begin: lexical_block_81 - Disjoint
                       Unresolved local var: eDoors iDoor@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pVehiclePool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) {
      pauVar39 = (StorageType *)0x0;
    }
    else {
      pauVar39 = CPools::ms_pVehiclePool->m_aStorage + uVar13;
    }
    uVar17 = CDamageManager::GetDoorStatus((CDamageManager *)(*pauVar39 + 0x758),ScriptParams[1]);
    bVar10 = uVar17 == 0;
LAB_00509ad8:
    bVar8 = !bVar10;
    goto LAB_00509c28;
  case 0x9bc:
    CollectParameters(this,4);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0]._2_2_ < 0) ||
       (uVar13 = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) >> 8,
       (ushort)CPools::ms_pPedPool->m_aFlags[uVar13] != ((ushort)ScriptParams[0] & 0xff))) {
      pCVar27 = (CPed *)0x0;
    }
    else {
      pCVar27 = (CPed *)(CPools::ms_pPedPool->m_aStorage + uVar13);
    }
    bVar10 = false;
LAB_00509af4:
    SetCharCoordinates(this,pCVar27,(float)ScriptParams[1],(float)ScriptParams[2],
                       (float)ScriptParams[3],bVar10,false);
    break;
  case 0x9bd:
    CollectParameters(this,1);
    IVar9 = '\0';
    CTheScripts::bDisplayNonMiniGameHelpMessages =
         CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]) == 0;
    CTheScripts::bMiniGameInProgress = !(bool)CTheScripts::bDisplayNonMiniGameHelpMessages;
    this->bIsThisAMiniGameScript = CTheScripts::bMiniGameInProgress;
    goto switchD_00507fdc_caseD_962;
  case 0x9be:
    bVar8 = CTheScripts::bMiniGameInProgress;
    goto LAB_00509c28;
  case 0x9bf:
    CollectParameters(this,1);
    IVar9 = '\0';
    CTheScripts::ForceRandomCarModel = CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
    goto switchD_00507fdc_caseD_962;
  case 0x9c0:
                    /* Begin: lexical_block_84 - Disjoint
                       Unresolved local var: int32 CarPoolIndex@[???]
                       Unresolved local var: int32 RandomCarIndex@[???]
                       Unresolved local var: float fX1@[???]
                       Unresolved local var: float fY1@[???]
                       Unresolved local var: float fX2@[???]
                       Unresolved local var: float fY2@[???]
                       Unresolved local var: float fDist@[???] */
    CollectParameters(this,6);
    DistanceFrom1To4 = ScriptParams[4];
    IVar30 = ScriptParams[3];
    IVar29 = ScriptParams[2];
    IVar14 = ScriptParams[1];
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    iVar38 = CPools::ms_pVehiclePool->m_nSize;
    lVar37 = (long)iVar38;
    if (iVar38 == 0) {
      uVar13 = 0xffffffff;
    }
    else {
      fVar42 = (float)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
      iVar38 = -iVar38;
      lVar35 = lVar37 * 0xc68;
      do {
        iVar38 = iVar38 + 1;
        lVar37 = lVar37 + -1;
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if ((char)CPools::ms_pVehiclePool->m_aFlags[lVar37] < '\0') {
LAB_005096f4:
          uVar13 = 0xffffffff;
        }
        else {
          pauVar39 = CPools::ms_pVehiclePool->m_aStorage;
          pCVar25 = (CVehicle *)(pauVar39[-1] + lVar35);
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
          if ((((pCVar25 == (CVehicle *)0x0) ||
               ((eVar16 = CVehicle::GetVehicleAppearance(pCVar25), eVar16 != APR_CAR &&
                (eVar16 = CVehicle::GetVehicleAppearance(pCVar25), eVar16 != APR_BIKE)))) ||
              ((ScriptParams[5] != *(short *)(pauVar39[-1] + lVar35 + 0x32) &&
               (-1 < ScriptParams[5])))) ||
             (BVar11 = CVehicle::CanBeDeleted(pCVar25), BVar11 == '\0')) goto LAB_005096f4;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          puVar33 = pauVar39[-1] + lVar35 + 8;
          if (*(long *)(pauVar39[-1] + lVar35 + 0x18) != 0) {
            puVar33 = (uint8 *)(*(long *)(pauVar39[-1] + lVar35 + 0x18) + 0x30);
          }
          bVar10 = IsVecIn2dAngledArea((CVector *)puVar33,fVar42,(float)IVar14,(float)IVar29,
                                       (float)IVar30,(float)DistanceFrom1To4);
          if (!bVar10) goto LAB_005096f4;
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
          iVar5 = (int)((long)pCVar25 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
          uVar13 = (uint)CPools::ms_pVehiclePool->m_aFlags[iVar5 * -0x513fd6bb] |
                   iVar5 * -0x3fd6bb00;
        }
      } while ((iVar38 != 0) && (lVar35 = lVar35 + -0xc68, uVar13 == 0xffffffff));
    }
    ScriptParams[0]._0_2_ = (ushort)uVar13;
    ScriptParams[0]._2_2_ = (short)(uVar13 >> 0x10);
LAB_00509d88:
    IVar12 = 1;
LAB_00509d8c:
    StoreParameters(this,IVar12);
    break;
  case 0x9c1:
    CollectParameters(this,1);
    IVar9 = '\0';
    CTheScripts::bAddNextMessageToPreviousBriefs = (Bool8)(ushort)ScriptParams[0];
    goto switchD_00507fdc_caseD_962;
  case 0x9c2:
    CDarkel::FailKillFrenzy();
    break;
  case 0x9c3:
                    /* Begin: lexical_block_85 - Disjoint
                       Unresolved local var: float fX1@[???]
                       Unresolved local var: int32 CarPoolIndex@[???]
                       Unresolved local var: float fY1@[???]
                       Unresolved local var: float fZ1@[???]
                       Unresolved local var: float fZ2@[???]
                       Unresolved local var: float fY2@[???]
                       Unresolved local var: float fX2@[???]
                       Unresolved local var: bool bFound@[???]
                       Unresolved local var: CVector VehiclePos@[???] */
    CollectParameters(this,6);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    uVar13 = CPools::ms_pVehiclePool->m_nSize;
                    /* Begin: lexical_block_85_2 - Disjoint
                       Unresolved local var: int32 i@[???] */
    if ((int)uVar13 < 1) {
      bVar8 = 0;
    }
    else {
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      lVar35 = 0;
      lVar37 = 0;
      bVar8 = 0;
      fVar40 = (float)CONCAT22(ScriptParams[0]._2_2_,(ushort)ScriptParams[0]);
      fVar42 = (float)ScriptParams[2];
      fVar41 = (float)ScriptParams[5];
      if ((float)ScriptParams[2] <= (float)ScriptParams[5]) {
        fVar42 = (float)ScriptParams[5];
        fVar41 = (float)ScriptParams[2];
      }
      fVar43 = (float)ScriptParams[1];
      fVar6 = (float)ScriptParams[4];
      if ((float)ScriptParams[1] <= (float)ScriptParams[4]) {
        fVar43 = (float)ScriptParams[4];
        fVar6 = (float)ScriptParams[1];
      }
      fVar7 = (float)ScriptParams[3];
      if (fVar40 <= (float)ScriptParams[3]) {
        fVar7 = fVar40;
        fVar40 = (float)ScriptParams[3];
      }
      while( true ) {
                    /* Begin: inline CVehicle * GetSlot(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
        if (-1 < (char)CPools::ms_pVehiclePool->m_aFlags[lVar37]) {
          pauVar39 = CPools::ms_pVehiclePool->m_aStorage;
                    /* Begin: inline uint32 GetModelIndex(CEntity * this) */
          if ((((CVehicle *)(*pauVar39 + lVar35) != (CVehicle *)0x0) &&
              (BVar11 = CVehicle::IsLawEnforcementVehicle((CVehicle *)(*pauVar39 + lVar35)),
              BVar11 != '\0')) && (*(short *)(*pauVar39 + lVar35 + 0x32) != 0x1ae)) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            puVar33 = *pauVar39 + lVar35 + 8;
            if (*(long *)(*pauVar39 + lVar35 + 0x18) != 0) {
              puVar33 = (uint8 *)(*(long *)(*pauVar39 + lVar35 + 0x18) + 0x30);
            }
            if (((fVar7 <= *(float *)puVar33) && (*(float *)puVar33 <= fVar40)) &&
               ((fVar6 <= *(float *)(puVar33 + 4) && (*(float *)(puVar33 + 4) <= fVar43)))) {
              bVar8 = bVar8 | (*(float *)(puVar33 + 8) <= fVar42 &&
                              fVar41 <= *(float *)(puVar33 + 8));
            }
          }
        }
        if ((ulong)uVar13 - 1 == lVar37) break;
        lVar37 = lVar37 + 1;
        lVar35 = lVar35 + 0xc68;
      }
    }
LAB_00509c28:
    UpdateCompareFlag(this,bVar8);
  }
  IVar9 = '\0';
switchD_00507fdc_caseD_962:
  if (*(long *)(lVar4 + 0x28) == local_98) {
    return IVar9;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x507fa8` | **CALLOTHER** | `(unique, 0x1000066f, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1 | `0x507fac` | **INT_ADD** | `(unique, 0x10001ce5, 8)` | `(unique, 0x1000066f, 8), (const, 0x28, 8)` | Integer addition |
| 2 | `0x507fac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x507fac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001ce5, 8)` | Type cast without changing bit representation |
| 4 | `0x507fd4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 5 | `0x507fdc` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 6 | `0x507fdc` | **COPY** | `(unique, 0x10001c8d, 4)` | `(ram, 0xcba988, 4)` | Direct copy/assignment of a value |
| 7 | `0x507fe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 8 | `0x507fe8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x507fe8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x507fe8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x507fe8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x507fe8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x507fe8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x507fe8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x507fe8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x507fe8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x507fe8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x507fe8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x507fe8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x507fe8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x507fe8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x507fe8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x507fe8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x507fe8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x507fe8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x507fe8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x507fe8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x507fe8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x507fe8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x507fe8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x507fe8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x507fe8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x507fe8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x507fe8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x507fe8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x507fe8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x507fe8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xc29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x507ff8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 39 | `0x507ff8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x507ff8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x507ff8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x507ff8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x507ff8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x507ff8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x507ff8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x507ff8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x507ff8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x507ff8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x507ff8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x507ff8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x507ff8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x507ff8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x507ff8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x507ff8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x507ff8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x507ff8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x507ff8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x507ff8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x507ff8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x507ff8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x507ff8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x507ff8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x507ff8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x507ff8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x507ff8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x507ff8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x507ff8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x507ff8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xc2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x508004` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10001fb9, 8)` | Direct function call |
| 70 | `0x508004` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x508004` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x508004` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x508004` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x508004` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x508004` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x508004` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x508004` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x508004` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x508004` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x508004` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x508004` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x508004` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x508004` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x508004` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x508004` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x508004` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x508004` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x508004` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x508004` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x508004` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x508004` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x508004` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x508004` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x508004` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x508004` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x508004` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x508004` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x508004` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x508004` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xc32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x508004` | **CAST** | `(unique, 0x10001fb9, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 101 | `0x508010` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322d40, 8), (unique, 0x10001fc1, 8)` | Direct function call |
| 102 | `0x508010` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x508010` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x508010` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x508010` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x508010` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x508010` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x508010` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x508010` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x508010` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x508010` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x508010` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x508010` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x508010` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x508010` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x508010` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x508010` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x508010` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x508010` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x508010` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x508010` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x508010` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x508010` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x508010` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x508010` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x508010` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x508010` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x508010` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x508010` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x508010` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x508010` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xc36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x508010` | **CAST** | `(unique, 0x10001fc1, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 133 | `0x508014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x98b, 4)` | Integer equality comparison (==) |
| 134 | `0x508018` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (register, 0x40b8, 4)` | Integer addition |
| 135 | `0x508018` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x508018` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x50801c` | **CBRANCH** | `` | `(ram, 0x509880, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x508024` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x23d00, 4), (const, 0x10, 4)` | Signed integer less-than (<) |
| 139 | `0x508024` | **CBRANCH** | `` | `(ram, 0x509888, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 140 | `0x508034` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 141 | `0x508034` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x508034` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x508034` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x508034` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x508034` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x508034` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x508034` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x508034` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x508034` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x508034` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x508034` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x508034` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x508034` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x508034` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x508034` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x508034` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x508034` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x508034` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x508034` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x508034` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x508034` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x508034` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x508034` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x508034` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x508034` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x508034` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x508034` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x508034` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x508034` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x508034` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x508040` | **PIECE** | `(unique, 0x10000b7e, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 172 | `0x508044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 173 | `0x50804c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (unique, 0x10000b7e, 4)` | Direct function call |
| 174 | `0x50804c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x50804c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x50804c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x50804c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x50804c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x50804c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x50804c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x50804c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x50804c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x50804c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x50804c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x50804c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x50804c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x50804c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x50804c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x50804c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x50804c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x50804c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x50804c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x50804c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x50804c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x50804c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x50804c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x50804c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x50804c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x50804c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x50804c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x50804c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x50804c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x50804c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x149c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x508054` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 205 | `0x508058` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 206 | `0x508058` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x508058` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x508058` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x508058` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x508058` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x508058` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x508058` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x508058` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x508058` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x508058` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x508058` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x508058` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x508058` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x508058` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x508058` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x508058` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x508058` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x508058` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x508058` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x508058` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x508058` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x508058` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x508058` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x508058` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x14a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x508058` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x133, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x50805c` | **BRANCH** | `` | `(ram, 0x509d98, 1)` | Unconditional jump to target address |
| 232 | `0x508068` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 233 | `0x508068` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x508068` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x508068` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x508068` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x508068` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x508068` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x508068` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x508068` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x508068` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x508068` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x508068` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x508068` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x508068` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x508068` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x508068` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x508068` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x508068` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x508068` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x508068` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x508068` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x508068` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x508068` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x508068` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x508068` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x508068` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x508068` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x508068` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x508068` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x508068` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x508068` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x143d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x50807c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 264 | `0x508088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ea5, 8)` | Load value from memory address |
| 265 | `0x508088` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x50808c` | **PIECE** | `(unique, 0x10000b82, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 267 | `0x508090` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000b82, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 268 | `0x508094` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 269 | `0x508098` | **PTRADD** | `(unique, 0x10001484, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 270 | `0x508098` | **PTRSUB** | `(unique, 0x1000148c, 8)` | `(unique, 0x10001484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x508098` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000148c, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 272 | `0x50809c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100021b3, 8)` | Load value from memory address |
| 273 | `0x50809c` | **CAST** | `(unique, 0x100021b3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 274 | `0x5080a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 275 | `0x5080a4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 276 | `0x5080a8` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Left bit shift |
| 277 | `0x5080a8` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4050, 8), (const, 0xffffffe000000000, 8)` | Bitwise AND |
| 278 | `0x5080a8` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000912, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 279 | `0x5080a8` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 280 | `0x5080a8` | **INT_AND** | `(unique, 0x10000912, 8)` | `(register, 0x4050, 8), (const, 0xfffffffff, 8)` | Bitwise AND |
| 281 | `0x5080ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100021bb, 8), (register, 0x4050, 8)` | Store value to memory address |
| 282 | `0x5080ac` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5080ac` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5080ac` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5080ac` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5080ac` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5080ac` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5080ac` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5080ac` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5080ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5080ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5080ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5080ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5080ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5080ac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5080ac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5080ac` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5080ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5080ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5080ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5080ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5080ac` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5080ac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5080ac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5080ac` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x147f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5080ac` | **CAST** | `(unique, 0x100021bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 307 | `0x5080b0` | **BRANCH** | `` | `(ram, 0x509d98, 1)` | Unconditional jump to target address |
| 308 | `0x5080b4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x5080c0` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x1000217f, 8), (...` | Direct function call |
| 310 | `0x5080c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5080c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5080c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5080c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5080c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5080c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5080c0` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5080c0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5080c0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5080c0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x5080c0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5080c0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5080c0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5080c0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5080c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5080c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5080c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5080c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5080c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x5080c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5080c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5080c0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5080c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5080c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5080c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5080c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5080c0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5080c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5080c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5080c0` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x13a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5080c0` | **CAST** | `(unique, 0x1000217f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 341 | `0x5080cc` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5080d0` | **INT_AND** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xffffffffffffff00, 8)` | Bitwise AND |
| 343 | `0x5080d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10002187, 8), (unique, 0x10000d65, 8)` | Direct function call |
| 344 | `0x5080d4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5080d4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5080d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5080d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5080d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5080d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5080d4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5080d4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5080d4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5080d4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5080d4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5080d4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5080d4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5080d4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5080d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5080d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5080d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5080d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5080d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5080d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5080d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5080d4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5080d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5080d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5080d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5080d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5080d4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5080d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5080d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5080d4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x13b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5080d4` | **COPY** | `(unique, 0x10000d65, 8)` | `(const, 0x85ce47, 8)` | Direct copy/assignment of a value |
| 375 | `0x5080d4` | **CAST** | `(unique, 0x10002187, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 376 | `0x5080d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 377 | `0x5080d8` | **CBRANCH** | `` | `(ram, 0x5080e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 378 | `0x5080dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x5080e0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5080e4` | **CALL** | `` | `(ram, 0x32b850, 8), (unique, 0x1000218f, 8), (unique, 0x10002197, 8)` | Direct function call |
| 381 | `0x5080e4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5080e4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5080e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5080e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5080e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5080e4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5080e4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5080e4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5080e4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5080e4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5080e4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5080e4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5080e4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5080e4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5080e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5080e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5080e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5080e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5080e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5080e4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5080e4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5080e4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5080e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5080e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5080e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5080e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5080e4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5080e4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5080e4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5080e4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x13c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5080e4` | **CAST** | `(unique, 0x1000218f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 412 | `0x5080e4` | **CAST** | `(unique, 0x10002197, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 413 | `0x5080e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x5080e8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x5080e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x5080e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5080e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5080e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (ram, 0x95f944, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x5080e8` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x5080f0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 444 | `0x5080f0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5080f0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5080f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5080f0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5080f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5080f0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5080f0` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5080f0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5080f0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5080f0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5080f0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5080f0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5080f0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5080f0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5080f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5080f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5080f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5080f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5080f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5080f0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5080f0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5080f0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5080f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5080f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5080f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5080f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5080f0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5080f0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5080f0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5080f0` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x13c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x508120` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(ram, 0xd9b328, 4)` | P-code operation |
| 475 | `0x508124` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(ram, 0xd9b32c, 4)` | P-code operation |
| 476 | `0x508128` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44200000, 4)` | Floating-point division |
| 477 | `0x50812c` | **PIECE** | `(unique, 0x10000b86, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 478 | `0x508130` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x43e00000, 4)` | Floating-point division |
| 479 | `0x50813c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000219f, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 480 | `0x50813c` | **CAST** | `(unique, 0x1000219f, 4)` | `(unique, 0x10000b86, 4)` | Type cast without changing bit representation |
| 481 | `0x508140` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(unique, 0x100021a3, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 482 | `0x508140` | **CAST** | `(unique, 0x100021a3, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 483 | `0x508144` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100021a7, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 484 | `0x508144` | **CAST** | `(unique, 0x100021a7, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 485 | `0x508148` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x50814c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a870, 8), (const, 0x1, 1), (unique, 0x100021ab, 8), (regist...` | Direct function call |
| 487 | `0x50814c` | **SUBPIECE** | `(register, 0x4010, 1)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 488 | `0x50814c` | **SUBPIECE** | `(register, 0x4018, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 489 | `0x50814c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(ram, 0xb001c0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 490 | `0x50814c` | **SUBPIECE** | `(register, 0x4028, 1)` | `(ram, 0xb001c4, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 491 | `0x50814c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x50814c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x50814c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x50814c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x50814c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x50814c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x50814c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x50814c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x50814c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x50814c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x50814c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x50814c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x50814c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x50814c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x50814c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x50814c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x50814c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x50814c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x50814c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x50814c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x50814c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x50814c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x50814c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x50814c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x50814c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x50814c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x50814c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x50814c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x50814c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x50814c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x50814c` | **CAST** | `(unique, 0x100021ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 522 | `0x508150` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 523 | `0x508154` | **BRANCH** | `` | `(ram, 0x5081dc, 1)` | Unconditional jump to target address |
| 524 | `0x508160` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 525 | `0x508160` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x508160` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x508160` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x508160` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x508160` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x508160` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x508160` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x508160` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x508160` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x508160` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x508160` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x508160` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x508160` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x508160` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x508160` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x508160` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x508160` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x508160` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x508160` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x508160` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x508160` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x508160` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x508160` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x508160` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x508160` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x508160` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x508160` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x508160` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x508160` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x508160` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x137e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x50817c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ed5, 8)` | Load value from memory address |
| 556 | `0x50817c` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x508180` | **PIECE** | `(unique, 0x10000b8a, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 558 | `0x508184` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000b8a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 559 | `0x508188` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 560 | `0x50818c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10002177, 8)` | Load value from memory address |
| 561 | `0x50818c` | **PTRADD** | `(unique, 0x100014a4, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 562 | `0x50818c` | **PTRSUB** | `(unique, 0x100014ac, 8)` | `(unique, 0x100014a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x50818c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100014ac, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x50818c` | **CAST** | `(unique, 0x10002177, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 565 | `0x508190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 566 | `0x508190` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x508190` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x508190` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x508190` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x508190` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x508190` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x508190` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x508190` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x508190` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x508190` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x508190` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x508190` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x508190` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x508190` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x508190` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x508190` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x508190` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x508190` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x508190` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x508190` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x508190` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x508190` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x508190` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x508190` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x508190` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x508190` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x508190` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x508190` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x508190` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x508190` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1396, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x508194` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 597 | `0x508198` | **BRANCH** | `` | `(ram, 0x509ad8, 1)` | Unconditional jump to target address |
| 598 | `0x5081a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 599 | `0x5081a4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5081a4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5081a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5081a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5081a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5081a4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5081a4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5081a4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5081a4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5081a4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5081a4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5081a4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5081a4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5081a4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5081a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5081a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5081a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x5081a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5081a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5081a4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5081a4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5081a4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5081a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5081a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5081a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5081a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5081a4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5081a4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5081a4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5081a4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x135c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5081c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000edd, 8)` | Load value from memory address |
| 630 | `0x5081c0` | **PTRSUB** | `(unique, 0x10000edd, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x5081c4` | **PIECE** | `(unique, 0x10000b8e, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 632 | `0x5081c8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000b8e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 633 | `0x5081cc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 634 | `0x5081d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000216f, 8)` | Load value from memory address |
| 635 | `0x5081d0` | **PTRADD** | `(unique, 0x100014c4, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x5081d0` | **PTRSUB** | `(unique, 0x100014cc, 8)` | `(unique, 0x100014c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x5081d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100014cc, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x5081d0` | **CAST** | `(unique, 0x1000216f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 639 | `0x5081d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31c720, 8), (register, 0x4000, 8)` | Direct function call |
| 640 | `0x5081d4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5081d4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5081d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5081d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5081d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5081d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5081d4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5081d4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5081d4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5081d4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5081d4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5081d4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5081d4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5081d4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5081d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5081d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x5081d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5081d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5081d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5081d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5081d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5081d4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5081d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5081d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5081d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5081d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5081d4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5081d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5081d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5081d4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5081d8` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 671 | `0x5081d8` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 672 | `0x5081d8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x5081dc` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x5081dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x5081dc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x5081dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x5081dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x5081dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x5081dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (ram, 0x95f944, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x5081dc` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 687 | `0x5081dc` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(unique, 0x10001b71, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 688 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 699 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x5081dc` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x5081dc` | **INT_RIGHT** | `(unique, 0x10001b71, 4)` | `(register, 0x4040, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 705 | `0x5081e0` | **BRANCH** | `` | `(ram, 0x509d88, 1)` | Unconditional jump to target address |
| 706 | `0x5081ec` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 707 | `0x5081ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5081ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5081ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5081ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5081ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5081ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5081ec` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5081ec` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5081ec` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5081ec` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5081ec` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5081ec` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x5081ec` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5081ec` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5081ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5081ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5081ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5081ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5081ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5081ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5081ec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5081ec` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5081ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5081ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5081ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5081ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5081ec` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5081ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5081ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5081ec` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x132a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x50820c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000eed, 8)` | Load value from memory address |
| 738 | `0x50820c` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x508210` | **PIECE** | `(unique, 0x10000b92, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 740 | `0x508214` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000b92, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 741 | `0x508218` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 742 | `0x50821c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10002157, 8)` | Load value from memory address |
| 743 | `0x50821c` | **PTRADD** | `(unique, 0x100014e4, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 744 | `0x50821c` | **PTRSUB** | `(unique, 0x100014ec, 8)` | `(unique, 0x100014e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x50821c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100014ec, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 746 | `0x50821c` | **CAST** | `(unique, 0x10002157, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 747 | `0x508220` | **INT_ADD** | `(unique, 0x1000215f, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 748 | `0x508220` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000215f, 8)` | Type cast without changing bit representation |
| 749 | `0x508224` | **CALL** | `(unique, 0x10002167, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 750 | `0x508224` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x508224` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x508224` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x508224` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x508224` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x508224` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x508224` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x508224` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x508224` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x508224` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x508224` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x508224` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x508224` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x508224` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x508224` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x508224` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x508224` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x508224` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x508224` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x508224` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x508224` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x508224` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x508224` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x508224` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x508224` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x508224` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x508224` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x508224` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x508224` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x508224` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x134c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x508224` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10002167, 8)` | Type cast without changing bit representation |
| 781 | `0x508238` | **CALL** | `` | `(ram, 0x330ef0, 8), (register, 0x4000, 8), (const, 0x7, 4), (ram, 0xb...` | Direct function call |
| 782 | `0x508238` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x508238` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x508238` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x508238` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x508238` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x508238` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x508238` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x508238` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x508238` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x508238` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x508238` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x508238` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x508238` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x508238` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x508238` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x508238` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x508238` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x508238` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x508238` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x508238` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x508238` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x508238` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x508238` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x508238` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x508238` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x508238` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x508238` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x508238` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x508238` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x508238` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x50823c` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 813 | `0x508248` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 814 | `0x508248` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x508248` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x508248` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x508248` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x508248` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x508248` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x508248` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x508248` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x508248` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x508248` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x508248` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x508248` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x508248` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x508248` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x508248` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x508248` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x508248` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x508248` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x508248` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x508248` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x508248` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x508248` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x508248` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x508248` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x508248` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x508248` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x508248` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x508248` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x508248` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x508248` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x508268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ef5, 8)` | Load value from memory address |
| 845 | `0x508268` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x50826c` | **PIECE** | `(unique, 0x10000b96, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 847 | `0x508270` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000b96, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 848 | `0x508274` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 849 | `0x508278` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000213f, 8)` | Load value from memory address |
| 850 | `0x508278` | **PTRADD** | `(unique, 0x10001504, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 851 | `0x508278` | **PTRSUB** | `(unique, 0x1000150c, 8)` | `(unique, 0x10001504, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x508278` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000150c, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 853 | `0x508278` | **CAST** | `(unique, 0x1000213f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 854 | `0x50827c` | **INT_ADD** | `(unique, 0x10002147, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 855 | `0x50827c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002147, 8)` | Type cast without changing bit representation |
| 856 | `0x508280` | **CALL** | `(unique, 0x1000214f, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 857 | `0x508280` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x508280` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x508280` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x508280` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x508280` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x508280` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x508280` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x508280` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x508280` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x508280` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x508280` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x508280` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x508280` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x508280` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x508280` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x508280` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x508280` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x508280` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x508280` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x508280` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x508280` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x508280` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x508280` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x508280` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x508280` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x508280` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x508280` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x508280` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x508280` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x508280` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1323, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x508280` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000214f, 8)` | Type cast without changing bit representation |
| 888 | `0x508284` | **CALL** | `` | `(ram, 0x320380, 8), (register, 0x4000, 8)` | Direct function call |
| 889 | `0x508284` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x508284` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x508284` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x508284` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x508284` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x508284` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x508284` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x508284` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x508284` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x508284` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x508284` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x508284` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x508284` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x508284` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x508284` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x508284` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x508284` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x508284` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x508284` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x508284` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x508284` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x508284` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x508284` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x508284` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x508284` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x508284` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x508284` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x508284` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x508284` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x508284` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x508288` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 920 | `0x508294` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 921 | `0x508294` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x508294` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x508294` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x508294` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x508294` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x508294` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x508294` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x508294` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x508294` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x508294` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x508294` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x508294` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x508294` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x508294` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x508294` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x508294` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x508294` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x508294` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x508294` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x508294` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x508294` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x508294` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x508294` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x508294` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x508294` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x508294` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x508294` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x508294` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x508294` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x508294` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x12dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5082b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000efd, 8)` | Load value from memory address |
| 952 | `0x5082b0` | **PTRSUB** | `(unique, 0x10000efd, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x5082b4` | **PIECE** | `(unique, 0x10000b9a, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 954 | `0x5082b8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000b9a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 955 | `0x5082bc` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 956 | `0x5082c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10002137, 8)` | Load value from memory address |
| 957 | `0x5082c0` | **PTRADD** | `(unique, 0x10001524, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x5082c0` | **PTRSUB** | `(unique, 0x1000152c, 8)` | `(unique, 0x10001524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x5082c0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000152c, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x5082c0` | **CAST** | `(unique, 0x10002137, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 961 | `0x5082c4` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Unsigned (logical) right bit shift |
| 962 | `0x5082c4` | **INT_AND** | `(unique, 0x81f00, 1)` | `(unique, 0x10000b5e, 1), (const, 0x1, 1)` | Bitwise AND |
| 963 | `0x5082c4` | **SUBPIECE** | `(unique, 0x10000b5e, 1)` | `(unique, 0x81900, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 964 | `0x5082c8` | **BRANCH** | `` | `(ram, 0x509c28, 1)` | Unconditional jump to target address |
| 965 | `0x5082d4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 966 | `0x5082d4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5082d4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x5082d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5082d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x5082d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5082d4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x5082d4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x5082d4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5082d4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5082d4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5082d4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5082d4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5082d4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5082d4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5082d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5082d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5082d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5082d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5082d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5082d4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5082d4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5082d4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5082d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5082d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5082d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5082d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5082d4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x5082d4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5082d4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5082d4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x12c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5082e0` | **PIECE** | `(unique, 0x10000b9e, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 997 | `0x5082e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000b9e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 998 | `0x5082ec` | **CALL** | `` | `(ram, 0x31e730, 8), (register, 0x108, 1)` | Direct function call |
| 999 | `0x5082ec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5082ec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5082ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5082ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5082ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5082ec` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5082ec` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5082ec` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5082ec` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5082ec` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5082ec` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5082ec` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5082ec` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5082ec` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x5082ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5082ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5082ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5082ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5082ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5082ec` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5082ec` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5082ec` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5082ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5082ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5082ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5082ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5082ec` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5082ec` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5082ec` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5082ec` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x12d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5082f0` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 1030 | `0x5082f4` | **CALL** | `` | `(ram, 0x3302a0, 8)` | Direct function call |
| 1031 | `0x5082f4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5082f4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x5082f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5082f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5082f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5082f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5082f4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5082f4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5082f4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5082f4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5082f4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5082f4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5082f4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5082f4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5082f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5082f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5082f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5082f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5082f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5082f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5082f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5082f4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x5082f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5082f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5082f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5082f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5082f4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5082f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5082f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5082f4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x12bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5082f8` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 1062 | `0x5082fc` | **CALL** | `` | `(ram, 0x321bb0, 8)` | Direct function call |
| 1063 | `0x5082fc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5082fc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5082fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5082fc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5082fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5082fc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5082fc` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5082fc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5082fc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5082fc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x5082fc` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x5082fc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x5082fc` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x5082fc` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x5082fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x5082fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x5082fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x5082fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x5082fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x5082fc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x5082fc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x5082fc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x5082fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x5082fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x5082fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x5082fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5082fc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5082fc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5082fc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5082fc` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x12bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x508300` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 1094 | `0x50830c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1095 | `0x50830c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x50830c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x50830c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x50830c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x50830c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x50830c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x50830c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x50830c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x50830c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x50830c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x50830c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x50830c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x50830c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x50830c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x50830c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x50830c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x50830c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x50830c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x50830c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x50830c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x50830c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x50830c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x50830c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x50830c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x50830c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x50830c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x50830c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x50830c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x50830c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x50830c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x508318` | **PIECE** | `(unique, 0x10000ba2, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1126 | `0x50831c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1127 | `0x50831c` | **CBRANCH** | `` | `(ram, 0x5098b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1128 | `0x508328` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000ba2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1129 | `0x508328` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1130 | `0x508328` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1131 | `0x508330` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1132 | `0x508330` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x508334` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1134 | `0x508334` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1135 | `0x508338` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 1136 | `0x508338` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1137 | `0x508338` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 1138 | `0x50833c` | **CBRANCH** | `` | `(ram, 0x5098b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x508340` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f0d, 8)` | Load value from memory address |
| 1140 | `0x508340` | **PTRSUB** | `(unique, 0x10000f0d, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x508348` | **PTRADD** | `(unique, 0x1000212b, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x508348` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000212b, 8)` | Type cast without changing bit representation |
| 1143 | `0x50834c` | **BRANCH** | `` | `(ram, 0x5098b4, 1)` | Unconditional jump to target address |
| 1144 | `0x508358` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1145 | `0x508358` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x508358` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x508358` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x508358` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x508358` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x508358` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x508358` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x508358` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x508358` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x508358` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x508358` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x508358` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x508358` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x508358` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x508358` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x508358` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x508358` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x508358` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x508358` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x508358` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x508358` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x508358` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x508358` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x508358` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x508358` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x508358` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x508358` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x508358` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x508358` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x508358` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x508374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f15, 8)` | Load value from memory address |
| 1176 | `0x508374` | **PTRSUB** | `(unique, 0x10000f15, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x508378` | **PIECE** | `(unique, 0x10000ba6, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1178 | `0x50837c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000ba6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1179 | `0x508380` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1180 | `0x508388` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10002113, 8)` | Load value from memory address |
| 1181 | `0x508388` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1182 | `0x508388` | **PTRADD** | `(unique, 0x1000154c, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1183 | `0x508388` | **PTRSUB** | `(unique, 0x10001554, 8)` | `(unique, 0x1000154c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x508388` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x10001554, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1185 | `0x508388` | **CAST** | `(unique, 0x10002113, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1186 | `0x508394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1187 | `0x508394` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1188 | `0x508394` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000de5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1189 | `0x50839c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1190 | `0x50839c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1191 | `0x50839c` | **PTRADD** | `(unique, 0x10001564, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1192 | `0x50839c` | **PTRSUB** | `(unique, 0x1000156c, 8)` | `(unique, 0x10001564, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x50839c` | **INT_ADD** | `(unique, 0x10002123, 8)` | `(unique, 0x1000211b, 8), (const, 0x2, 8)` | Integer addition |
| 1194 | `0x50839c` | **CAST** | `(unique, 0x1000211b, 8)` | `(unique, 0x1000156c, 8)` | Type cast without changing bit representation |
| 1195 | `0x50839c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002123, 8)` | Type cast without changing bit representation |
| 1196 | `0x5083ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1197 | `0x5083ac` | **PTRSUB** | `(unique, 0x10000e7d, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 1198 | `0x5083ac` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(unique, 0x10000e7d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1199 | `0x5083ac` | **PTRADD** | `(unique, 0x1000157c, 8)` | `(unique, 0x100012e5, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 1200 | `0x5083ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000157c, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1201 | `0x5083b0` | **INT_AND** | `(unique, 0x81f00, 1)` | `(unique, 0x10000b60, 1), (const, 0x1, 1)` | Bitwise AND |
| 1202 | `0x5083b0` | **SUBPIECE** | `(unique, 0x10000b60, 1)` | `(unique, 0x10001b75, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1203 | `0x5083b0` | **INT_RIGHT** | `(unique, 0x10001b75, 4)` | `(unique, 0x48f00, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 1204 | `0x5083b4` | **BRANCH** | `` | `(ram, 0x509c28, 1)` | Unconditional jump to target address |
| 1205 | `0x5083c0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1206 | `0x5083c0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5083c0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5083c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5083c0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5083c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5083c0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5083c0` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x5083c0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x5083c0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x5083c0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x5083c0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5083c0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5083c0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5083c0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5083c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5083c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5083c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5083c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5083c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5083c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5083c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5083c0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5083c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5083c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5083c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5083c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5083c0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5083c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5083c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5083c0` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x11ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x5083dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f2d, 8)` | Load value from memory address |
| 1237 | `0x5083dc` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x5083e0` | **PIECE** | `(unique, 0x10000baa, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1239 | `0x5083e4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000baa, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1240 | `0x5083e8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1241 | `0x5083f0` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100020fb, 8)` | Load value from memory address |
| 1242 | `0x5083f0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1243 | `0x5083f0` | **PTRADD** | `(unique, 0x10001594, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1244 | `0x5083f0` | **PTRSUB** | `(unique, 0x1000159c, 8)` | `(unique, 0x10001594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x5083f0` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000159c, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1246 | `0x5083f0` | **CAST** | `(unique, 0x100020fb, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1247 | `0x5083fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1248 | `0x5083fc` | **PTRSUB** | `(unique, 0x10000ded, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x5083fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000ded, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1250 | `0x508404` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1251 | `0x508404` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1252 | `0x508404` | **PTRADD** | `(unique, 0x100015ac, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 1253 | `0x508404` | **PTRSUB** | `(unique, 0x100015b4, 8)` | `(unique, 0x100015ac, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x508404` | **INT_ADD** | `(unique, 0x1000210b, 8)` | `(unique, 0x10002103, 8), (const, 0x2, 8)` | Integer addition |
| 1255 | `0x508404` | **CAST** | `(unique, 0x10002103, 8)` | `(unique, 0x100015b4, 8)` | Type cast without changing bit representation |
| 1256 | `0x508404` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000210b, 8)` | Type cast without changing bit representation |
| 1257 | `0x508414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1258 | `0x508414` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x508414` | **PTRSUB** | `(unique, 0x100012fd, 8)` | `(unique, 0x10000e8d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x508414` | **PTRADD** | `(unique, 0x100015c4, 8)` | `(unique, 0x100012fd, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 1261 | `0x508414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015c4, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x508418` | **INT_AND** | `(unique, 0x81f00, 1)` | `(unique, 0x10000b63, 1), (const, 0x1, 1)` | Bitwise AND |
| 1263 | `0x508418` | **SUBPIECE** | `(unique, 0x10000b63, 1)` | `(unique, 0x10001b79, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1264 | `0x508418` | **INT_RIGHT** | `(unique, 0x10001b79, 4)` | `(unique, 0x48f00, 4), (const, 0x1a, 4)` | Unsigned (logical) right bit shift |
| 1265 | `0x50841c` | **BRANCH** | `` | `(ram, 0x509c28, 1)` | Unconditional jump to target address |
| 1266 | `0x508420` | **CALL** | `` | `(ram, 0x3212c0, 8)` | Direct function call |
| 1267 | `0x508420` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x508420` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x508420` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x508420` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x508420` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x508420` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x508420` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x508420` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x508420` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x508420` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x508420` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x508420` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x508420` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x508420` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x508420` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x508420` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x508420` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x508420` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x508420` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x508420` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x508420` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x508420` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x508420` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x508420` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x508420` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x508420` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x508420` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x508420` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x508420` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x508420` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x11e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x508424` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 1298 | `0x508428` | **CALL** | `` | `(ram, 0x32b240, 8)` | Direct function call |
| 1299 | `0x508428` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x508428` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x508428` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x508428` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x508428` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x508428` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x508428` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x508428` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x508428` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x508428` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x508428` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x508428` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x508428` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x508428` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x508428` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x508428` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x508428` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x508428` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x508428` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x508428` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x508428` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x508428` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x508428` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x508428` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x508428` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x508428` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x508428` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x508428` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x508428` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x508428` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x11e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x50842c` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 1330 | `0x508438` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1331 | `0x508438` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x508438` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x508438` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x508438` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x508438` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x508438` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x508438` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x508438` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x508438` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x508438` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x508438` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x508438` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x508438` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x508438` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x508438` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x508438` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x508438` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x508438` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x508438` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x508438` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x508438` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x508438` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x508438` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x508438` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x508438` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x508438` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x508438` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x508438` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x508438` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x508438` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x119d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x508444` | **PIECE** | `(unique, 0x10000bae, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1362 | `0x508448` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1363 | `0x508448` | **CBRANCH** | `` | `(ram, 0x5098e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1364 | `0x508454` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000bae, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1365 | `0x508454` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1366 | `0x508454` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1367 | `0x50845c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1368 | `0x50845c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x508460` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1370 | `0x508460` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1371 | `0x508464` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 1372 | `0x508464` | **INT_ZEXT** | `(register, 0x4060, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1373 | `0x508464` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 1374 | `0x508468` | **CBRANCH** | `` | `(ram, 0x5098e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1375 | `0x50846c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f4d, 8)` | Load value from memory address |
| 1376 | `0x50846c` | **PTRSUB** | `(unique, 0x10000f4d, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x508474` | **PTRADD** | `(unique, 0x100020e7, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1378 | `0x508474` | **CAST** | `(register, 0x4008, 8)` | `(unique, 0x100020e7, 8)` | Type cast without changing bit representation |
| 1379 | `0x508478` | **BRANCH** | `` | `(ram, 0x5098e8, 1)` | Unconditional jump to target address |
| 1380 | `0x508484` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1381 | `0x508484` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x508484` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x508484` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x508484` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x508484` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x508484` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x508484` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x508484` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x508484` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x508484` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x508484` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x508484` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x508484` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x508484` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x508484` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x508484` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x508484` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x508484` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x508484` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x508484` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x508484` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x508484` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x508484` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x508484` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x508484` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x508484` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x508484` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x508484` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x508484` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x508484` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x508494` | **PIECE** | `(unique, 0x10000bb2, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1412 | `0x508498` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (unique, 0x10000bb2, 4), (const, 0x5, 1)` | Direct function call |
| 1413 | `0x508498` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x508498` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x508498` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x508498` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x508498` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x508498` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x508498` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x508498` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x508498` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x508498` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x508498` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x508498` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x508498` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x508498` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x508498` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x508498` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x508498` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x508498` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x508498` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x508498` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x508498` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x508498` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x508498` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x508498` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x508498` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x508498` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x508498` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x508498` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x508498` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x508498` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x118c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x50849c` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4000, 4), (const, 0x3c, 4)` | Unsigned integer less-than (<) |
| 1444 | `0x5084a4` | **BRANCH** | `` | `(ram, 0x509c28, 1)` | Unconditional jump to target address |
| 1445 | `0x5084a8` | **CALL** | `` | `(ram, 0x32fdc0, 8)` | Direct function call |
| 1446 | `0x5084a8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5084a8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5084a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5084a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5084a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5084a8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5084a8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5084a8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5084a8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5084a8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x5084a8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x5084a8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x5084a8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x5084a8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5084a8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5084a8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5084a8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5084a8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5084a8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5084a8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5084a8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5084a8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5084a8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5084a8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5084a8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5084a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5084a8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5084a8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5084a8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5084a8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x117e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5084ac` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 1477 | `0x5084b8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1478 | `0x5084b8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5084b8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5084b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5084b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5084b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5084b8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5084b8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5084b8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5084b8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5084b8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5084b8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5084b8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5084b8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5084b8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5084b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5084b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5084b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5084b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5084b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5084b8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5084b8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5084b8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5084b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5084b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5084b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5084b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5084b8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5084b8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5084b8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5084b8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x111e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5084c4` | **PIECE** | `(unique, 0x10000bb6, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1509 | `0x5084c8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1510 | `0x5084c8` | **CBRANCH** | `` | `(ram, 0x5098fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1511 | `0x5084d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000bb6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1512 | `0x5084d4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1513 | `0x5084d4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1514 | `0x5084dc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1515 | `0x5084dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x5084e0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1517 | `0x5084e0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1518 | `0x5084e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 1519 | `0x5084e4` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1520 | `0x5084e4` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 1521 | `0x5084e8` | **CBRANCH** | `` | `(ram, 0x5098fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1522 | `0x5084ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f5d, 8)` | Load value from memory address |
| 1523 | `0x5084ec` | **PTRSUB** | `(unique, 0x10000f5d, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x5084f4` | **PTRADD** | `(unique, 0x100020df, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1525 | `0x5084f4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100020df, 8)` | Type cast without changing bit representation |
| 1526 | `0x5084f8` | **BRANCH** | `` | `(ram, 0x509900, 1)` | Unconditional jump to target address |
| 1527 | `0x508504` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1528 | `0x508504` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x508504` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x508504` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x508504` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x508504` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x508504` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x508504` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x508504` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x508504` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x508504` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x508504` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x508504` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x508504` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x508504` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x508504` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x508504` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x508504` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x508504` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x508504` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x508504` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x508504` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x508504` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x508504` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x508504` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x508504` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x508504` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x508504` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x508504` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x508504` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x508504` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x10e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x508514` | **PIECE** | `(unique, 0x10000bba, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1559 | `0x50851c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (unique, 0x10000bba, 4), (const, 0x1, 1)` | Direct function call |
| 1560 | `0x50851c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x50851c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x50851c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x50851c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x50851c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x50851c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x50851c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x50851c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x50851c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x50851c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x50851c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x50851c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x50851c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x50851c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x50851c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x50851c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x50851c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x50851c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x50851c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x50851c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x50851c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x50851c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x50851c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x50851c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x50851c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x50851c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x50851c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x50851c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x50851c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x50851c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x10f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x508520` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 1591 | `0x508520` | **CBRANCH** | `` | `(ram, 0x509d94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1592 | `0x50852c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 1593 | `0x508530` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1594 | `0x508530` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(const, 0x0, 8), (const, 0xaff638, 8)` | Pointer subtraction or struct field offset access |
| 1595 | `0x508530` | **PTRADD** | `(unique, 0x1000130d, 8)` | `(unique, 0x10000db5, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1596 | `0x508530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000130d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x508534` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1598 | `0x508534` | **CBRANCH** | `` | `(ram, 0x509d94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1599 | `0x508540` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000ddd, 8), (register, 0x4008, 8)` | Direct function call |
| 1600 | `0x508540` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x508540` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x508540` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x508540` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x508540` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x508540` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x508540` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x508540` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x508540` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x508540` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x508540` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x508540` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x508540` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x508540` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x508540` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x508540` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x508540` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x508540` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x508540` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x508540` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x508540` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x508540` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x508540` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x508540` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x508540` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x508540` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x508540` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x508540` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x508540` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x508540` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x110c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x508540` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 1631 | `0x508548` | **CALL** | `` | `(ram, 0x31bfd0, 8), (unique, 0x10000bba, 4)` | Direct function call |
| 1632 | `0x508548` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x508548` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x508548` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x508548` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x508548` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x508548` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x508548` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x508548` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x508548` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x508548` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x508548` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x508548` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x508548` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x508548` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x508548` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x508548` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x508548` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x508548` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x508548` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x508548` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x508548` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x508548` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x508548` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x508548` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x508548` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x508548` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x508548` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x508548` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x508548` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x508548` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x110f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x50854c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1663 | `0x50854c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1664 | `0x508550` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1665 | `0x508550` | **CBRANCH** | `` | `(ram, 0x509d94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1666 | `0x50855c` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x4, 1)` | Direct copy/assignment of a value |
| 1667 | `0x508564` | **BRANCH** | `` | `(ram, 0x509a90, 1)` | Unconditional jump to target address |
| 1668 | `0x508570` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1669 | `0x508570` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x508570` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x508570` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x508570` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x508570` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x508570` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x508570` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x508570` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x508570` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x508570` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x508570` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x508570` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x508570` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x508570` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x508570` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x508570` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x508570` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x508570` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x508570` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x508570` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x508570` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x508570` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x508570` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x508570` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x508570` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x508570` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x508570` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x508570` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x508570` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x508570` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1079, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x50857c` | **PIECE** | `(unique, 0x10000bbe, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1700 | `0x508580` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1701 | `0x508580` | **CBRANCH** | `` | `(ram, 0x509918, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1702 | `0x50858c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000bbe, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1703 | `0x50858c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1704 | `0x50858c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1705 | `0x508594` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1706 | `0x508594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1707 | `0x508598` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1708 | `0x508598` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1709 | `0x50859c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 1710 | `0x50859c` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1711 | `0x50859c` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 1712 | `0x5085a0` | **CBRANCH** | `` | `(ram, 0x509918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1713 | `0x5085a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f7d, 8)` | Load value from memory address |
| 1714 | `0x5085a4` | **PTRSUB** | `(unique, 0x10000f7d, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1715 | `0x5085ac` | **PTRADD** | `(unique, 0x100020cf, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1716 | `0x5085ac` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100020cf, 8)` | Type cast without changing bit representation |
| 1717 | `0x5085b0` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1718 | `0x5085b4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1719 | `0x5085b4` | **CBRANCH** | `` | `(ram, 0x509924, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1720 | `0x5085c4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1721 | `0x5085c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5085c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5085c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5085c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5085c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5085c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5085c4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5085c4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5085c4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x5085c4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x5085c4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5085c4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5085c4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5085c4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5085c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5085c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5085c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5085c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5085c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5085c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5085c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5085c4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5085c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5085c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5085c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5085c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5085c4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5085c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5085c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5085c4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x100b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x5085d0` | **PIECE** | `(unique, 0x10000bc2, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1752 | `0x5085d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000bc2, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 1753 | `0x5085d8` | **CBRANCH** | `` | `(ram, 0x509b1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1754 | `0x5085e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (unique, 0x10000bc2, 4), (const, 0x7, 1)` | Direct function call |
| 1755 | `0x5085e0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5085e0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5085e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5085e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5085e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5085e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5085e0` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5085e0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5085e0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5085e0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5085e0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5085e0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5085e0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5085e0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5085e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5085e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5085e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5085e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5085e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5085e0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5085e0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5085e0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5085e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5085e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5085e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5085e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5085e0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5085e0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5085e0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5085e0` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1021, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5085e8` | **BRANCH** | `` | `(ram, 0x509b20, 1)` | Unconditional jump to target address |
| 1786 | `0x5085f4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1787 | `0x5085f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5085f4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x5085f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5085f4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1791 | `0x5085f4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5085f4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x5085f4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5085f4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x5085f4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5085f4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x5085f4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5085f4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x5085f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5085f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x5085f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5085f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x5085f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5085f4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x5085f4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5085f4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x5085f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5085f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x5085f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5085f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x5085f4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x5085f4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5085f4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5085f4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xfdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x508604` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 1816 | `0x508608` | **PIECE** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed2, 2), (stack, 0xfffffffffffffed0, 2)` | Concatenate two values into a larger one |
| 1817 | `0x508608` | **COPY** | `(stack, 0xfffffffffffffed2, 2)` | `(ram, 0xb001ae, 2)` | Direct copy/assignment of a value |
| 1818 | `0x508608` | **COPY** | `(stack, 0xfffffffffffffed0, 2)` | `(ram, 0xb001ac, 2)` | Direct copy/assignment of a value |
| 1819 | `0x50860c` | **COPY** | `(unique, 0x47c00, 4)` | `(unique, 0x100020bf, 4)` | Direct copy/assignment of a value |
| 1820 | `0x50860c` | **CAST** | `(unique, 0x100020bf, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1821 | `0x508610` | **PIECE** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed4, 4), (stack, 0xfffffffffffffed0, 4)` | Concatenate two values into a larger one |
| 1822 | `0x508610` | **COPY** | `(stack, 0xfffffffffffffed4, 4)` | `(unique, 0x100020c3, 4)` | Direct copy/assignment of a value |
| 1823 | `0x508610` | **CAST** | `(unique, 0x100020c3, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1824 | `0x50861c` | **CALL** | `` | `(ram, 0x319d10, 8), (unique, 0x10000e05, 8), (register, 0x4008, 2), (...` | Direct function call |
| 1825 | `0x50861c` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001b8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1826 | `0x50861c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x50861c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(unique, 0x47c00, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x50861c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x50861c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x50861c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x50861c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x50861c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x50861c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x50861c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x50861c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x50861c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x50861c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x50861c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x50861c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x50861c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x50861c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x50861c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x50861c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x50861c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x50861c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x50861c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x50861c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x50861c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x50861c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x50861c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x50861c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x50861c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x50861c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x50861c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x50861c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x50861c` | **PTRSUB** | `(unique, 0x10000e05, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1857 | `0x508620` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 1858 | `0x50862c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1859 | `0x50862c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x50862c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x50862c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x50862c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x50862c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x50862c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x50862c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x50862c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x50862c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x50862c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x50862c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x50862c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x50862c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x50862c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x50862c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x50862c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x50862c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x50862c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x50862c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x50862c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x50862c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x50862c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x50862c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x50862c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x50862c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x50862c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x50862c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x50862c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x50862c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x50862c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xfa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x508638` | **PIECE** | `(unique, 0x10000bca, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1890 | `0x50863c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 1891 | `0x50863c` | **CBRANCH** | `` | `(ram, 0x509978, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1892 | `0x508648` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000bca, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1893 | `0x508648` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1894 | `0x508648` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1895 | `0x508650` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1896 | `0x508650` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1897 | `0x508654` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1898 | `0x508654` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1899 | `0x508658` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 1900 | `0x508658` | **INT_ZEXT** | `(register, 0x4060, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1901 | `0x508658` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 1902 | `0x50865c` | **CBRANCH** | `` | `(ram, 0x509978, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1903 | `0x508660` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f95, 8)` | Load value from memory address |
| 1904 | `0x508660` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x508668` | **PTRADD** | `(unique, 0x100020b7, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1906 | `0x508668` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100020b7, 8)` | Type cast without changing bit representation |
| 1907 | `0x50866c` | **BRANCH** | `` | `(ram, 0x50997c, 1)` | Unconditional jump to target address |
| 1908 | `0x508678` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1909 | `0x508678` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x508678` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x508678` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x508678` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x508678` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x508678` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x508678` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x508678` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x508678` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x508678` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x508678` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x508678` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x508678` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x508678` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x508678` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x508678` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x508678` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x508678` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x508678` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x508678` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x508678` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x508678` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x508678` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x508678` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x508678` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x508678` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x508678` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x508678` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x508678` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x508678` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xf5e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x508688` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1940 | `0x508688` | **CBRANCH** | `` | `(ram, 0x509990, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1941 | `0x508694` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100020ab, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1942 | `0x508694` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1943 | `0x508694` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1944 | `0x508694` | **CAST** | `(unique, 0x100020ab, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1945 | `0x50869c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1946 | `0x50869c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1947 | `0x5086a0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1948 | `0x5086a0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1949 | `0x5086a4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 1950 | `0x5086a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1951 | `0x5086a4` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1952 | `0x5086a8` | **CBRANCH** | `` | `(ram, 0x509990, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1953 | `0x5086ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fa5, 8)` | Load value from memory address |
| 1954 | `0x5086ac` | **PTRSUB** | `(unique, 0x10000fa5, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1955 | `0x5086b4` | **PTRADD** | `(unique, 0x100020af, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1956 | `0x5086b4` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x100020af, 8)` | Type cast without changing bit representation |
| 1957 | `0x5086b8` | **BRANCH** | `` | `(ram, 0x509994, 1)` | Unconditional jump to target address |
| 1958 | `0x5086c4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1959 | `0x5086c4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x5086c4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x5086c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x5086c4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x5086c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x5086c4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x5086c4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x5086c4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x5086c4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x5086c4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x5086c4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x5086c4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x5086c4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x5086c4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x5086c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x5086c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x5086c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x5086c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x5086c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x5086c4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x5086c4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x5086c4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x5086c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x5086c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x5086c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x5086c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x5086c4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x5086c4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x5086c4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5086c4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xf35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5086e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fad, 8)` | Load value from memory address |
| 1990 | `0x5086e0` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x5086e4` | **PIECE** | `(unique, 0x10000bce, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 1992 | `0x5086e8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000bce, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1993 | `0x5086ec` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1994 | `0x5086f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x100020a3, 8)` | Load value from memory address |
| 1995 | `0x5086f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 1996 | `0x5086f4` | **PTRADD** | `(unique, 0x10001604, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1997 | `0x5086f4` | **PTRSUB** | `(unique, 0x1000160c, 8)` | `(unique, 0x10001604, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1998 | `0x5086f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000160c, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1999 | `0x5086f4` | **CAST** | `(unique, 0x100020a3, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2000 | `0x5086fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2001 | `0x5086fc` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x5086fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000df5, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2003 | `0x508700` | **LOAD** | `(unique, 0x10001b7d, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2004 | `0x508700` | **PTRADD** | `(unique, 0x1000161c, 8)` | `(register, 0x4040, 8), (const, 0x16, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 2005 | `0x508700` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000161c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2006 | `0x508700` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001b7d, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2007 | `0x508704` | **PIECE** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ad, 1), (ram, 0xb001ac, 1)` | Concatenate two values into a larger one |
| 2008 | `0x508704` | **COPY** | `(ram, 0xb001ae, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2009 | `0x508704` | **COPY** | `(ram, 0xb001ad, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2010 | `0x508704` | **COPY** | `(ram, 0xb001ac, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 2011 | `0x508708` | **BRANCH** | `` | `(ram, 0x509d88, 1)` | Unconditional jump to target address |
| 2012 | `0x508714` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 2013 | `0x508714` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x508714` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x508714` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x508714` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x508714` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x508714` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x508714` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x508714` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x508714` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x508714` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x508714` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x508714` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x508714` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x508714` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x508714` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x508714` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x508714` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x508714` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x508714` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x508714` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x508714` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x508714` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x508714` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x508714` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x508714` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x508714` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x508714` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x508714` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x508714` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x508714` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xf10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x508728` | **PIECE** | `(unique, 0x10000ca6, 4)` | `(unique, 0x10000ca8, 2), (unique, 0x10000ca6, 2)` | Concatenate two values into a larger one |
| 2044 | `0x508728` | **PIECE** | `(unique, 0x10000ca6, 8)` | `(unique, 0x10000caa, 4), (unique, 0x10000ca6, 4)` | Concatenate two values into a larger one |
| 2045 | `0x508728` | **PIECE** | `(unique, 0x10000ca6, 12)` | `(unique, 0x10000cae, 4), (unique, 0x10000ca6, 8)` | Concatenate two values into a larger one |
| 2046 | `0x508728` | **COPY** | `(unique, 0x10000cae, 4)` | `(unique, 0x1000209b, 4)` | Direct copy/assignment of a value |
| 2047 | `0x508728` | **COPY** | `(unique, 0x10000caa, 4)` | `(unique, 0x10002097, 4)` | Direct copy/assignment of a value |
| 2048 | `0x508728` | **COPY** | `(unique, 0x10000ca8, 2)` | `(ram, 0xb001ae, 2)` | Direct copy/assignment of a value |
| 2049 | `0x508728` | **COPY** | `(unique, 0x10000ca6, 2)` | `(ram, 0xb001ac, 2)` | Direct copy/assignment of a value |
| 2050 | `0x508728` | **CAST** | `(unique, 0x10002097, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2051 | `0x508728` | **CAST** | `(unique, 0x1000209b, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2052 | `0x508730` | **CALL** | `` | `(ram, 0x31bd10, 8), (unique, 0x10000e2d, 8), (unique, 0x10000ca6, 12)...` | Direct function call |
| 2053 | `0x508730` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x508730` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x508730` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x508730` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x508730` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x508730` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x508730` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x508730` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x508730` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x508730` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x508730` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x508730` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x508730` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x508730` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x508730` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x508730` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2069 | `0x508730` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x508730` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2071 | `0x508730` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x508730` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2073 | `0x508730` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x508730` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x508730` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x508730` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x508730` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x508730` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x508730` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x508730` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x508730` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x508730` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xf30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x508730` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 2084 | `0x508730` | **CAST** | `(unique, 0x1000209f, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2085 | `0x508734` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 2086 | `0x508740` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2087 | `0x508740` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x508740` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x508740` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x508740` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x508740` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x508740` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x508740` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x508740` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x508740` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x508740` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x508740` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x508740` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x508740` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x508740` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x508740` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x508740` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x508740` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x508740` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x508740` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x508740` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x508740` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x508740` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x508740` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x508740` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x508740` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x508740` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x508740` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x508740` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x508740` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x508740` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xef2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x50875c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fbd, 8)` | Load value from memory address |
| 2118 | `0x50875c` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2119 | `0x508760` | **PIECE** | `(unique, 0x10000bd2, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2120 | `0x508764` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000bd2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2121 | `0x508768` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2122 | `0x50876c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2123 | `0x50876c` | **PTRADD** | `(unique, 0x10001634, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2124 | `0x50876c` | **PTRSUB** | `(unique, 0x1000163c, 8)` | `(unique, 0x10001634, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2125 | `0x50876c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000163c, 8), (const, 0x771, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2126 | `0x508770` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 2127 | `0x508774` | **BRANCH** | `` | `(ram, 0x509c28, 1)` | Unconditional jump to target address |
| 2128 | `0x508780` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2129 | `0x508780` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x508780` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x508780` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x508780` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x508780` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x508780` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2135 | `0x508780` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2136 | `0x508780` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2137 | `0x508780` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2138 | `0x508780` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2139 | `0x508780` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2140 | `0x508780` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2141 | `0x508780` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2142 | `0x508780` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x508780` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x508780` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x508780` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x508780` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x508780` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x508780` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x508780` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x508780` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x508780` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x508780` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x508780` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x508780` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x508780` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x508780` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x508780` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x508780` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xeb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x508794` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2160 | `0x5087a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fc5, 8)` | Load value from memory address |
| 2161 | `0x5087a0` | **PTRSUB** | `(unique, 0x10000fc5, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2162 | `0x5087a4` | **PIECE** | `(unique, 0x10000bd6, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2163 | `0x5087a8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000bd6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2164 | `0x5087ac` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2165 | `0x5087b0` | **PTRADD** | `(unique, 0x10001654, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2166 | `0x5087b0` | **PTRSUB** | `(unique, 0x1000165c, 8)` | `(unique, 0x10001654, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2167 | `0x5087b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000165c, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2168 | `0x5087b4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10002087, 8)` | Load value from memory address |
| 2169 | `0x5087b4` | **CAST** | `(unique, 0x10002087, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2170 | `0x5087b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xb001b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 2171 | `0x5087b8` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2172 | `0x5087bc` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x27, 8)` | Left bit shift |
| 2173 | `0x5087bc` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4050, 8), (const, 0xffffff0000000000, 8)` | Bitwise AND |
| 2174 | `0x5087bc` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x1000093e, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 2175 | `0x5087bc` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 2176 | `0x5087bc` | **INT_AND** | `(unique, 0x1000093e, 8)` | `(register, 0x4050, 8), (const, 0x7fffffffff, 8)` | Bitwise AND |
| 2177 | `0x5087c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000208f, 8), (register, 0x4050, 8)` | Store value to memory address |
| 2178 | `0x5087c0` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x5087c0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x5087c0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x5087c0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x5087c0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x5087c0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5087c0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5087c0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5087c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5087c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5087c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5087c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5087c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5087c0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5087c0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5087c0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5087c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5087c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5087c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5087c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5087c0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5087c0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5087c0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5087c0` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xeed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5087c0` | **CAST** | `(unique, 0x1000208f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2203 | `0x5087c4` | **BRANCH** | `` | `(ram, 0x509d98, 1)` | Unconditional jump to target address |
| 2204 | `0x5087d0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2205 | `0x5087d0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5087d0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5087d0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5087d0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5087d0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5087d0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5087d0` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5087d0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5087d0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5087d0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x5087d0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5087d0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5087d0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x5087d0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x5087d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x5087d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x5087d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x5087d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x5087d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x5087d0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x5087d0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x5087d0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x5087d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x5087d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x5087d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x5087d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x5087d0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x5087d0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x5087d0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x5087d0` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xea5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x5087e4` | **PIECE** | `(unique, 0x10000bda, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2236 | `0x5087e8` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xd90ab3, 8)` | Pointer subtraction or struct field offset access |
| 2237 | `0x5087ec` | **BRANCH** | `` | `(ram, 0x5094a0, 1)` | Unconditional jump to target address |
| 2238 | `0x5087ec` | **COPY** | `(unique, 0x10001c43, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 2239 | `0x5087f8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2240 | `0x5087f8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x5087f8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x5087f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x5087f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x5087f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x5087f8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x5087f8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x5087f8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x5087f8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x5087f8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x5087f8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x5087f8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x5087f8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2253 | `0x5087f8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x5087f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2255 | `0x5087f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x5087f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x5087f8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x5087f8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x5087f8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x5087f8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x5087f8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x5087f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x5087f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x5087f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5087f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5087f8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5087f8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5087f8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5087f8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xe87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x508814` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000fcd, 8)` | Load value from memory address |
| 2271 | `0x508814` | **PTRSUB** | `(unique, 0x10000fcd, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2272 | `0x508818` | **PIECE** | `(unique, 0x10000bde, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2273 | `0x50881c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000bde, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2274 | `0x508820` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2275 | `0x508824` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000207d, 8)` | Load value from memory address |
| 2276 | `0x508824` | **PTRADD** | `(unique, 0x10001674, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 2277 | `0x508824` | **PTRSUB** | `(unique, 0x1000167c, 8)` | `(unique, 0x10001674, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2278 | `0x508824` | **PTRADD** | `(unique, 0xbe00, 8)` | `(unique, 0x1000167c, 8), (const, 0x32, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2279 | `0x508824` | **CAST** | `(unique, 0x1000207d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2280 | `0x508828` | **INT_SRIGHT** | `(ram, 0xb001ae, 2)` | `(unique, 0x10002085, 2), (const, 0xf, 4)` | Signed (arithmetic) right bit shift |
| 2281 | `0x508828` | **CAST** | `(unique, 0x10002085, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 2282 | `0x50882c` | **BRANCH** | `` | `(ram, 0x509d88, 1)` | Unconditional jump to target address |
| 2283 | `0x508838` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x7, 2)` | Direct function call |
| 2284 | `0x508838` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x508838` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x508838` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x508838` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x508838` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x508838` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x508838` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x508838` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x508838` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x508838` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x508838` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x508838` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x508838` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x508838` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x508838` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x508838` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x508838` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x508838` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x508838` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x508838` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x508838` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x508838` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x508838` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x508838` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x508838` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x508838` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x508838` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x508838` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xd24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x508838` | **COPY** | `(unique, 0x10001ba7, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 2313 | `0x50884c` | **COPY** | `(register, 0x5120, 4)` | `(unique, 0x10002015, 4)` | Direct copy/assignment of a value |
| 2314 | `0x50884c` | **CAST** | `(unique, 0x10002015, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2315 | `0x508850` | **PIECE** | `(unique, 0x10002019, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2316 | `0x508850` | **CAST** | `(unique, 0x10000be2, 4)` | `(unique, 0x10002019, 4)` | Type cast without changing bit representation |
| 2317 | `0x508858` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000201d, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 2318 | `0x508858` | **CBRANCH** | `` | `(ram, 0x50886c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 2319 | `0x508858` | **COPY** | `(unique, 0x10001c4b, 4)` | `(unique, 0x10002021, 4)` | Direct copy/assignment of a value |
| 2320 | `0x508858` | **CAST** | `(unique, 0x1000201d, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2321 | `0x508858` | **CAST** | `(unique, 0x10002021, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2322 | `0x508864` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10000be2, 4), (unique, 0x10002025, 4)` | Direct function call |
| 2323 | `0x508864` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x508864` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x508864` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x508864` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x508864` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x508864` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x508864` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x508864` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x508864` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x508864` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x508864` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x508864` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x508864` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x508864` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x508864` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x508864` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x508864` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x508864` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x508864` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x508864` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x508864` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x508864` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x508864` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x508864` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x508864` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x508864` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x508864` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x508864` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xd58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x508864` | **CAST** | `(unique, 0x10002025, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2352 | `0x50886c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10001c4b, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2353 | `0x50886c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2354 | `0x50886c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2355 | `0x50886c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (stack, 0xffffffffffffff5c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2356 | `0x50886c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2357 | `0x50886c` | **MULTIEQUAL** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (ram, 0x95f944, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2358 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2359 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2360 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2361 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2362 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2363 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2364 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2365 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2366 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2367 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2368 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2369 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2370 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2371 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2372 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2373 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2374 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2375 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2376 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2377 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2378 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2379 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2380 | `0x50886c` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x50886c` | **COPY** | `(unique, 0x10001bbf, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 2382 | `0x508874` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001bc, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2383 | `0x508874` | **CBRANCH** | `` | `(ram, 0x508890, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2384 | `0x508874` | **COPY** | `(unique, 0x10001c4f, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 2385 | `0x508880` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001bc, 4)` | Two's complement negation (unary minus) |
| 2386 | `0x508888` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 2387 | `0x50888c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2388 | `0x50888c` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 2389 | `0x50888c` | **PTRADD** | `(unique, 0x1000131d, 8)` | `(unique, 0x10000da5, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 2390 | `0x50888c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000131d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2391 | `0x508890` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x10001c4f, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x508894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 2393 | `0x50889c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 2394 | `0x5088a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2395 | `0x5088cc` | **CALL** | `` | `(ram, 0x31eae0, 8), (register, 0x4000, 4), (unique, 0x23700, 8), (uni...` | Direct function call |
| 2396 | `0x5088cc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x5088cc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x5088cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001c83, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x5088cc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5120, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x5088cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10001c87, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x5088cc` | **INDIRECT** | `(stack, 0xffffffffffffff5c, 2)` | `(stack, 0xffffffffffffff5c, 2), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x5088cc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x5088cc` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x5088cc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x5088cc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x5088cc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x5088cc` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2408 | `0x5088cc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2409 | `0x5088cc` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2410 | `0x5088cc` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x5088cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x5088cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x5088cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x5088cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x5088cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x5088cc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x5088cc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x5088cc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x5088cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x5088cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x5088cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x5088cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x5088cc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x5088cc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x5088cc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x5088cc` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xda9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x5088cc` | **COPY** | `(unique, 0x10001c83, 4)` | `(unique, 0x10000be2, 4)` | Direct copy/assignment of a value |
| 2428 | `0x5088cc` | **COPY** | `(unique, 0x10001c87, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2429 | `0x5088cc` | **CAST** | `(unique, 0x10002029, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 2430 | `0x5088cc` | **CAST** | `(unique, 0x1000202d, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 2431 | `0x5088cc` | **CAST** | `(unique, 0x10002035, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2432 | `0x5088d8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(stack, 0xffffffffffffff5c, 2), (const, 0x1, 2)` | Signed integer less-than (<) |
| 2433 | `0x5088d8` | **CBRANCH** | `` | `(ram, 0x509b44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2434 | `0x5088dc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2435 | `0x5088e0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2436 | `0x5088e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x1000203d, 4), (unique, 0x10002041, 4)` | Floating-point addition |
| 2437 | `0x5088e4` | **COPY** | `(unique, 0x10001c2b, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2438 | `0x5088e4` | **CAST** | `(unique, 0x1000203d, 4)` | `(unique, 0x10001bbf, 4)` | Type cast without changing bit representation |
| 2439 | `0x5088e4` | **CAST** | `(unique, 0x10002041, 4)` | `(unique, 0x10001bbf, 4)` | Type cast without changing bit representation |
| 2440 | `0x5088e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4050, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2441 | `0x5088e8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10001c2b, 8), (unique, 0x10001c33, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2442 | `0x5088e8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2443 | `0x5088e8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x5088ec` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 2445 | `0x5088ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10002045, 8)` | Load value from memory address |
| 2446 | `0x5088ec` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 2447 | `0x5088ec` | **PTRSUB** | `(unique, 0x1000168c, 8)` | `(unique, 0x10001005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2448 | `0x5088ec` | **PTRSUB** | `(unique, 0x10001b38, 8)` | `(unique, 0x1000168c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2449 | `0x5088ec` | **INT_MULT** | `(unique, 0x10001b59, 8)` | `(unique, 0xab00, 8), (const, 0x2, 8)` | Integer multiplication |
| 2450 | `0x5088ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10001b38, 8), (unique, 0x10001b59, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2451 | `0x5088ec` | **CAST** | `(unique, 0x10002045, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 2452 | `0x5088f0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 2453 | `0x5088f4` | **INT_ADD** | `(unique, 0x1000204d, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Integer addition |
| 2454 | `0x5088f4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2455 | `0x5088f4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000204d, 8)` | Type cast without changing bit representation |
| 2456 | `0x5088f8` | **INT_ADD** | `(unique, 0x10002055, 8)` | `(register, 0x4058, 8), (const, 0x8, 8)` | Integer addition |
| 2457 | `0x5088f8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10002055, 8)` | Type cast without changing bit representation |
| 2458 | `0x5088fc` | **INT_ADD** | `(unique, 0x1000205d, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Integer addition |
| 2459 | `0x5088fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000205d, 8)` | Type cast without changing bit representation |
| 2460 | `0x508900` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2461 | `0x508904` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2462 | `0x508904` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001c1b, 8), (unique, 0x10001c23, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2463 | `0x508904` | **COPY** | `(unique, 0x10001c1b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2464 | `0x508904` | **COPY** | `(unique, 0x10001c23, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2465 | `0x508908` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 2466 | `0x508908` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 2467 | `0x508908` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2468 | `0x50890c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2469 | `0x50890c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2470 | `0x508910` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x22f00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2471 | `0x508914` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10002065, 4)` | Floating-point subtraction |
| 2472 | `0x508914` | **CAST** | `(unique, 0x10002065, 4)` | `(unique, 0x10001ba7, 4)` | Type cast without changing bit representation |
| 2473 | `0x508918` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x10000be2, 4)` | Floating-point subtraction |
| 2474 | `0x50891c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 2475 | `0x508920` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 2476 | `0x508924` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 2477 | `0x508924` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2478 | `0x508928` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 2479 | `0x508928` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 2480 | `0x50892c` | **FLOAT_SQRT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point square root |
| 2481 | `0x508930` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 2482 | `0x508934` | **CALLOTHER** | `(unique, 0x10002069, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 2483 | `0x508934` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10002069, 4)` | Type cast without changing bit representation |
| 2484 | `0x508938` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 2485 | `0x508938` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001bfb, 8), (unique, 0x10001c03, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2486 | `0x508938` | **COPY** | `(unique, 0x10001bfb, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 2487 | `0x508938` | **COPY** | `(unique, 0x10001c03, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 2488 | `0x50893c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(stack, 0xffffffffffffff5c, 2)` | Sign-extend integer to a larger bit-width |
| 2489 | `0x508940` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000206d, 4), (register, 0x4048, 4)` | Signed integer less-than (<) |
| 2490 | `0x508940` | **CBRANCH** | `` | `(ram, 0x5088e8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 2491 | `0x508940` | **COPY** | `(unique, 0x10001c33, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 2492 | `0x508940` | **CAST** | `(unique, 0x1000206d, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 2493 | `0x508950` | **CALL** | `` | `(ram, 0x319450, 8), (unique, 0x10000e35, 8)` | Direct function call |
| 2494 | `0x508950` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x508950` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x508950` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x508950` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x508950` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x508950` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x508950` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x508950` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x508950` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x508950` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x508950` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x508950` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x508950` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x508950` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x508950` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x508950` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x508950` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x508950` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x508950` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x508950` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x508950` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x508950` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x508950` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x508950` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x508950` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x508950` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x508950` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x508950` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x508950` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x508950` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xd1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x508950` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 2525 | `0x508954` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 2526 | `0x508960` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2527 | `0x508960` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x508960` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x508960` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x508960` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x508960` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x508960` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x508960` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x508960` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x508960` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x508960` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x508960` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x508960` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x508960` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x508960` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x508960` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x508960` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x508960` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x508960` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x508960` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x508960` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x508960` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x508960` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x508960` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x508960` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x508960` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x508960` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x508960` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x508960` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x508960` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x508960` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xcc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x50897c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10001025, 8)` | Load value from memory address |
| 2558 | `0x50897c` | **PTRSUB** | `(unique, 0x10001025, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2559 | `0x508980` | **PIECE** | `(unique, 0x10000be6, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2560 | `0x508984` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000be6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2561 | `0x508988` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2562 | `0x50898c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ff9, 8)` | Load value from memory address |
| 2563 | `0x50898c` | **PTRADD** | `(unique, 0x100016a4, 8)` | `(register, 0x4058, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2564 | `0x50898c` | **PTRSUB** | `(unique, 0x100016ac, 8)` | `(unique, 0x100016a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2565 | `0x50898c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100016ac, 8), (const, 0x558, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2566 | `0x50898c` | **CAST** | `(unique, 0x10001ff9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2567 | `0x508990` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2568 | `0x508990` | **CBRANCH** | `` | `(ram, 0x5099ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2569 | `0x508994` | **INT_ADD** | `(unique, 0x10002001, 8)` | `(register, 0x4050, 8), (const, 0x5a, 8)` | Integer addition |
| 2570 | `0x508994` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2571 | `0x508994` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10002001, 8)` | Type cast without changing bit representation |
| 2572 | `0x508998` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x7, 1)` | Bitwise AND |
| 2573 | `0x50899c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 2574 | `0x5089a0` | **CBRANCH** | `` | `(ram, 0x5099ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2575 | `0x5089a4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000102d, 8)` | Load value from memory address |
| 2576 | `0x5089a4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2577 | `0x5089a4` | **PTRSUB** | `(unique, 0x1000102d, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2578 | `0x5089a4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2579 | `0x5089a8` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x10002009, 8)` | Integer subtraction |
| 2580 | `0x5089a8` | **CAST** | `(unique, 0x10002009, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2581 | `0x5089b8` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 2582 | `0x5089c0` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x10000741, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 2583 | `0x5089c4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 2584 | `0x5089c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2585 | `0x5089c4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2586 | `0x5089c4` | **SUBPIECE** | `(unique, 0x10000741, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2587 | `0x5089c8` | **INT_OR** | `(ram, 0xb001ac, 2)` | `(unique, 0x10000d49, 2), (unique, 0x10000d4b, 2)` | Bitwise OR |
| 2588 | `0x5089c8` | **INT_MULT** | `(unique, 0x10000751, 4)` | `(unique, 0x10000741, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 2589 | `0x5089cc` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(unique, 0x10001b7f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2590 | `0x5089cc` | **INT_ZEXT** | `(unique, 0x10000d49, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2591 | `0x5089cc` | **SUBPIECE** | `(unique, 0x10000d4b, 2)` | `(unique, 0x10000751, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2592 | `0x5089cc` | **INT_RIGHT** | `(unique, 0x10001b7f, 4)` | `(unique, 0x10002011, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 2593 | `0x5089cc` | **CAST** | `(unique, 0x10002011, 4)` | `(unique, 0x10000751, 4)` | Type cast without changing bit representation |
| 2594 | `0x5089d0` | **BRANCH** | `` | `(ram, 0x509d88, 1)` | Unconditional jump to target address |
| 2595 | `0x5089dc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2596 | `0x5089dc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x5089dc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x5089dc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x5089dc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2600 | `0x5089dc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x5089dc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x5089dc` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x5089dc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x5089dc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x5089dc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x5089dc` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x5089dc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x5089dc` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x5089dc` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x5089dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x5089dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x5089dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x5089dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x5089dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x5089dc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x5089dc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x5089dc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x5089dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x5089dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x5089dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x5089dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x5089dc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x5089dc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x5089dc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x5089dc` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xc88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x5089e8` | **PIECE** | `(unique, 0x10000bea, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2627 | `0x5089ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 2628 | `0x5089ec` | **CBRANCH** | `` | `(ram, 0x5099b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2629 | `0x5089f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000bea, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2630 | `0x5089f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2631 | `0x5089f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2632 | `0x508a00` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2633 | `0x508a00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2634 | `0x508a04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2635 | `0x508a04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2636 | `0x508a08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 2637 | `0x508a08` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2638 | `0x508a08` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 2639 | `0x508a0c` | **CBRANCH** | `` | `(ram, 0x5099b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2640 | `0x508a10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001045, 8)` | Load value from memory address |
| 2641 | `0x508a10` | **PTRSUB** | `(unique, 0x10001045, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x508a18` | **PTRADD** | `(unique, 0x10001fed, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2643 | `0x508a18` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001fed, 8)` | Type cast without changing bit representation |
| 2644 | `0x508a1c` | **BRANCH** | `` | `(ram, 0x5099bc, 1)` | Unconditional jump to target address |
| 2645 | `0x508a20` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 2646 | `0x508a24` | **BRANCH** | `` | `(ram, 0x509d98, 1)` | Unconditional jump to target address |
| 2647 | `0x508a24` | **COPY** | `(unique, 0x10001c91, 4)` | `(ram, 0xcba988, 4)` | Direct copy/assignment of a value |
| 2648 | `0x508a30` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2649 | `0x508a30` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x508a30` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x508a30` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x508a30` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x508a30` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x508a30` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x508a30` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x508a30` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x508a30` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x508a30` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x508a30` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x508a30` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x508a30` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x508a30` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x508a30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x508a30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x508a30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x508a30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x508a30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x508a30` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x508a30` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x508a30` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x508a30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x508a30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x508a30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x508a30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x508a30` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x508a30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x508a30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x508a30` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xc76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x508a40` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2680 | `0x508a44` | **PIECE** | `(unique, 0x10001fe9, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2681 | `0x508a44` | **CAST** | `(unique, 0x10000bee, 4)` | `(unique, 0x10001fe9, 4)` | Type cast without changing bit representation |
| 2682 | `0x508a50` | **BRANCH** | `` | `(ram, 0x509d98, 1)` | Unconditional jump to target address |
| 2683 | `0x508a5c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2684 | `0x508a5c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x508a5c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x508a5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x508a5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x508a5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x508a5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x508a5c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x508a5c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x508a5c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x508a5c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x508a5c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x508a5c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x508a5c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x508a5c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x508a5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x508a5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x508a5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x508a5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x508a5c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x508a5c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x508a5c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x508a5c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x508a5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x508a5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x508a5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x508a5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x508a5c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x508a5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x508a5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x508a5c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xbf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x508a68` | **PIECE** | `(unique, 0x10000bf2, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2715 | `0x508a6c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 2716 | `0x508a6c` | **CBRANCH** | `` | `(ram, 0x5099c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2717 | `0x508a78` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000bf2, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2718 | `0x508a78` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2719 | `0x508a78` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2720 | `0x508a80` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2721 | `0x508a80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2722 | `0x508a84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2723 | `0x508a84` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2724 | `0x508a88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 2725 | `0x508a88` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2726 | `0x508a88` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 2727 | `0x508a8c` | **CBRANCH** | `` | `(ram, 0x5099c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2728 | `0x508a90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001055, 8)` | Load value from memory address |
| 2729 | `0x508a90` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2730 | `0x508a98` | **PTRADD** | `(unique, 0x10001fad, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2731 | `0x508a98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001fad, 8)` | Type cast without changing bit representation |
| 2732 | `0x508a9c` | **BRANCH** | `` | `(ram, 0x5099cc, 1)` | Unconditional jump to target address |
| 2733 | `0x508aa0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 2734 | `0x508aac` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001f9d, 8), (...` | Direct function call |
| 2735 | `0x508aac` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x508aac` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x508aac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x508aac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x508aac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x508aac` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x508aac` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x508aac` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x508aac` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x508aac` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x508aac` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x508aac` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x508aac` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x508aac` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x508aac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x508aac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x508aac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x508aac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x508aac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x508aac` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x508aac` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x508aac` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x508aac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x508aac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x508aac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x508aac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x508aac` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x508aac` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x508aac` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x508aac` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xbcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x508aac` | **CAST** | `(unique, 0x10001f9d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2766 | `0x508ab8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2767 | `0x508ab8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x508ab8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x508ab8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x508ab8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x508ab8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x508ab8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x508ab8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x508ab8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x508ab8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x508ab8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x508ab8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x508ab8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2779 | `0x508ab8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2780 | `0x508ab8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2781 | `0x508ab8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2782 | `0x508ab8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x508ab8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x508ab8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x508ab8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x508ab8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x508ab8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x508ab8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x508ab8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x508ab8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x508ab8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x508ab8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x508ab8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x508ab8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x508ab8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x508ab8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xbd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x508ac4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 2798 | `0x508ac8` | **PIECE** | `(unique, 0x10000bf6, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2799 | `0x508acc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2800 | `0x508ad4` | **CALL** | `` | `(ram, 0x31d1a0, 8), (unique, 0x10001fa5, 8), (unique, 0x10000bf6, 4),...` | Direct function call |
| 2801 | `0x508ad4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x508ad4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x508ad4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x508ad4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x508ad4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x508ad4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x508ad4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x508ad4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x508ad4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x508ad4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x508ad4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x508ad4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x508ad4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x508ad4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x508ad4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x508ad4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x508ad4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x508ad4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x508ad4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x508ad4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x508ad4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x508ad4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x508ad4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x508ad4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x508ad4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x508ad4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x508ad4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x508ad4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x508ad4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x508ad4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xbeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x508ad4` | **CAST** | `(unique, 0x10001fa5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2832 | `0x508ad8` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 2833 | `0x508ae4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2834 | `0x508ae4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x508ae4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x508ae4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x508ae4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x508ae4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x508ae4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x508ae4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x508ae4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x508ae4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x508ae4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x508ae4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x508ae4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x508ae4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x508ae4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x508ae4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x508ae4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x508ae4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x508ae4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x508ae4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x508ae4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x508ae4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x508ae4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x508ae4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x508ae4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x508ae4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x508ae4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x508ae4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x508ae4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x508ae4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x508ae4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xbbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x508afc` | **CALL** | `` | `(ram, 0x322120, 8), (unique, 0x10000e0d, 8), (register, 0x4008, 1)` | Direct function call |
| 2865 | `0x508afc` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001ac, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2866 | `0x508afc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x508afc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x508afc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x508afc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x508afc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x508afc` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x508afc` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x508afc` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x508afc` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x508afc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x508afc` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x508afc` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x508afc` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x508afc` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2880 | `0x508afc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2881 | `0x508afc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2882 | `0x508afc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2883 | `0x508afc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2884 | `0x508afc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2885 | `0x508afc` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x508afc` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x508afc` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x508afc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x508afc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x508afc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x508afc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x508afc` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x508afc` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x508afc` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x508afc` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xbc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x508afc` | **PTRSUB** | `(unique, 0x10000e0d, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 2897 | `0x508b00` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 2898 | `0x508b0c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2899 | `0x508b0c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x508b0c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x508b0c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x508b0c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x508b0c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x508b0c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x508b0c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x508b0c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x508b0c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x508b0c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x508b0c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x508b0c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x508b0c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x508b0c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x508b0c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x508b0c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x508b0c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x508b0c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x508b0c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x508b0c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x508b0c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x508b0c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x508b0c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2922 | `0x508b0c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2923 | `0x508b0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x508b0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x508b0c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x508b0c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x508b0c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x508b0c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xb99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x508b18` | **PIECE** | `(unique, 0x10000bfe, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 2930 | `0x508b1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2931 | `0x508b24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (unique, 0x10000bfe, 4)` | Direct function call |
| 2932 | `0x508b24` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x508b24` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x508b24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x508b24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x508b24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x508b24` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x508b24` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x508b24` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x508b24` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x508b24` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x508b24` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x508b24` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2944 | `0x508b24` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2945 | `0x508b24` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2946 | `0x508b24` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2947 | `0x508b24` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2948 | `0x508b24` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2949 | `0x508b24` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2950 | `0x508b24` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2951 | `0x508b24` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2952 | `0x508b24` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2953 | `0x508b24` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2954 | `0x508b24` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2955 | `0x508b24` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2956 | `0x508b24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2957 | `0x508b24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2958 | `0x508b24` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2959 | `0x508b24` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2960 | `0x508b24` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2961 | `0x508b24` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xbb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2962 | `0x508b2c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2963 | `0x508b30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 2964 | `0x508b30` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x508b30` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x508b30` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x508b30` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x508b30` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x508b30` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x508b30` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x508b30` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x508b30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x508b30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x508b30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x508b30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x508b30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x508b30` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x508b30` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x508b30` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x508b30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x508b30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x508b30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x508b30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x508b30` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x508b30` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x508b30` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x508b30` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xbb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x508b30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x131, 8)` | Pointer subtraction or struct field offset access |
| 2989 | `0x508b34` | **BRANCH** | `` | `(ram, 0x509d98, 1)` | Unconditional jump to target address |
| 2990 | `0x508b40` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 2991 | `0x508b40` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x508b40` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x508b40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x508b40` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x508b40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x508b40` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x508b40` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x508b40` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x508b40` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x508b40` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x508b40` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x508b40` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x508b40` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x508b40` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x508b40` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x508b40` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x508b40` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x508b40` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x508b40` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x508b40` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x508b40` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x508b40` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x508b40` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x508b40` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x508b40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x508b40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x508b40` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x508b40` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x508b40` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x508b40` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xb7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x508b50` | **PIECE** | `(unique, 0x10000c02, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3022 | `0x508b5c` | **CALL** | `` | `(ram, 0x32e2e0, 8), (unique, 0x10000d75, 8), (unique, 0x10001f91, 4),...` | Direct function call |
| 3023 | `0x508b5c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x508b5c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x508b5c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x508b5c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x508b5c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x508b5c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x508b5c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x508b5c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x508b5c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x508b5c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x508b5c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x508b5c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x508b5c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x508b5c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x508b5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x508b5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x508b5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x508b5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x508b5c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x508b5c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x508b5c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x508b5c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x508b5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x508b5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x508b5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x508b5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x508b5c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x508b5c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x508b5c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x508b5c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xb94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x508b5c` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 3054 | `0x508b5c` | **CAST** | `(unique, 0x10001f91, 4)` | `(unique, 0x10000c02, 4)` | Type cast without changing bit representation |
| 3055 | `0x508b5c` | **CAST** | `(unique, 0x10001f95, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3056 | `0x508b5c` | **CAST** | `(unique, 0x10001f99, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3057 | `0x508b60` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 3058 | `0x508b6c` | **CALL** | `` | `(ram, 0x32e240, 8), (unique, 0x10000d7d, 8)` | Direct function call |
| 3059 | `0x508b6c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x508b6c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x508b6c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x508b6c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x508b6c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x508b6c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x508b6c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x508b6c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x508b6c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x508b6c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x508b6c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x508b6c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x508b6c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x508b6c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x508b6c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x508b6c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x508b6c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x508b6c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x508b6c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x508b6c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x508b6c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x508b6c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x508b6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x508b6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x508b6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x508b6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x508b6c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x508b6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x508b6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x508b6c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xb73, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x508b6c` | **PTRSUB** | `(unique, 0x10000d7d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 3090 | `0x508b70` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 3091 | `0x508b7c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3092 | `0x508b7c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x508b7c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x508b7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3095 | `0x508b7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x508b7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x508b7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x508b7c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x508b7c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x508b7c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x508b7c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x508b7c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x508b7c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x508b7c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x508b7c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x508b7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x508b7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x508b7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x508b7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x508b7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x508b7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x508b7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x508b7c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x508b7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x508b7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3116 | `0x508b7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3117 | `0x508b7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x508b7c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x508b7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x508b7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x508b7c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xb3e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x508b7c` | **COPY** | `(unique, 0x10001bab, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3123 | `0x508b8c` | **PIECE** | `(unique, 0x10000c06, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3124 | `0x508b94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (unique, 0x10000c06, 4), (const, 0x3, 1)` | Direct function call |
| 3125 | `0x508b94` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x508b94` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x508b94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x508b94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x508b94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x508b94` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x508b94` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x508b94` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x508b94` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x508b94` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x508b94` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x508b94` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x508b94` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x508b94` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x508b94` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x508b94` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x508b94` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x508b94` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x508b94` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x508b94` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x508b94` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x508b94` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x508b94` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x508b94` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x508b94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x508b94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x508b94` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x508b94` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x508b94` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x508b94` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x508b98` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 3156 | `0x508b98` | **CBRANCH** | `` | `(ram, 0x509d94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3157 | `0x508ba4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 3158 | `0x508ba8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3159 | `0x508ba8` | **PTRSUB** | `(unique, 0x10000dc5, 8)` | `(const, 0x0, 8), (const, 0xaffd00, 8)` | Pointer subtraction or struct field offset access |
| 3160 | `0x508ba8` | **PTRADD** | `(unique, 0x1000132d, 8)` | `(unique, 0x10000dc5, 8), (unique, 0xb700, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 3161 | `0x508ba8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000132d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3162 | `0x508bac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3163 | `0x508bac` | **CBRANCH** | `` | `(ram, 0x509d94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3164 | `0x508bb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3165 | `0x508bb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3166 | `0x508bb8` | **CALL** | `` | `(ram, 0x31be70, 8), (unique, 0x48f00, 4), (unique, 0x10001f8d, 4)` | Direct function call |
| 3167 | `0x508bb8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x508bb8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x508bb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x508bb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x508bb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x508bb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x508bb8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x508bb8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3175 | `0x508bb8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3176 | `0x508bb8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3177 | `0x508bb8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3178 | `0x508bb8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3179 | `0x508bb8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3180 | `0x508bb8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3181 | `0x508bb8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3182 | `0x508bb8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x508bb8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x508bb8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x508bb8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x508bb8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x508bb8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x508bb8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x508bb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x508bb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x508bb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x508bb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x508bb8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x508bb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x508bb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x508bb8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xb6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x508bb8` | **CAST** | `(unique, 0x10001f8d, 4)` | `(unique, 0x10001bab, 4)` | Type cast without changing bit representation |
| 3198 | `0x508bbc` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 3199 | `0x508bc8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3200 | `0x508bc8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x508bc8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x508bc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x508bc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x508bc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x508bc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x508bc8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x508bc8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x508bc8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x508bc8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x508bc8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x508bc8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x508bc8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x508bc8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x508bc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x508bc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x508bc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x508bc8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x508bc8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x508bc8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x508bc8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x508bc8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x508bc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3223 | `0x508bc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3224 | `0x508bc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3225 | `0x508bc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3226 | `0x508bc8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3227 | `0x508bc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3228 | `0x508bc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3229 | `0x508bc8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xb28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x508bd8` | **PIECE** | `(unique, 0x10000c0a, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3231 | `0x508bdc` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000c0a, 4)` | P-code operation |
| 3232 | `0x508be0` | **CALL** | `` | `(ram, 0x3257a0, 8), (const, 0xe4, 2), (register, 0x5000, 4)` | Direct function call |
| 3233 | `0x508be0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x508be0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x508be0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x508be0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x508be0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x508be0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x508be0` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x508be0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x508be0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x508be0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x508be0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x508be0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x508be0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x508be0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x508be0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x508be0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x508be0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x508be0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x508be0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x508be0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x508be0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x508be0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x508be0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x508be0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x508be0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x508be0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x508be0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x508be0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x508be0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x508be0` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xb39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x508be4` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 3264 | `0x508bf0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3265 | `0x508bf0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x508bf0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x508bf0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x508bf0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x508bf0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3270 | `0x508bf0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3271 | `0x508bf0` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3272 | `0x508bf0` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3273 | `0x508bf0` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3274 | `0x508bf0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3275 | `0x508bf0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3276 | `0x508bf0` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3277 | `0x508bf0` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3278 | `0x508bf0` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3279 | `0x508bf0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3280 | `0x508bf0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3281 | `0x508bf0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3282 | `0x508bf0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3283 | `0x508bf0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3284 | `0x508bf0` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3285 | `0x508bf0` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3286 | `0x508bf0` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3287 | `0x508bf0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3288 | `0x508bf0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3289 | `0x508bf0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3290 | `0x508bf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3291 | `0x508bf0` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3292 | `0x508bf0` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3293 | `0x508bf0` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3294 | `0x508bf0` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xb10, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3295 | `0x508c00` | **PIECE** | `(unique, 0x10000c0e, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3296 | `0x508c04` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x10000c0e, 4)` | P-code operation |
| 3297 | `0x508c08` | **CALL** | `` | `(ram, 0x324570, 8), (const, 0xe0, 2), (register, 0x5000, 4)` | Direct function call |
| 3298 | `0x508c08` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3299 | `0x508c08` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3300 | `0x508c08` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3301 | `0x508c08` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3302 | `0x508c08` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3303 | `0x508c08` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3304 | `0x508c08` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3305 | `0x508c08` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3306 | `0x508c08` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3307 | `0x508c08` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3308 | `0x508c08` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3309 | `0x508c08` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3310 | `0x508c08` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3311 | `0x508c08` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3312 | `0x508c08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3313 | `0x508c08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3314 | `0x508c08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3315 | `0x508c08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3316 | `0x508c08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3317 | `0x508c08` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3318 | `0x508c08` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x508c08` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x508c08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x508c08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x508c08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x508c08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x508c08` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x508c08` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x508c08` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x508c08` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xb23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x508c0c` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 3329 | `0x508c18` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3330 | `0x508c18` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x508c18` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x508c18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x508c18` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x508c18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x508c18` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x508c18` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x508c18` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x508c18` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x508c18` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x508c18` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x508c18` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x508c18` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x508c18` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x508c18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x508c18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x508c18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x508c18` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x508c18` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x508c18` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x508c18` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x508c18` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x508c18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x508c18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x508c18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x508c18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x508c18` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x508c18` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x508c18` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x508c18` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xad1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x508c28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3361 | `0x508c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000107d, 8)` | Load value from memory address |
| 3362 | `0x508c34` | **PTRSUB** | `(unique, 0x1000107d, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3363 | `0x508c38` | **PIECE** | `(unique, 0x10000c12, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3364 | `0x508c3c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c12, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3365 | `0x508c3c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3366 | `0x508c3c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3367 | `0x508c3c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3368 | `0x508c3c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3369 | `0x508c3c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3370 | `0x508c48` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10001f55, 8)` | Load value from memory address |
| 3371 | `0x508c48` | **PTRADD** | `(unique, 0x100016dc, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3372 | `0x508c48` | **PTRSUB** | `(unique, 0x100016e4, 8)` | `(unique, 0x100016dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3373 | `0x508c48` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x100016e4, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3374 | `0x508c48` | **CAST** | `(unique, 0x10001f55, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 3375 | `0x508c4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3376 | `0x508c4c` | **CBRANCH** | `` | `(ram, 0x509ba0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3377 | `0x508c50` | **INT_OR** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0x1, 8)` | Bitwise OR |
| 3378 | `0x508c58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f75, 8), (register, 0x4058, 8)` | Store value to memory address |
| 3379 | `0x508c58` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3380 | `0x508c58` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x508c58` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3382 | `0x508c58` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x508c58` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3384 | `0x508c58` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x508c58` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3386 | `0x508c58` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x508c58` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3388 | `0x508c58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x508c58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3390 | `0x508c58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x508c58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3392 | `0x508c58` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x508c58` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3394 | `0x508c58` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x508c58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3396 | `0x508c58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x508c58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3398 | `0x508c58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x508c58` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3400 | `0x508c58` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x508c58` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3402 | `0x508c58` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xaf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x508c58` | **CAST** | `(unique, 0x10001f75, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 3404 | `0x508c64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001f7d, 8)` | Load value from memory address |
| 3405 | `0x508c64` | **PTRADD** | `(unique, 0x10001714, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3406 | `0x508c64` | **PTRSUB** | `(unique, 0x1000171c, 8)` | `(unique, 0x10001714, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3407 | `0x508c64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000171c, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3408 | `0x508c64` | **CAST** | `(unique, 0x10001f7d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3409 | `0x508c68` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 3410 | `0x508c6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f85, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 3411 | `0x508c6c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x508c6c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x508c6c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x508c6c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x508c6c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x508c6c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x508c6c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x508c6c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x508c6c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x508c6c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x508c6c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x508c6c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x508c6c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3424 | `0x508c6c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x508c6c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x508c6c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x508c6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x508c6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x508c6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x508c6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x508c6c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x508c6c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x508c6c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x508c6c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xafd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x508c6c` | **PTRADD** | `(unique, 0x1000172c, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3436 | `0x508c6c` | **PTRSUB** | `(unique, 0x10001734, 8)` | `(unique, 0x1000172c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3437 | `0x508c6c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10001734, 8), (const, 0x64, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3438 | `0x508c6c` | **CAST** | `(unique, 0x10001f85, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3439 | `0x508c70` | **BRANCH** | `` | `(ram, 0x509d98, 1)` | Unconditional jump to target address |
| 3440 | `0x508c7c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3441 | `0x508c7c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x508c7c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x508c7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x508c7c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x508c7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3446 | `0x508c7c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x508c7c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x508c7c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x508c7c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x508c7c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x508c7c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x508c7c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x508c7c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x508c7c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x508c7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x508c7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x508c7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x508c7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x508c7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x508c7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x508c7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x508c7c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x508c7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x508c7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x508c7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x508c7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x508c7c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3468 | `0x508c7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x508c7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3470 | `0x508c7c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x508c88` | **PIECE** | `(unique, 0x10000c16, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3472 | `0x508c8c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 3473 | `0x508c8c` | **CBRANCH** | `` | `(ram, 0x5099d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3474 | `0x508c98` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c16, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3475 | `0x508c98` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3476 | `0x508c98` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3477 | `0x508ca0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3478 | `0x508ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3479 | `0x508ca4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3480 | `0x508ca4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3481 | `0x508ca8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 3482 | `0x508ca8` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3483 | `0x508ca8` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 3484 | `0x508cac` | **CBRANCH** | `` | `(ram, 0x5099d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3485 | `0x508cb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000108d, 8)` | Load value from memory address |
| 3486 | `0x508cb0` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3487 | `0x508cb8` | **PTRADD** | `(unique, 0x10001f4d, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3488 | `0x508cb8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001f4d, 8)` | Type cast without changing bit representation |
| 3489 | `0x508cbc` | **BRANCH** | `` | `(ram, 0x5099dc, 1)` | Unconditional jump to target address |
| 3490 | `0x508cc8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 3491 | `0x508cc8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3492 | `0x508cc8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x508cc8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x508cc8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x508cc8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x508cc8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x508cc8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x508cc8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x508cc8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x508cc8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x508cc8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x508cc8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x508cc8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x508cc8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x508cc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x508cc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x508cc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3508 | `0x508cc8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3509 | `0x508cc8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3510 | `0x508cc8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3511 | `0x508cc8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x508cc8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x508cc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x508cc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x508cc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x508cc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x508cc8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x508cc8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x508cc8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x508cc8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xa7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x508cdc` | **PIECE** | `(unique, 0x10000c1a, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3522 | `0x508ce4` | **CALL** | `` | `(ram, 0x326270, 8), (unique, 0x10000e25, 8), (unique, 0x10001f45, 4),...` | Direct function call |
| 3523 | `0x508ce4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x508ce4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x508ce4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x508ce4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3527 | `0x508ce4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3528 | `0x508ce4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3529 | `0x508ce4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x508ce4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x508ce4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x508ce4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x508ce4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x508ce4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x508ce4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x508ce4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x508ce4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x508ce4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x508ce4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x508ce4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x508ce4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x508ce4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x508ce4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x508ce4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x508ce4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x508ce4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x508ce4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x508ce4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x508ce4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3550 | `0x508ce4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3551 | `0x508ce4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3552 | `0x508ce4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xa95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3553 | `0x508ce4` | **PTRSUB** | `(unique, 0x10000e25, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 3554 | `0x508ce4` | **CAST** | `(unique, 0x10001f45, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3555 | `0x508ce4` | **CAST** | `(unique, 0x10001f49, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3556 | `0x508ce8` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 3557 | `0x508cf8` | **BRANCH** | `` | `(ram, 0x509c28, 1)` | Unconditional jump to target address |
| 3558 | `0x508cf8` | **COPY** | `(unique, 0x10001c8b, 1)` | `(ram, 0xdea6a4, 1)` | Direct copy/assignment of a value |
| 3559 | `0x508d04` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3560 | `0x508d04` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3561 | `0x508d04` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3562 | `0x508d04` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3563 | `0x508d04` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3564 | `0x508d04` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3565 | `0x508d04` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3566 | `0x508d04` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3567 | `0x508d04` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3568 | `0x508d04` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3569 | `0x508d04` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x508d04` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x508d04` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x508d04` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x508d04` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x508d04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x508d04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x508d04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x508d04` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x508d04` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x508d04` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x508d04` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x508d04` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x508d04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x508d04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x508d04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x508d04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x508d04` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x508d04` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x508d04` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x508d04` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xa65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3590 | `0x508d18` | **PIECE** | `(unique, 0x10000c1e, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3591 | `0x508d1c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xd90ab4, 8)` | Pointer subtraction or struct field offset access |
| 3592 | `0x508d20` | **BRANCH** | `` | `(ram, 0x5094a0, 1)` | Unconditional jump to target address |
| 3593 | `0x508d20` | **COPY** | `(unique, 0x10001c3b, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3594 | `0x508d2c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3595 | `0x508d2c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3596 | `0x508d2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3597 | `0x508d2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3598 | `0x508d2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3599 | `0x508d2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3600 | `0x508d2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3601 | `0x508d2c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3602 | `0x508d2c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3603 | `0x508d2c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3604 | `0x508d2c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3605 | `0x508d2c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3606 | `0x508d2c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3607 | `0x508d2c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3608 | `0x508d2c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3609 | `0x508d2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x508d2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x508d2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x508d2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x508d2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x508d2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x508d2c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x508d2c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x508d2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x508d2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x508d2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x508d2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x508d2c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x508d2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x508d2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x508d2c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x9fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x508d38` | **PIECE** | `(unique, 0x10000c22, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3626 | `0x508d3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000c22, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 3627 | `0x508d40` | **CBRANCH** | `` | `(ram, 0x509bc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3628 | `0x508d4c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c22, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3629 | `0x508d5c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3630 | `0x508d60` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xb001b0, 4), (const, 0x1, 4)` | Bitwise AND |
| 3631 | `0x508d60` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 3632 | `0x508d64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001095, 8)` | Load value from memory address |
| 3633 | `0x508d64` | **PTRSUB** | `(unique, 0x10001095, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3634 | `0x508d6c` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3635 | `0x508d70` | **PTRADD** | `(unique, 0x10001754, 8)` | `(register, 0x4048, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3636 | `0x508d70` | **PTRSUB** | `(unique, 0x1000175c, 8)` | `(unique, 0x10001754, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3637 | `0x508d70` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x1000175c, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3638 | `0x508d74` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001f1d, 8)` | Load value from memory address |
| 3639 | `0x508d74` | **CAST** | `(unique, 0x10001f1d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3640 | `0x508d78` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4050, 8), (const, 0x29, 8)` | Left bit shift |
| 3641 | `0x508d78` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4048, 8), (const, 0xfffffc0000000000, 8)` | Bitwise AND |
| 3642 | `0x508d78` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000966, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 3643 | `0x508d78` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 3644 | `0x508d78` | **INT_AND** | `(unique, 0x10000966, 8)` | `(register, 0x4048, 8), (const, 0x1ffffffffff, 8)` | Bitwise AND |
| 3645 | `0x508d7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f25, 8), (register, 0x4048, 8)` | Store value to memory address |
| 3646 | `0x508d7c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3647 | `0x508d7c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3648 | `0x508d7c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x508d7c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x508d7c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x508d7c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x508d7c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x508d7c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x508d7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x508d7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x508d7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x508d7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x508d7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x508d7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x508d7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x508d7c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x508d7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x508d7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3664 | `0x508d7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3665 | `0x508d7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3666 | `0x508d7c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x508d7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x508d7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x508d7c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x508d7c` | **CAST** | `(unique, 0x10001f25, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3671 | `0x508d80` | **BRANCH** | `` | `(ram, 0x509d98, 1)` | Unconditional jump to target address |
| 3672 | `0x508d8c` | **CALL** | `` | `(ram, 0x320a00, 8), (register, 0x4000, 8), (const, 0x9a0, 4)` | Direct function call |
| 3673 | `0x508d8c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x508d8c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x508d8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x508d8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x508d8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x508d8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x508d8c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x508d8c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x508d8c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x508d8c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x508d8c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x508d8c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x508d8c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x508d8c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3687 | `0x508d8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3688 | `0x508d8c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x508d8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x508d8c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x508d8c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x508d8c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x508d8c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x508d8c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x508d8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x508d8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x508d8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x508d8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x508d8c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x508d8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x508d8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x508d8c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x508d90` | **BRANCH** | `` | `(ram, 0x509d94, 1)` | Unconditional jump to target address |
| 3704 | `0x508d9c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3705 | `0x508d9c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x508d9c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x508d9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x508d9c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3709 | `0x508d9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3710 | `0x508d9c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x508d9c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x508d9c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x508d9c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x508d9c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x508d9c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x508d9c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x508d9c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x508d9c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x508d9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x508d9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x508d9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x508d9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x508d9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x508d9c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x508d9c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3726 | `0x508d9c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3727 | `0x508d9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3728 | `0x508d9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x508d9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x508d9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x508d9c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x508d9c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x508d9c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x508d9c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x967, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x508d9c` | **COPY** | `(unique, 0x10001baf, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3736 | `0x508da8` | **PIECE** | `(unique, 0x10000c26, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3737 | `0x508dac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 3738 | `0x508dac` | **CBRANCH** | `` | `(ram, 0x5099e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3739 | `0x508db8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c26, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3740 | `0x508db8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3741 | `0x508db8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3742 | `0x508dc0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3743 | `0x508dc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3744 | `0x508dc4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3745 | `0x508dc4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3746 | `0x508dc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 3747 | `0x508dc8` | **INT_ZEXT** | `(register, 0x4060, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3748 | `0x508dc8` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 3749 | `0x508dcc` | **CBRANCH** | `` | `(ram, 0x5099e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3750 | `0x508dd0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100010a5, 8)` | Load value from memory address |
| 3751 | `0x508dd0` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3752 | `0x508dd8` | **PTRADD** | `(unique, 0x10001f0d, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3753 | `0x508dd8` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10001f0d, 8)` | Type cast without changing bit representation |
| 3754 | `0x508ddc` | **BRANCH** | `` | `(ram, 0x5099e8, 1)` | Unconditional jump to target address |
| 3755 | `0x508de8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3756 | `0x508de8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3757 | `0x508de8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3758 | `0x508de8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3759 | `0x508de8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3760 | `0x508de8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3761 | `0x508de8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3762 | `0x508de8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3763 | `0x508de8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3764 | `0x508de8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3765 | `0x508de8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3766 | `0x508de8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x508de8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x508de8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x508de8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x508de8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x508de8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x508de8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x508de8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x508de8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x508de8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x508de8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x508de8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x508de8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x508de8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x508de8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x508de8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x508de8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x508de8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x508de8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x508de8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x8fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x508df4` | **PIECE** | `(unique, 0x10000c2a, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3787 | `0x508df8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 3788 | `0x508df8` | **CBRANCH** | `` | `(ram, 0x509a70, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3789 | `0x508e04` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c2a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3790 | `0x508e04` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3791 | `0x508e04` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3792 | `0x508e04` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3793 | `0x508e04` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3794 | `0x508e04` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3795 | `0x508e0c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3796 | `0x508e0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3797 | `0x508e10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3798 | `0x508e10` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3799 | `0x508e14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 3800 | `0x508e14` | **INT_ZEXT** | `(register, 0x4050, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3801 | `0x508e14` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 3802 | `0x508e18` | **CBRANCH** | `` | `(ram, 0x509a70, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3803 | `0x508e1c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100010b5, 8)` | Load value from memory address |
| 3804 | `0x508e1c` | **PTRSUB** | `(unique, 0x100010b5, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3805 | `0x508e24` | **PTRADD** | `(unique, 0x10001eed, 8)` | `(register, 0x40b8, 8), (register, 0x40b0, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3806 | `0x508e24` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10001eed, 8)` | Type cast without changing bit representation |
| 3807 | `0x508e2c` | **CALL** | `` | `(ram, 0x323970, 8), (register, 0x40a0, 8)` | Direct function call |
| 3808 | `0x508e2c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3809 | `0x508e2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x508e2c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x508e2c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x508e2c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x508e2c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x508e2c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x508e2c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x508e2c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x508e2c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x508e2c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x508e2c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x508e2c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x508e2c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x508e2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x508e2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x508e2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x508e2c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x508e2c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x508e2c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x508e2c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x508e2c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3830 | `0x508e2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3831 | `0x508e2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x508e2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x508e2c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x508e2c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x508e2c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x508e2c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x508e2c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x92e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x508e30` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3839 | `0x508e30` | **CBRANCH** | `` | `(ram, 0x509a78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3840 | `0x508e3c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ef5, 8)` | Load value from memory address |
| 3841 | `0x508e3c` | **PTRADD** | `(unique, 0x10001784, 8)` | `(register, 0x40b8, 8), (register, 0x40b0, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3842 | `0x508e3c` | **PTRSUB** | `(unique, 0x1000178c, 8)` | `(unique, 0x10001784, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3843 | `0x508e3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000178c, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3844 | `0x508e3c` | **CAST** | `(unique, 0x10001ef5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3845 | `0x508e40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3846 | `0x508e40` | **CBRANCH** | `` | `(ram, 0x508e58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3847 | `0x508e54` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x10000d4d, 8), (...` | Direct function call |
| 3848 | `0x508e54` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x508e54` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x508e54` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x508e54` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3852 | `0x508e54` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3853 | `0x508e54` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x508e54` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x508e54` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x508e54` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x508e54` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x508e54` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x508e54` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x508e54` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x508e54` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x508e54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x508e54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x508e54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x508e54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x508e54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x508e54` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x508e54` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x508e54` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x508e54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x508e54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x508e54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x508e54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3874 | `0x508e54` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3875 | `0x508e54` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3876 | `0x508e54` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x508e54` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x93f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x508e54` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(const, 0x0, 8), (const, 0x55bc88, 8)` | Pointer subtraction or struct field offset access |
| 3879 | `0x508e54` | **PTRSUB** | `(unique, 0x10000d55, 8)` | `(const, 0x0, 8), (const, 0x7fb488, 8)` | Pointer subtraction or struct field offset access |
| 3880 | `0x508e58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3881 | `0x508e58` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3882 | `0x508e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3883 | `0x508e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3884 | `0x508e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3885 | `0x508e58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3886 | `0x508e58` | **MULTIEQUAL** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (ram, 0x95f944, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3887 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3888 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3889 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3890 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3891 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3892 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3893 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3894 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3895 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3896 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3897 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3898 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3899 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3900 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3901 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3902 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3903 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3904 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3905 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3906 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3907 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3908 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3909 | `0x508e58` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3910 | `0x508e60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001efd, 8)` | Load value from memory address |
| 3911 | `0x508e60` | **PTRADD** | `(unique, 0x100017bc, 8)` | `(register, 0x40b8, 8), (register, 0x40b0, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3912 | `0x508e60` | **PTRSUB** | `(unique, 0x100017c4, 8)` | `(unique, 0x100017bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3913 | `0x508e60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100017c4, 8), (const, 0x1a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3914 | `0x508e60` | **CAST** | `(unique, 0x10001efd, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3915 | `0x508e64` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x400000, 4)` | Bitwise OR |
| 3916 | `0x508e68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001f05, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 3917 | `0x508e68` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x508e68` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3919 | `0x508e68` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3920 | `0x508e68` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x508e68` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x508e68` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x508e68` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x508e68` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x508e68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x508e68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x508e68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x508e68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x508e68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x508e68` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x508e68` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x508e68` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x508e68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x508e68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x508e68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x508e68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x508e68` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x508e68` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x508e68` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x508e68` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x949, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3941 | `0x508e68` | **PTRADD** | `(unique, 0x100017d4, 8)` | `(register, 0x40b8, 8), (register, 0x40b0, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3942 | `0x508e68` | **PTRSUB** | `(unique, 0x100017dc, 8)` | `(unique, 0x100017d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3943 | `0x508e68` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100017dc, 8), (const, 0x1a4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3944 | `0x508e68` | **CAST** | `(unique, 0x10001f05, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 3945 | `0x508e6c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3946 | `0x508e6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 3947 | `0x508e80` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3948 | `0x508e80` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3949 | `0x508e80` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3950 | `0x508e80` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3951 | `0x508e80` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3952 | `0x508e80` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3953 | `0x508e80` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3954 | `0x508e80` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3955 | `0x508e80` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3956 | `0x508e80` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3957 | `0x508e80` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3958 | `0x508e80` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3959 | `0x508e80` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3960 | `0x508e80` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3961 | `0x508e80` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3962 | `0x508e80` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3963 | `0x508e80` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3964 | `0x508e80` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3965 | `0x508e80` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3966 | `0x508e80` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3967 | `0x508e80` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3968 | `0x508e80` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3969 | `0x508e80` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3970 | `0x508e80` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3971 | `0x508e80` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3972 | `0x508e80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3973 | `0x508e80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3974 | `0x508e80` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3975 | `0x508e80` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3976 | `0x508e80` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3977 | `0x508e80` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x8df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3978 | `0x508e90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3979 | `0x508e94` | **PIECE** | `(unique, 0x10000c2e, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 3980 | `0x508e9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000c2e, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3981 | `0x508ea4` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 3982 | `0x508ea8` | **BRANCH** | `` | `(ram, 0x509d98, 1)` | Unconditional jump to target address |
| 3983 | `0x508eac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 3984 | `0x508eb8` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001ebd, 8), (...` | Direct function call |
| 3985 | `0x508eb8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3986 | `0x508eb8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3987 | `0x508eb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3988 | `0x508eb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3989 | `0x508eb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3990 | `0x508eb8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3991 | `0x508eb8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3992 | `0x508eb8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3993 | `0x508eb8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3994 | `0x508eb8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3995 | `0x508eb8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3996 | `0x508eb8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3997 | `0x508eb8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3998 | `0x508eb8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3999 | `0x508eb8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4000 | `0x508eb8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4001 | `0x508eb8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4002 | `0x508eb8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4003 | `0x508eb8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4004 | `0x508eb8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4005 | `0x508eb8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4006 | `0x508eb8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4007 | `0x508eb8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4008 | `0x508eb8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4009 | `0x508eb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4010 | `0x508eb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4011 | `0x508eb8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4012 | `0x508eb8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4013 | `0x508eb8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4014 | `0x508eb8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4015 | `0x508eb8` | **CAST** | `(unique, 0x10001ebd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4016 | `0x508ebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4017 | `0x508ec8` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001ec5, 8), (...` | Direct function call |
| 4018 | `0x508ec8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4019 | `0x508ec8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4020 | `0x508ec8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4021 | `0x508ec8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4022 | `0x508ec8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4023 | `0x508ec8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4024 | `0x508ec8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4025 | `0x508ec8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4026 | `0x508ec8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4027 | `0x508ec8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4028 | `0x508ec8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4029 | `0x508ec8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4030 | `0x508ec8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4031 | `0x508ec8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4032 | `0x508ec8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4033 | `0x508ec8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4034 | `0x508ec8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4035 | `0x508ec8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4036 | `0x508ec8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4037 | `0x508ec8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4038 | `0x508ec8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4039 | `0x508ec8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4040 | `0x508ec8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4041 | `0x508ec8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4042 | `0x508ec8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4043 | `0x508ec8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4044 | `0x508ec8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4045 | `0x508ec8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x508ec8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x508ec8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x8b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x508ec8` | **CAST** | `(unique, 0x10001ec5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4049 | `0x508ecc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 4050 | `0x508ed8` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001ecd, 8), (...` | Direct function call |
| 4051 | `0x508ed8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x508ed8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x508ed8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x508ed8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x508ed8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x508ed8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x508ed8` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x508ed8` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x508ed8` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x508ed8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x508ed8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x508ed8` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x508ed8` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x508ed8` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x508ed8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4066 | `0x508ed8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4067 | `0x508ed8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4068 | `0x508ed8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4069 | `0x508ed8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4070 | `0x508ed8` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x508ed8` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x508ed8` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x508ed8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x508ed8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x508ed8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x508ed8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x508ed8` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x508ed8` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x508ed8` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x508ed8` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x8b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x508ed8` | **CAST** | `(unique, 0x10001ecd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4082 | `0x508ee4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 4083 | `0x508ee4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x508ee4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x508ee4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x508ee4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x508ee4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x508ee4` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x508ee4` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x508ee4` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4091 | `0x508ee4` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4092 | `0x508ee4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4093 | `0x508ee4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4094 | `0x508ee4` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4095 | `0x508ee4` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4096 | `0x508ee4` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4097 | `0x508ee4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4098 | `0x508ee4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4099 | `0x508ee4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4100 | `0x508ee4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x508ee4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x508ee4` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x508ee4` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x508ee4` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x508ee4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x508ee4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x508ee4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x508ee4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x508ee4` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x508ee4` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x508ee4` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x508ee4` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x8bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x508ef0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 4114 | `0x508ef4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 4115 | `0x508ef8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 4116 | `0x508efc` | **PIECE** | `(unique, 0x10000c32, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 4117 | `0x508f04` | **BRANCH** | `` | `(ram, 0x50905c, 1)` | Unconditional jump to target address |
| 4118 | `0x508f04` | **COPY** | `(unique, 0x10001c57, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 4119 | `0x508f04` | **COPY** | `(unique, 0x10001c5f, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 4120 | `0x508f10` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4121 | `0x508f10` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x508f10` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x508f10` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x508f10` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x508f10` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x508f10` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x508f10` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x508f10` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x508f10` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x508f10` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4131 | `0x508f10` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4132 | `0x508f10` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4133 | `0x508f10` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4134 | `0x508f10` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4135 | `0x508f10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4136 | `0x508f10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4137 | `0x508f10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4138 | `0x508f10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4139 | `0x508f10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x508f10` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x508f10` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x508f10` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x508f10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x508f10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x508f10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x508f10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x508f10` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x508f10` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x508f10` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x508f10` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x890, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x508f24` | **PIECE** | `(unique, 0x10000c36, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 4152 | `0x508f28` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0xaff3a6, 8)` | Pointer subtraction or struct field offset access |
| 4153 | `0x508f2c` | **BRANCH** | `` | `(ram, 0x5090dc, 1)` | Unconditional jump to target address |
| 4154 | `0x508f38` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 4155 | `0x508f38` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4156 | `0x508f38` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4157 | `0x508f38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4158 | `0x508f38` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4159 | `0x508f38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4160 | `0x508f38` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4161 | `0x508f38` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4162 | `0x508f38` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4163 | `0x508f38` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4164 | `0x508f38` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4165 | `0x508f38` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4166 | `0x508f38` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4167 | `0x508f38` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4168 | `0x508f38` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4169 | `0x508f38` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x508f38` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x508f38` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x508f38` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x508f38` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x508f38` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x508f38` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x508f38` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x508f38` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x508f38` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x508f38` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x508f38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x508f38` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x508f38` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x508f38` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x508f38` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x849, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x508f4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4186 | `0x508f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010f5, 8)` | Load value from memory address |
| 4187 | `0x508f58` | **PTRSUB** | `(unique, 0x100010f5, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4188 | `0x508f5c` | **PIECE** | `(unique, 0x10000c3a, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 4189 | `0x508f60` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c3a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4190 | `0x508f64` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4191 | `0x508f68` | **PTRADD** | `(unique, 0x100017f4, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4192 | `0x508f68` | **PTRSUB** | `(unique, 0x100017fc, 8)` | `(unique, 0x100017f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4193 | `0x508f68` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100017fc, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4194 | `0x508f6c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ead, 8)` | Load value from memory address |
| 4195 | `0x508f6c` | **CAST** | `(unique, 0x10001ead, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4196 | `0x508f70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4197 | `0x508f74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 4198 | `0x508f78` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4048, 8), (const, 0x2a, 8)` | Left bit shift |
| 4199 | `0x508f78` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4050, 8), (const, 0xfffff80000000000, 8)` | Bitwise AND |
| 4200 | `0x508f78` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x1000097e, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 4201 | `0x508f78` | **INT_OR** | `(register, 0x4050, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 4202 | `0x508f78` | **INT_AND** | `(unique, 0x1000097e, 8)` | `(register, 0x4050, 8), (const, 0x3ffffffffff, 8)` | Bitwise AND |
| 4203 | `0x508f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001eb5, 8), (register, 0x4050, 8)` | Store value to memory address |
| 4204 | `0x508f7c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x508f7c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x508f7c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x508f7c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x508f7c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x508f7c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x508f7c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4211 | `0x508f7c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4212 | `0x508f7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x508f7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x508f7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x508f7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x508f7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x508f7c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x508f7c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x508f7c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x508f7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x508f7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x508f7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x508f7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x508f7c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x508f7c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x508f7c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x508f7c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4228 | `0x508f7c` | **CAST** | `(unique, 0x10001eb5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4229 | `0x508f80` | **BRANCH** | `` | `(ram, 0x509d98, 1)` | Unconditional jump to target address |
| 4230 | `0x508f8c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4231 | `0x508f8c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4232 | `0x508f8c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4233 | `0x508f8c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4234 | `0x508f8c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x508f8c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x508f8c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x508f8c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x508f8c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x508f8c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x508f8c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x508f8c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x508f8c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x508f8c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x508f8c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x508f8c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x508f8c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x508f8c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x508f8c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x508f8c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4250 | `0x508f8c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4251 | `0x508f8c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4252 | `0x508f8c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4253 | `0x508f8c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x508f8c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x508f8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x508f8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x508f8c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x508f8c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x508f8c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x508f8c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x7f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x508f98` | **PIECE** | `(unique, 0x10000c3e, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 4262 | `0x508f9c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ae, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 4263 | `0x508f9c` | **CBRANCH** | `` | `(ram, 0x50915c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4264 | `0x508fac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10000c3e, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 4265 | `0x508fac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4266 | `0x508fac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4267 | `0x508fac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4268 | `0x508fac` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 4269 | `0x508fb0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4270 | `0x508fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4271 | `0x508fb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4272 | `0x508fb4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4273 | `0x508fb8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 2), (unique, 0x9400, 2)` | Integer inequality comparison (!=) |
| 4274 | `0x508fb8` | **INT_ZEXT** | `(register, 0x4058, 2)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 4275 | `0x508fb8` | **INT_AND** | `(unique, 0x9400, 2)` | `(ram, 0xb001ac, 2), (const, 0xff, 2)` | Bitwise AND |
| 4276 | `0x508fbc` | **CBRANCH** | `` | `(ram, 0x50915c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4277 | `0x508fc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001105, 8)` | Load value from memory address |
| 4278 | `0x508fc0` | **PTRSUB** | `(unique, 0x10001105, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4279 | `0x508fc8` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4280 | `0x508fcc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4281 | `0x508fcc` | **CBRANCH** | `` | `(ram, 0x50915c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4282 | `0x508fd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4283 | `0x508fd8` | **PTRADD** | `(unique, 0x1000181c, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4284 | `0x508fd8` | **PTRSUB** | `(unique, 0x10001824, 8)` | `(unique, 0x1000181c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4285 | `0x508fd8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001824, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4286 | `0x508fdc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10001eac, 1)` | Signed integer less-than (<) |
| 4287 | `0x508fdc` | **CBRANCH** | `` | `(ram, 0x50915c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 4288 | `0x508fdc` | **CAST** | `(unique, 0x10001eac, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 4289 | `0x508fe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4290 | `0x508fe8` | **PTRADD** | `(unique, 0x1000183c, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 4291 | `0x508fe8` | **PTRSUB** | `(unique, 0x10001844, 8)` | `(unique, 0x1000183c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4292 | `0x508fe8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001844, 8), (const, 0x930, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4293 | `0x508fec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 4294 | `0x508ff4` | **BRANCH** | `` | `(ram, 0x509c28, 1)` | Unconditional jump to target address |
| 4295 | `0x508ff8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 4296 | `0x509004` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001e9c, 8), (...` | Direct function call |
| 4297 | `0x509004` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x509004` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x509004` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x509004` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x509004` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4302 | `0x509004` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4303 | `0x509004` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4304 | `0x509004` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x509004` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x509004` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x509004` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x509004` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x509004` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x509004` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x509004` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x509004` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x509004` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x509004` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x509004` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x509004` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x509004` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x509004` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x509004` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4320 | `0x509004` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4321 | `0x509004` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4322 | `0x509004` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4323 | `0x509004` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x509004` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x509004` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x509004` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x7e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x509004` | **CAST** | `(unique, 0x10001e9c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4328 | `0x509008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffed0, 8)` | Pointer subtraction or struct field offset access |
| 4329 | `0x50900c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32d8e0, 8), (unique, 0x10001ea4, 8)` | Direct function call |
| 4330 | `0x50900c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x50900c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x50900c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x50900c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x50900c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x50900c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x50900c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x50900c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x50900c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4339 | `0x50900c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4340 | `0x50900c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x50900c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x50900c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x50900c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x50900c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x50900c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x50900c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x50900c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x50900c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x50900c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x50900c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x50900c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x50900c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x50900c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x50900c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x50900c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4356 | `0x50900c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4357 | `0x50900c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4358 | `0x50900c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4359 | `0x50900c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x7ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4360 | `0x50900c` | **CAST** | `(unique, 0x10001ea4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4361 | `0x509018` | **SUBPIECE** | `(ram, 0xb001ac, 2)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4362 | `0x509018` | **SUBPIECE** | `(ram, 0xb001ae, 2)` | `(unique, 0x10001b83, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4363 | `0x509018` | **INT_RIGHT** | `(unique, 0x10001b83, 4)` | `(register, 0x4000, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 4364 | `0x50901c` | **BRANCH** | `` | `(ram, 0x509d88, 1)` | Unconditional jump to target address |
| 4365 | `0x509020` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 4366 | `0x50902c` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001e94, 8), (...` | Direct function call |
| 4367 | `0x50902c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x50902c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x50902c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x50902c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x50902c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x50902c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(register, 0x4048, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x50902c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x50902c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x50902c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x50902c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x50902c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x50902c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x50902c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4380 | `0x50902c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4381 | `0x50902c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4382 | `0x50902c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4383 | `0x50902c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4384 | `0x50902c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x50902c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x50902c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x50902c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x50902c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x50902c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x50902c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x50902c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x50902c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x50902c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x50902c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x50902c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x50902c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x7c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x50902c` | **CAST** | `(unique, 0x10001e94, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4398 | `0x509038` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 4399 | `0x509038` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4400 | `0x509038` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4401 | `0x509038` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4402 | `0x509038` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4403 | `0x509038` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4404 | `0x509038` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4405 | `0x509038` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4406 | `0x509038` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4407 | `0x509038` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4408 | `0x509038` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4409 | `0x509038` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x509038` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x509038` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x509038` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x509038` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x509038` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x509038` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x509038` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x509038` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x509038` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x509038` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x509038` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x509038` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x509038` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x509038` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x509038` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4425 | `0x509038` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4426 | `0x509038` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4427 | `0x509038` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4428 | `0x509038` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x7c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4429 | `0x509044` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff5c, 8)` | Pointer subtraction or struct field offset access |
| 4430 | `0x509048` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4431 | `0x50904c` | **COPY** | `(register, 0x4010, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4432 | `0x509050` | **PIECE** | `(unique, 0x10000c42, 4)` | `(ram, 0xb001ae, 2), (ram, 0xb001ac, 2)` | Concatenate two values into a larger one |
| 4433 | `0x509054` | **COPY** | `(register, 0x4020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4434 | `0x509058` | **COPY** | `(register, 0x4028, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 4435 | `0x509058` | **COPY** | `(unique, 0x10001c53, 4)` | `(register, 0x4020, 4)` | Direct copy/assignment of a value |
| 4436 | `0x509058` | **COPY** | `(unique, 0x10001c5b, 4)` | `(register, 0x4028, 4)` | Direct copy/assignment of a value |
| 4437 | `0x50905c` | **CALL** | `` | `(ram, 0x3235a0, 8), (unique, 0x10001ed5, 8), (unique, 0x10001edd, 8),...` | Direct function call |
| 4438 | `0x50905c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4439 | `0x50905c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4440 | `0x50905c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4441 | `0x50905c` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(unique, 0x10000c42, 4), (unique, 0x10000c32, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4442 | `0x50905c` | **MULTIEQUAL** | `(register, 0x4020, 4)` | `(unique, 0x10001c53, 4), (unique, 0x10001c57, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4443 | `0x50905c` | **MULTIEQUAL** | `(register, 0x4028, 4)` | `(unique, 0x10001c5b, 4), (unique, 0x10001c5f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4444 | `0x50905c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4445 | `0x50905c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4446 | `0x50905c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4447 | `0x50905c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4448 | `0x50905c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x50905c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4450 | `0x50905c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x50905c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4452 | `0x50905c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x50905c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4454 | `0x50905c` | **INDIRECT** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x50905c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 8)` | `(stack, 0xffffffffffffff68, 8), (stack, 0xffffffffffffff68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4456 | `0x50905c` | **INDIRECT** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x50905c` | **MULTIEQUAL** | `(ram, 0x95f944, 4)` | `(ram, 0x95f944, 4), (ram, 0x95f944, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4458 | `0x50905c` | **INDIRECT** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xaff3a0, 1)` | `(ram, 0xaff3a0, 1), (ram, 0xaff3a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4460 | `0x50905c` | **INDIRECT** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xaff3a1, 1)` | `(ram, 0xaff3a1, 1), (ram, 0xaff3a1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4462 | `0x50905c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4463 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4464 | `0x50905c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4465 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4466 | `0x50905c` | **INDIRECT** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4467 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xaff3c0, 1)` | `(ram, 0xaff3c0, 1), (ram, 0xaff3c0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4468 | `0x50905c` | **INDIRECT** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xb001ac, 2)` | `(ram, 0xb001ac, 2), (ram, 0xb001ac, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4470 | `0x50905c` | **INDIRECT** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xb001ae, 2)` | `(ram, 0xb001ae, 2), (ram, 0xb001ae, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 4472 | `0x50905c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4474 | `0x50905c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4476 | `0x50905c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4478 | `0x50905c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4480 | `0x50905c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4482 | `0x50905c` | **INDIRECT** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4483 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xb001c4, 4)` | `(ram, 0xb001c4, 4), (ram, 0xb001c4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4484 | `0x50905c` | **INDIRECT** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4485 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xb001c8, 4)` | `(ram, 0xb001c8, 4), (ram, 0xb001c8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4486 | `0x50905c` | **INDIRECT** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4487 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xcba988, 4)` | `(ram, 0xcba988, 4), (ram, 0xcba988, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4488 | `0x50905c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4490 | `0x50905c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4492 | `0x50905c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4494 | `0x50905c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4496 | `0x50905c` | **INDIRECT** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xd8c170, 8)` | `(ram, 0xd8c170, 8), (ram, 0xd8c170, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4498 | `0x50905c` | **INDIRECT** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xd9b328, 4)` | `(ram, 0xd9b328, 4), (ram, 0xd9b328, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4500 | `0x50905c` | **INDIRECT** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xd9b32c, 4)` | `(ram, 0xd9b32c, 4), (ram, 0xd9b32c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4502 | `0x50905c` | **INDIRECT** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (const, 0x7d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x50905c` | **MULTIEQUAL** | `(ram, 0xdea6a4, 1)` | `(ram, 0xdea6a4, 1), (ram, 0xdea6a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4504 | `0x50905c` | **CAST** | `(unique, 0x10001ed5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4505 | `0x50905c` | **CAST** | `(unique, 0x10001edd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |

---

[Next part →](CRunningScript_ProcessCommands2400To2499_0x507f7c_2.md)