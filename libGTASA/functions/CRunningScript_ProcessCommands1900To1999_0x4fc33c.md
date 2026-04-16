_Part 1 of 2_ | [Next part](CRunningScript_ProcessCommands1900To1999_0x4fc33c_2.md)

---

# Function: `ProcessCommands1900To1999`

> **Qualified Name:** `CRunningScript::ProcessCommands1900To1999`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4fc33c` |
| **Signature** | `Int8 ProcessCommands1900To1999(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1685 |
| **Body Range** | `0x4fc33c` .. `0x4fdd8f` |

## Function Metadata

**Comment:**

script10.cpp:4105
DWARF DIE: 6261c4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands1900To1999(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4fc33c
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands1900To1999(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10000001, 4) | (global)
 * CALLEE: ReadTextLabelFromScript @ 0x32ebd0 | CRunningScript
 * CALLEE: CollectParameters @ 0x324340 | CRunningScript
 * CALLEE: FindZoneByLabelAndReturnIndex @ 0x327e70 | CTheZones
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindIplSlot @ 0x32f500 | CIplStore
 * CALLEE: RequestIplAndIgnore @ 0x3269b0 | CIplStore
 * CALLEE: RemoveIplAndIgnore @ 0x326020 | CIplStore
 * CALLEE: RemoveIplWhenFarAway @ 0x318f70 | CIplStore
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: GetExtraInfo @ 0x321580 | CShopping
 * CALLEE: SetTextureAndModel @ 0x331450 | CPedClothesDesc
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetNumFiresInArea @ 0x32e6c0 | CFireManager
 * CALLEE: GetNameTag @ 0x3257f0 | CShopping
 * CALLEE: GetPointerToScriptVariable @ 0x329880 | CRunningScript
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexJump @ 0x3279d0 | CTaskComplexJump
 * CALLEE: Buy @ 0x328100 | CShopping
 * CALLEE: FlushImmediately @ 0x3309a0 | CPedIntelligence
 * CALLEE: StoreClothesState @ 0x32fb90 | CShopping
 * CALLEE: RestoreClothesState @ 0x31b2d0 | CShopping
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: SetWantedLevel @ 0x32c4a0 | CPlayerPed
 * CALLEE: GetActualScriptThingIndex @ 0x3238f0 | CTheScripts
 * CALLEE: CTaskComplexUseSequence @ 0x31b6b0 | CTaskComplexUseSequence
 * CALLEE: GetNearestTag @ 0x3302d0 | CTagManager
 * CALLEE: CTaskSimpleJetPack @ 0x31c710 | CTaskSimpleJetPack
 * CALLEE: GetUniqueScriptThingIndex @ 0x3248e0 | CTheScripts
 * CALLEE: strncpy @ 0x32f890 | <EXTERNAL>
 * CALLEE: MakeUpperCase @ 0x3253f0 | (global)
 * TYPE: CTask * | CTask
 * TYPE: CObject * | CObject
 * TYPE: CTrain * | CTrain
 * TYPE: long * | long
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: CTaskSimpleSlideToCoord * | CTaskSimpleSlideToCoord
 * TYPE: CPhysical * | CPhysical
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPad * | CPad
 * TYPE: tBeatInfo * | tBeatInfo
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CTaskSimpleJetPack * | CTaskSimpleJetPack
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CRunningScript * | CRunningScript
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: Int32 * | Int32
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CEntity * | CEntity
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: CPed * | CPed
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: ulong | ulong
 * TYPE: StorageType * | StorageType
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 */

/* WARNING: Struct "CTaskSimpleRunNamedAnim": ignoring overlapping field "m_animName" */
/* WARNING: Struct "CTaskSimpleSlideToCoord": ignoring overlapping field "m_vPos" */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script10.cpp:4105
   DWARF DIE: 6261c4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands1900To1999(CRunningScript * this, Int32
   CurrCommand) */

Int8 __thiscall CRunningScript::ProcessCommands1900To1999(CRunningScript *this,Int32 CurrCommand)

{
  uint8 *puVar1;
  int iVar2;
  ushort uVar3;
  CSimpleTransform *pCVar4;
  int iVar5;
  byte bVar6;
  ushort uVar7;
  long lVar8;
  CVector NewCoors;
  Int32 IVar9;
  Int32 IVar10;
  bool bVar11;
  Int8 IVar12;
  Bool8 BVar13;
  Int16 IVar14;
  int32 iVar15;
  uint uVar16;
  int iVar17;
  uint32 uVar18;
  CWeaponInfo *pCVar19;
  CPlayerPed *this_00;
  Int32 *__dest;
  tBeatInfo *ptVar20;
  CPad *pCVar21;
  CTaskSimpleJetPack *this_01;
  CTaskComplexGoToPointAndStandStill *this_02;
  CTaskSimpleSlideToCoord *this_03;
  CAutomobile *this_04;
  CVehicle *pCVar22;
  CPhysical *pCVar23;
  CObject *pCVar24;
  CTask *pCVar25;
  long *plVar26;
  CTrain *pCVar27;
  RwMatrix *mat;
  CMatrix *pCVar28;
  CVehiclePool **ppCVar29;
  StorageType *pauVar30;
  StorageType *pauVar31;
  StorageType *pauVar32;
  CPlayerPedData *pCVar33;
  StorageType *pauVar34;
  long lVar35;
  ulong uVar36;
  ulong uVar37;
  CBaseModelInfo *pCVar38;
  CPlaceable *this_05;
  CEntity *pCVar39;
  Int32 IVar40;
  CPed *pCVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float MinY;
  float MinZ;
  float MaxZ;
  RwMatrix RStack_120;
  CQuaternion local_e0;
  Int32 local_cc;
  CMatrix local_c8;
  Char aCStack_74 [12];
  long local_68;
  
                    /* Unresolved local var: Char[10] ZoneLabel@[DW_OP_fbreg: -100]
                       Unresolved local var: Char[18] IPLName@[DW_OP_breg31(sp): +88]
                       Unresolved local var: bool bFoundBeatInfo@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: CVehicleModelInfo * pVehicleModelInfo@[???]
                       Unresolved local var: Int32 IPLSlotIndex@[???]
                       Unresolved local var: UInt32 ItemID@[???]
                       Unresolved local var: float MinZ@[???]
                       Unresolved local var: float MaxZ@[???]
                       Unresolved local var: float MaxX@[???]
                       Unresolved local var: float MinX@[???]
                       Unresolved local var: float MinY@[???]
                       Unresolved local var: float MaxY@[???]
                       Unresolved local var: Int32 * pGlobalVar@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CEntity * pTagEntity@[???]
                       Unresolved local var: tBeatInfo * pBeatInfo@[???]
                       Unresolved local var: RwMatrix temp_matrix@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: CVehicle * pTrailer@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: RwMatrix * pRwMatrix@[???]
                       Unresolved local var: float temp_float@[???]
                       Unresolved local var: CTrain * pTrainEngine@[???]
                       Unresolved local var: CTrain * pTrainCarriage@[???]
                       Unresolved local var: CPhysical * pPhysical@[???]
                       Unresolved local var: float fRopeHeight@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: Int32 SearchLightIndex@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: Int32 TimeTillNextBeat@[???]
                       Unresolved local var: float fDistance@[???]
                       Unresolved local var: CEntity * pTargetEntity@[???]
                       Unresolved local var: Int32 TimeSinceLastBeat@[???]
                       Unresolved local var: Int16 ZoneIndex@[???]
                       Unresolved local var: CVehicle * pSecondVehicle@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: float NewW@[???]
                       Unresolved local var: float tempfloat@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: float fMinHeightAboveTerrain@[???]
                       Unresolved local var: CQuaternion temp_quat@[???] */
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  local_e0.x = 0.0;
  local_e0.y = 0.0;
  local_e0.z = 0.0;
  local_e0.w = 0.0;
  IVar12 = '\0';
  switch(CurrCommand) {
  case 0x76c:
    ReadTextLabelFromScript(this,aCStack_74,'\b');
    CollectParameters(this,2);
    IVar14 = CTheZones::FindZoneByLabelAndReturnIndex(aCStack_74,ZONE_INFORMATION);
    if (-1 < IVar14) {
      IVar12 = '\0';
      CTheZones::ZoneInfoArray[CTheZones::NavigationZoneArray[(int)IVar14].ZoneInfoIndex].
      aGangStrengths[ScriptParams[0]] = (UInt8)ScriptParams[1];
      goto switchD_004fc390_caseD_76e;
    }
    break;
  case 0x76d:
    ReadTextLabelFromScript(this,aCStack_74,'\b');
    CollectParameters(this,1);
    IVar14 = CTheZones::FindZoneByLabelAndReturnIndex(aCStack_74,ZONE_INFORMATION);
    ScriptParams[0] =
         (Int32)CTheZones::ZoneInfoArray[CTheZones::NavigationZoneArray[IVar14].ZoneInfoIndex].
                aGangStrengths[ScriptParams[0]];
    goto LAB_004fd940;
  case 0x76e:
  case 0x773:
  case 0x774:
  case 0x775:
  case 0x779:
  case 0x77f:
  case 0x785:
  case 0x787:
  case 0x78d:
  case 0x78e:
  case 0x791:
  case 0x795:
  case 0x79a:
  case 0x79b:
  case 0x79c:
  case 0x7a2:
  case 0x7aa:
  case 0x7ad:
  case 0x7ae:
  case 0x7b2:
  case 0x7b5:
  case 0x7b6:
  case 0x7b7:
  case 0x7b8:
  case 0x7ba:
  case 0x7c2:
  case 0x7c8:
  case 0x7ca:
  case 0x7ce:
  case 1999:
    goto switchD_004fc390_caseD_76e;
  case 0x76f:
    pauVar30 = (StorageType *)CMessages::BriefMessages[0].pMessage;
    goto LAB_004fd6b8;
  case 0x770:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar12 = '\0';
    puVar1 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x584;
    uVar36 = *(ulong *)puVar1;
    uVar37 = uVar36 | 0x2000000000000000;
    if (ScriptParams[1] == 0) {
      uVar37 = uVar36 & 0xdfffffffffffffff;
    }
    *(ulong *)puVar1 = uVar37;
    goto switchD_004fc390_caseD_76e;
  case 0x771:
    CollectParameters(this,2);
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar38 = CModelInfo::ms_modelInfoPtrs[ScriptParams[0]];
    if (((pCVar38 != (CBaseModelInfo *)0x0) &&
        (uVar16 = (*pCVar38->_vptr_CBaseModelInfo[5])(pCVar38), (uVar16 & 0xff) == 6)) &&
       (lVar35._0_4_ = pCVar38[1].m_hashKey, lVar35._4_1_ = pCVar38[1].m_modelName[0],
       lVar35._5_1_ = pCVar38[1].m_modelName[1], lVar35._6_1_ = pCVar38[1].m_modelName[2],
       lVar35._7_1_ = pCVar38[1].m_modelName[3], lVar35 != 0)) {
      IVar12 = '\0';
                    /* Begin: inline void SetCustomCarPlateDesign(CVehicleModelInfo * this, uint8
                       carplateDesign) */
      pCVar38[1].m_modelName[0xd] = (char)ScriptParams[1];
      goto switchD_004fc390_caseD_76e;
    }
    break;
  case 0x772:
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iMaxSeekTime@[???]
                       Unresolved local var: float fSeekRadius@[???] */
    CollectParameters(this,4);
    IVar9 = ScriptParams[3];
    IVar40 = ScriptParams[0];
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar39 = (CEntity *)0x0;
    }
    else {
      pCVar39 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    fVar44 = 7.00649e-41;
    if (-1 < ScriptParams[2]) {
      fVar44 = (float)ScriptParams[2];
    }
    this_01 = CTask::operator_new(0x60);
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
    CTaskComplex::CTaskComplex((CTaskComplex *)this_01);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
    (((CTaskComplex *)&this_01->super_CTaskSimple)->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
    *(CEntity **)&this_01->m_fThrustStrafe = pCVar39;
    this_01->m_fLegSwingFwd = fVar44;
    this_01->m_fLegSwingSide = 1.4013e-42;
    this_01->m_fLegTwist = (float)IVar9;
    this_01->m_fLegSwingFwdSpeed = 2.0;
    this_01->m_fLegSwingSideSpeed = 0.0;
    this_01->m_fLegTwistSpeed = 2.0;
    this_01->m_pAnim = (CAnimBlendAssociation *)&PTR_ComputeEntitySeekPos_0092be40;
    bVar6 = *(byte *)&(this_01->m_vecTargetPos).super_RwV3d.y;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&(this_01->m_vecOldSpeed).super_RwV3d.z = 0;
    (this_01->m_vecOldSpeed).super_RwV3d.x = 0.0;
    (this_01->m_vecOldSpeed).super_RwV3d.y = 0.0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)((long)&this_01->m_pJetPackClump + 4) = 0;
    *(undefined8 *)&this_01->m_fOldHeading = 0;
    *(byte *)&(this_01->m_vecTargetPos).super_RwV3d.y = bVar6 & 0xf0 | 3;
    (this_01->m_vecTargetPos).super_RwV3d.x = 8.40779e-45;
    if (pCVar39 != (CEntity *)0x0) {
      CEntity::RegisterReference(pCVar39,(CEntity **)&this_01->m_fThrustStrafe);
    }
    iVar15 = 0x772;
    goto LAB_004fdbc8;
  case 0x776:
    ReadTextLabelFromScript(this,(Char *)&local_c8,'\x12');
    iVar15 = CIplStore::FindIplSlot((char *)&local_c8);
    CIplStore::RequestIplAndIgnore(iVar15);
    break;
  case 0x777:
    ReadTextLabelFromScript(this,(Char *)&local_c8,'\x12');
    iVar15 = CIplStore::FindIplSlot((char *)&local_c8);
    CIplStore::RemoveIplAndIgnore(iVar15);
    break;
  case 0x778:
    ReadTextLabelFromScript(this,(Char *)&local_c8,'\x12');
    iVar15 = CIplStore::FindIplSlot((char *)&local_c8);
    CIplStore::RemoveIplWhenFarAway(iVar15);
    break;
  case 0x77a:
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iRelationshipType@[???]
                       Unresolved local var: int iAcquaintancePedType@[???]
                       Unresolved local var: CPed * pPed@[???] */
    CollectParameters(this,3);
    IVar40 = ScriptParams[1];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar32 = (StorageType *)0x0;
    }
    else {
      pauVar32 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    uVar18 = CPedType::GetPedFlag(ScriptParams[2]);
    CAcquaintance::SetAsAcquaintance((CAcquaintance *)(*pauVar32 + 0x63c),IVar40,uVar18);
    break;
  case 0x77b:
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iRelationshipType@[???]
                       Unresolved local var: int iAcquaintancePedType@[???]
                       Unresolved local var: CPed * pPed@[???] */
    CollectParameters(this,3);
    IVar40 = ScriptParams[1];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar32 = (StorageType *)0x0;
    }
    else {
      pauVar32 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    uVar18 = CPedType::GetPedFlag(ScriptParams[2]);
    CAcquaintance::ClearAsAcquaintance((CAcquaintance *)(*pauVar32 + 0x63c),IVar40,uVar18);
    break;
  case 0x77c:
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iRelationshipType@[???]
                       Unresolved local var: CPed * pPed@[???] */
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar32 = (StorageType *)0x0;
    }
    else {
      pauVar32 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
    CAcquaintance::ClearAcquaintances((CAcquaintance *)(*pauVar32 + 0x63c),ScriptParams[1]);
    break;
  case 0x77d:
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
    fVar44 = CAutomobile::GetCarPitch(this_04);
    fVar43 = (fVar44 * 180.0) / 3.1415927;
    fVar44 = fVar43 + 360.0;
    if (0.0 <= fVar43) {
      fVar44 = fVar43;
    }
    ScriptParams[0] = (Int32)(fVar44 + -360.0);
    if (fVar44 <= 360.0) {
      ScriptParams[0] = (Int32)fVar44;
    }
    goto LAB_004fd940;
  case 0x77e:
    ScriptParams[0] = CGame::currArea;
    goto LAB_004fd940;
  case 0x780:
    CollectParameters(this,5);
    IVar9 = ScriptParams[4];
    IVar40 = ScriptParams[3];
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar34 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_004fd858;
LAB_004fdb10:
      pCVar39 = (CEntity *)0x0;
    }
    else {
      pauVar34 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
      if (ScriptParams[1] < 0) goto LAB_004fdb10;
LAB_004fd858:
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
      if ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_004fdb10;
      pCVar39 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    if (-1 < ScriptParams[2]) {
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[2] >> 8] ==
          (ScriptParams[2] & 0xffU)) {
        pCVar39 = (CEntity *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[2] >> 8));
      }
      else {
        pCVar39 = (CEntity *)0x0;
      }
    }
                    /* Begin: inline void SetMission(CAutoPilot * this, Int8 NewMission) */
    if (1 < (*pauVar34)[0x4ea] - 0x39) {
      (*pauVar34)[0x4ea] = '3';
    }
    if (*(CEntity **)(*pauVar34 + 0x550) != (CEntity *)0x0) {
      CEntity::CleanUpOldReference(*(CEntity **)(*pauVar34 + 0x550),(CEntity **)(*pauVar34 + 0x550))
      ;
    }
    *(CEntity **)(*pauVar34 + 0x550) = pCVar39;
    CEntity::RegisterReference(pCVar39,(CEntity **)(*pauVar34 + 0x550));
    IVar12 = '\0';
    *(Int32 *)(*pauVar34 + 0xbf0) = IVar9;
    (*pauVar34)[0x500] = 'd';
    (*pauVar34)[0x508] = (uint8)(int)(float)IVar40;
    goto switchD_004fc390_caseD_76e;
  case 0x781:
    CollectParameters(this,1);
    pCVar19 = CWeaponInfo::GetWeaponInfo(ScriptParams[0],'\x01');
                    /* Begin: inline int32 GetModelId(CWeaponInfo * this) */
    ScriptParams[0] = pCVar19->m_modelId;
    goto LAB_004fd940;
  case 0x782:
    CollectParameters(this,1);
    pCVar19 = CWeaponInfo::GetWeaponInfo(ScriptParams[0],'\x01');
    ScriptParams[0] = pCVar19->m_nWeaponSlot;
    goto LAB_004fd940;
  case 0x783:
    CollectParameters(this,2);
    ScriptParams[0] = CShopping::GetExtraInfo(ScriptParams[0],ScriptParams[1]);
    goto LAB_004fd940;
  case 0x784:
    CollectParameters(this,4);
    CPedClothesDesc::SetTextureAndModel
              (CWorld::Players[ScriptParams[0]].PlayerPedData.m_pClothes,ScriptParams[1],
               ScriptParams[2],ScriptParams[3]);
    break;
  case 0x786:
    CollectParameters(this,6);
    fVar44 = (float)ScriptParams[0];
    if ((float)ScriptParams[0] <= (float)ScriptParams[3]) {
      fVar44 = (float)ScriptParams[3];
    }
    fVar42 = (float)NEON_fminnm(ScriptParams[0],ScriptParams[3]);
    fVar43 = (float)ScriptParams[1];
    if ((float)ScriptParams[1] <= (float)ScriptParams[4]) {
      fVar43 = (float)ScriptParams[4];
    }
    MinY = (float)NEON_fminnm(ScriptParams[1],ScriptParams[4]);
    MaxZ = (float)ScriptParams[2];
    if ((float)ScriptParams[2] <= (float)ScriptParams[5]) {
      MaxZ = (float)ScriptParams[5];
    }
    MinZ = (float)NEON_fminnm(ScriptParams[2],ScriptParams[5]);
    ScriptParams[0] =
         CFireManager::GetNumFiresInArea(&gFireManager,fVar42,MinY,MinZ,fVar44,fVar43,MaxZ);
    goto LAB_004fd940;
  case 0x788:
    CollectParameters(this,2);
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
    CVehicle::InitWinch(pCVar22,ScriptParams[1]);
    break;
  case 0x789:
    CollectParameters(this,1);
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
    CVehicle::ReleasePickedUpEntityWithWinch(pCVar22);
    break;
  case 0x78a:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar27 = (CTrain *)0x0;
    }
    else {
      pCVar27 = (CTrain *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    pCVar27 = CTrain::FindCarriage(pCVar27,(UInt8)ScriptParams[1]);
    if (pCVar27 == (CTrain *)0x0) {
      ScriptParams[0] = -1;
    }
    else {
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
      iVar17 = (int)((long)pCVar27 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
      ScriptParams[0] =
           (uint)CPools::ms_pVehiclePool->m_aFlags[iVar17 * -0x513fd6bb] | iVar17 * -0x3fd6bb00;
    }
    goto LAB_004fd940;
  case 0x78b:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar22 = (CVehicle *)0x0;
    }
    else {
      pCVar22 = (CVehicle *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    ScriptParams[0] = -1;
    ScriptParams[1] = -1;
    ScriptParams[2] = -1;
    pCVar23 = CVehicle::QueryPickedUpEntityWithWinch(pCVar22);
    if (pCVar23 != (CPhysical *)0x0) {
      bVar6 = (byte)(pCVar23->super_CEntity).m_info & 7;
      if (bVar6 != 4) {
        if (bVar6 == 3) {
LAB_004fdc10:
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
          IVar14 = 3;
          iVar17 = (int)((long)pCVar23 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
          ScriptParams[1] =
               (uint)CPools::ms_pPedPool->m_aFlags[iVar17 * 0x39409d09] | iVar17 * 0x409d0900;
        }
        else {
          if (bVar6 != 2) goto LAB_004fdd4c;
LAB_004fd9a0:
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
          iVar17 = (int)((long)pCVar23 - (long)CPools::ms_pVehiclePool->m_aStorage >> 3);
          IVar14 = 3;
          ScriptParams[0] =
               (uint)CPools::ms_pVehiclePool->m_aFlags[iVar17 * -0x513fd6bb] | iVar17 * -0x3fd6bb00;
        }
        goto LAB_004fdd50;
      }
LAB_004fdd18:
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
      iVar17 = (int)((long)pCVar23 - (long)CPools::ms_pObjectPool->m_aStorage >> 5);
      ScriptParams[2] =
           (uint)CPools::ms_pObjectPool->m_aFlags[iVar17 * -0xf0f0f0f] | iVar17 * -0xf0f0f00;
    }
    goto LAB_004fdd4c;
  case 0x78c:
                    /* Begin: lexical_block_25
                       Unresolved local var: char * pItemName@[???] */
    CollectParameters(this,1);
    pCVar28 = (CMatrix *)CShopping::GetNameTag(ScriptParams[0]);
    __dest = GetPointerToScriptVariable(this,'\x02');
    goto LAB_004fcff0;
  case 0x78f:
                    /* Begin: lexical_block_26
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: bool bUsePlayerLaunchForce@[???] */
    CollectParameters(this,2);
    IVar40 = ScriptParams[0];
    bVar11 = ScriptParams[1] != 0;
    this_01 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskComplexClimb(CTaskComplexClimb * this) */
    CTaskComplexJump::CTaskComplexJump((CTaskComplexJump *)this_01,1);
    *(bool *)&this_01->m_fThrustAngle = bVar11;
    iVar15 = 0x78f;
    (((CTaskComplex *)&this_01->super_CTaskSimple)->super_CTask)._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexJump_0092bd50;
    goto LAB_004fdbc8;
  case 0x790:
    CollectParameters(this,1);
    CShopping::Buy(ScriptParams[0],0);
    break;
  case 0x792:
                    /* Begin: lexical_block_27
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    CPedIntelligence::FlushImmediately
              (*(CPedIntelligence **)
                (CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x538),true);
    break;
  case 0x793:
    CShopping::StoreClothesState();
    break;
  case 0x794:
    CShopping::RestoreClothesState();
    break;
  case 0x796:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar24 = (CObject *)0x0;
    }
    else {
      pCVar24 = (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    ScriptParams[0] = (Int32)CObject::GetRopeHeight(pCVar24);
    goto LAB_004fd940;
  case 0x797:
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar24 = (CObject *)0x0;
    }
    else {
      pCVar24 = (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CObject::SetRopeHeight(pCVar24,(float)ScriptParams[1]);
    break;
  case 0x798:
    CollectParameters(this,1);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar24 = (CObject *)0x0;
    }
    else {
      pCVar24 = (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    ScriptParams[0] = -1;
    ScriptParams[1] = -1;
    ScriptParams[2] = -1;
    pCVar23 = CObject::GetObjectCarriedWithRope(pCVar24);
    if (pCVar23 != (CPhysical *)0x0) {
      bVar6 = (byte)(pCVar23->super_CEntity).m_info & 7;
      if (bVar6 == 4) goto LAB_004fdd18;
      if (bVar6 == 3) goto LAB_004fdc10;
      if (bVar6 == 2) goto LAB_004fd9a0;
    }
    goto LAB_004fdd4c;
  case 0x799:
    CollectParameters(this,1);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar24 = (CObject *)0x0;
    }
    else {
      pCVar24 = (CObject *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CObject::ReleaseObjectCarriedWithRope(pCVar24);
    break;
  case 0x79d:
    BVar13 = CTheScripts::IsPlayerOnAMission();
    if (BVar13 != '\0') {
      this_00 = FindPlayerPed(-1);
      CPlayerPed::SetWantedLevel(this_00,0);
    }
                    /* Begin: inline void GetPlayerToControlDockCrane(void) */
    CRopes::PlayerControlsCrane = 1;
    goto LAB_004fcc24;
  case 0x79e:
    CRopes::PlayerControlsCrane = 2;
LAB_004fcc24:
                    /* Begin: inline void ScriptWaterFogToggle(bool n) */
    IVar12 = '\0';
    CWaterLevel::m_bWaterFogScript = false;
    goto switchD_004fc390_caseD_76e;
  case 0x79f:
                    /* Begin: inline void GetPlayerToNotControlAnyCranes(void) */
                    /* Begin: inline void ScriptWaterFogToggle(bool n) */
    IVar12 = '\0';
    CRopes::PlayerControlsCrane = 0;
    CWaterLevel::m_bWaterFogScript = true;
    goto switchD_004fc390_caseD_76e;
  case 0x7a0:
                    /* Begin: lexical_block_41
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iTaskID@[???]
                       Unresolved local var: int iProgress1@[???]
                       Unresolved local var: int iProgress2@[???] */
    CollectParameters(this,4);
    IVar40 = ScriptParams[0];
    uVar16 = CTheScripts::GetActualScriptThingIndex(ScriptParams[1],'\x04');
    IVar10 = ScriptParams[3];
    IVar9 = ScriptParams[2];
    if (uVar16 < 0x40) {
                    /* Begin: lexical_block_41_0
                       Unresolved local var: CTaskComplexUseSequence * pTask@[???] */
      this_01 = CTask::operator_new(0x28);
      CTaskComplexUseSequence::CTaskComplexUseSequence((CTaskComplexUseSequence *)this_01,uVar16);
      this_01->m_fThrustAngle = (float)IVar9;
      this_01->m_fLegSwingFwd = (float)IVar10;
      iVar15 = 0x7a0;
      goto LAB_004fdbc8;
    }
    break;
  case 0x7a1:
                    /* Begin: lexical_block_42
                       Unresolved local var: int iNextDesiredEnterCarMoveState@[???] */
    CollectParameters(this,1);
    IVar12 = '\0';
    CPedIntelligence::ms_iDesiredMoveState = ScriptParams[0];
    goto switchD_004fc390_caseD_76e;
  case 0x7a3:
                    /* Begin: lexical_block_43 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iOtherPedID@[???]
                       Unresolved local var: float fSeekRadius@[???]
                       Unresolved local var: float fAimRadius@[???]
                       Unresolved local var: CPed * pSecondPed@[???] */
    CollectParameters(this,4);
    IVar10 = ScriptParams[3];
    IVar9 = ScriptParams[2];
    IVar40 = ScriptParams[0];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar39 = (CEntity *)0x0;
    }
    else {
      pCVar39 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_01 = CTask::operator_new(0x28);
    CTaskComplexSeekEntityAiming::CTaskComplexSeekEntityAiming
              ((CTaskComplexSeekEntityAiming *)this_01,pCVar39,(float)IVar9,(float)IVar10);
    iVar15 = 0x7a3;
    goto LAB_004fdbc8;
  case 0x7a4:
                    /* Begin: lexical_block_44 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iProgress1@[???]
                       Unresolved local var: int iProgress2@[???]
                       Unresolved local var: int iStage@[???] */
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar41 = (CPed *)0x0;
    }
    else {
      pCVar41 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    iVar17 = CPedScriptedTaskRecord::GetStatus(pCVar41,0x618);
    if (iVar17 == 0) {
      IVar40 = -1;
LAB_004fdbe0:
      ScriptParams[1] = -1;
    }
    else {
                    /* Begin: lexical_block_44_2
                       Unresolved local var: CTaskComplexUseSequence * pTaskSequence@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Unresolved local var: CTask * pSubTask@[???] */
      pCVar25 = (pCVar41->m_pPedIntelligence->m_taskManager).m_tasks[3];
      IVar40 = *(Int32 *)((long)&pCVar25[1].m_pParent + 4);
      uVar16 = (*pCVar25->_vptr_CTask[3])();
      plVar26 = (long *)(ulong)uVar16;
      if ((plVar26 == (long *)0x0) ||
         (iVar17 = (**(code **)(*plVar26 + 0x28))(plVar26), iVar17 != 0x113)) goto LAB_004fdbe0;
                    /* Begin: inline int GetProgress1(CTaskComplexUseSequence * this) */
      ScriptParams[1] = *(Int32 *)((long)plVar26 + 0x1c);
    }
    IVar14 = 2;
    ScriptParams[0] = IVar40;
    goto LAB_004fdd50;
  case 0x7a5:
                    /* Begin: lexical_block_45 - Disjoint
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: int iOtherPedID@[???]
                       Unresolved local var: int iTime@[???]
                       Unresolved local var: CPed * pSecondPed@[???] */
    CollectParameters(this,3);
    IVar9 = ScriptParams[2];
    IVar40 = ScriptParams[0];
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[1] >> 8] != (ScriptParams[1] & 0xffU)
       )) {
      pCVar41 = (CPed *)0x0;
    }
    else {
      pCVar41 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_01 = CTask::operator_new(0x50);
    CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
              ((CTaskComplexKillPedOnFoot *)this_01,pCVar41,IVar9,0,0,0,1);
    iVar15 = 0x7a5;
    goto LAB_004fdbc8;
  case 0x7a6:
    CollectParameters(this,3);
    local_c8.yx = (float)ScriptParams[1];
    local_c8.xx = (float)ScriptParams[0];
    local_c8.zx = (float)ScriptParams[2];
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    pCVar39 = CTagManager::GetNearestTag((CVector *)&local_c8);
    if (pCVar39 == (CEntity *)0x0) {
      ScriptParams[2] = -0x3a860000;
      ScriptParams[0] = -0x3a860000;
      ScriptParams[1] = -0x3a860000;
    }
    else {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar28 = (pCVar39->super_CPlaceable).m_pMat;
      pCVar4 = &(pCVar39->super_CPlaceable).m_transform;
      if (pCVar28 != (CMatrix *)0x0) {
        pCVar4 = (CSimpleTransform *)&pCVar28->tx;
      }
      ScriptParams[0] = (Int32)(pCVar4->m_translate).super_RwV3d.x;
      ScriptParams[1] = (Int32)(pCVar4->m_translate).super_RwV3d.y;
      ScriptParams[2] = (Int32)(pCVar4->m_translate).super_RwV3d.z;
    }
    goto LAB_004fdd4c;
  case 0x7a7:
                    /* Begin: lexical_block_48
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,1);
    IVar40 = ScriptParams[0];
    this_01 = CTask::operator_new(0x90);
    CTaskSimpleJetPack::CTaskSimpleJetPack(this_01,(CVector *)0x0,10.0,0,(CEntity *)0x0);
    iVar15 = 0x7a7;
    goto LAB_004fdbc8;
  case 0x7a8:
    CollectParameters(this,1);
    IVar12 = '\0';
    CObject::bArea51SamSiteDisabled = ScriptParams[0] == 0;
    goto switchD_004fc390_caseD_76e;
  case 0x7a9:
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pCVar39 = (CEntity *)0x0;
    }
    else {
      pCVar39 = (CEntity *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    ScriptParams[0] = -1;
    BVar13 = CTheScripts::IsEntityWithinAnySearchLight(pCVar39,&local_cc);
    bVar11 = BVar13 != '\0';
    if (bVar11) {
      ScriptParams[0] = local_cc;
    }
    StoreParameters(this,1);
    goto LAB_004fdc08;
  case 0x7ab:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if (((ScriptParams[0] == -1) || (ScriptParams[0] < 0)) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar34 = (StorageType *)0x0;
    }
    else {
      pauVar34 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if (((ScriptParams[1] == -1) || (ScriptParams[1] < 0)) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pauVar31 = (StorageType *)0x0;
    }
    else {
      pauVar31 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8);
    }
    if (pauVar34 == (StorageType *)0x0) {
                    /* Begin: inline CVehicle * GetVehicleTowedByThisOne(CVehicle * this) */
      pauVar30 = *(StorageType **)(*pauVar31 + 0x640);
    }
    else {
      pauVar30 = *(StorageType **)(*pauVar34 + 0x638);
      if (pauVar31 != (StorageType *)0x0) {
        bVar11 = *(StorageType **)(*pauVar34 + 0x638) == pauVar31;
        goto LAB_004fdc08;
      }
    }
LAB_004fd6b8:
    bVar11 = pauVar30 != (StorageType *)0x0;
    goto LAB_004fdc08;
  case 0x7ac:
    CollectParameters(this,2);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if (((ScriptParams[0] == -1) || (ScriptParams[0] < 0)) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pauVar34 = (StorageType *)0x0;
    }
    else {
      pauVar34 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8);
    }
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if (((ScriptParams[1] == -1) || (ScriptParams[1] < 0)) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pauVar31 = (StorageType *)0x0;
    }
    else {
      pauVar31 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8);
    }
    if (pauVar34 == (StorageType *)0x0) {
      pauVar34 = *(StorageType **)(*pauVar31 + 0x640);
      IVar12 = '\0';
      if (pauVar34 == (StorageType *)0x0) goto switchD_004fc390_caseD_76e;
    }
    (**(code **)(*(long *)*pauVar34 + 0x1f8))();
    break;
  case 0x7af:
    CollectParameters(this,1);
    ScriptParams[0] =
         CTheScripts::GetUniqueScriptThingIndex
                   ((((CWorld::Players[ScriptParams[0]].pPed)->super_CPed).m_pPlayerData)->
                    m_PlayerGroup,'\b');
LAB_004fd940:
    IVar14 = 1;
LAB_004fdd50:
    StoreParameters(this,IVar14);
    break;
  case 0x7b0:
                    /* Begin: lexical_block_56
                       Unresolved local var: char[8] UpperCaseShopName@[DW_OP_breg31(sp): +88]
                       Unresolved local var: char * pShopName@[???] */
    strncpy((char *)&local_c8,CShopping::ms_shopLoaded,8);
    MakeUpperCase((char *)&local_c8);
    __dest = GetPointerToScriptVariable(this,'\x02');
    pCVar28 = &local_c8;
LAB_004fcff0:
    strncpy((char *)__dest,(char *)pCVar28,8);
    break;
  case 0x7b1:
    CollectParameters(this,1);
    IVar40 = ScriptParams[0];
    if (ScriptParams[0] < 0) {
      ptVar20 = CAudioEngine::GetBeatInfo(&AudioEngine);
      if (ptVar20->bBeatInfoPresent != 0) {
        iVar17 = IVar40 + 10;
LAB_004fdb6c:
        ScriptParams[1] = ptVar20->BeatWindow[iVar17].Type;
        ScriptParams[2] = ptVar20->BeatNumber;
        ScriptParams[0] = ptVar20->BeatWindow[iVar17].Time;
        goto LAB_004fdd4c;
      }
    }
    else {
      ptVar20 = CAudioEngine::GetBeatInfo(&AudioEngine);
      if (IVar40 == 0) {
        if (ptVar20->bBeatInfoPresent != 0) {
          ScriptParams[0] = ptVar20->BeatWindow[10].Time;
          ScriptParams[2] = ptVar20->BeatNumber;
          if ((ScriptParams[0] != 0) && (ScriptParams[2] != 0)) {
            iVar5 = ptVar20->BeatWindow[9].Time;
            iVar17 = -ScriptParams[0];
            if (-1 < ScriptParams[0]) {
              iVar17 = ScriptParams[0];
            }
            iVar2 = -iVar5;
            if (-1 < iVar5) {
              iVar2 = iVar5;
            }
            if (iVar2 < iVar17) {
              ScriptParams[1] = ptVar20->BeatWindow[9].Type;
              ScriptParams[2] = ScriptParams[2] + -1;
              ScriptParams[0] = iVar5;
              goto LAB_004fdd4c;
            }
          }
          ScriptParams[1] = ptVar20->BeatWindow[10].Type;
          goto LAB_004fdd4c;
        }
      }
      else if (ptVar20->bBeatInfoPresent != 0) {
        iVar17 = IVar40 + 9;
        goto LAB_004fdb6c;
      }
    }
    ScriptParams[0] = -1;
    ScriptParams[1] = -1;
    ScriptParams[2] = -1;
LAB_004fdd4c:
    IVar14 = 3;
    goto LAB_004fdd50;
  case 0x7b3:
                    /* Begin: lexical_block_57
                       Unresolved local var: int iGroupID@[???] */
    CollectParameters(this,2);
    uVar16 = CTheScripts::GetActualScriptThingIndex(ScriptParams[0],'\b');
    if (uVar16 < 8) {
                    /* Begin: inline CPedGroupIntelligence * GetGroupIntelligence(CPedGroup * this)
                        */
      CPedGroupIntelligence::SetDefaultTaskAllocatorType
                (&CPedGroups::ms_groups[(int)uVar16].m_intelligence,ScriptParams[1]);
    }
    break;
  case 0x7b4:
    CollectParameters(this,2);
    IVar12 = '\0';
                    /* Begin: inline CPlayerPedData * GetPlayerData(CPed * this) */
    pCVar33 = ((CWorld::Players[ScriptParams[0]].pPed)->super_CPed).m_pPlayerData;
    uVar7 = *(ushort *)&pCVar33->field_0x48;
    uVar3 = uVar7 & 0xfeff;
    if (ScriptParams[1] == 0) {
      uVar3 = uVar7 | 0x100;
    }
    *(ushort *)&pCVar33->field_0x48 = uVar3;
    goto switchD_004fc390_caseD_76e;
  default:
    IVar12 = -1;
    goto switchD_004fc390_caseD_76e;
  case 0x7bb:
    CollectParameters(this,2);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    IVar12 = '\0';
    CPools::ms_pVehiclePool->m_aStorage[(uint)ScriptParams[0] >> 8][0x509] = (uint8)ScriptParams[1];
    goto switchD_004fc390_caseD_76e;
  case 0x7bc:
                    /* Begin: lexical_block_61 - Disjoint
                       Unresolved local var: int iDecisionMakerIndex@[???]
                       Unresolved local var: int iPedID@[???] */
    CollectParameters(this,2);
    IVar40 = ScriptParams[0];
    if (ScriptParams[1] == -1) {
      iVar17 = -1;
    }
    else {
      iVar17 = CTheScripts::GetActualScriptThingIndex(ScriptParams[1],'\a');
    }
    if (IVar40 == -1) {
      this_01 = CTask::operator_new(0x18);
                    /* Begin: inline void
                       CTaskSimpleSetCharDecisionMaker(CTaskSimpleSetCharDecisionMaker * this, int
                       iDM) */
      CTaskSimple::CTaskSimple(&this_01->super_CTaskSimple);
      *(int *)&this_01->m_bIsFinished = iVar17;
      IVar40 = -1;
      iVar15 = 0x7bc;
      (((CTaskComplex *)&this_01->super_CTaskSimple)->super_CTask)._vptr_CTask =
           (_func_int **)&PTR__CTask_00935c38;
      goto LAB_004fdbc8;
    }
                    /* Begin: inline CPedPool * GetPedPool(void) */
                    /* Begin: inline CPedIntelligence * GetPedIntelligence(CPed * this) */
    CPedIntelligence::SetPedDecisionMakerType
              (*(CPedIntelligence **)(CPools::ms_pPedPool->m_aStorage[(uint)IVar40 >> 8] + 0x538),
               iVar17);
    break;
  case 0x7bd:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < ScriptParams[0]) &&
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] ==
        (ScriptParams[0] & 0xffU))) {
      IVar12 = '\0';
      if ((CTrain *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8)) ==
          (CTrain *)0x0) goto switchD_004fc390_caseD_76e;
      CTrain::RemoveOneMissionTrain
                ((CTrain *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8)));
    }
    break;
  case 0x7be:
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((-1 < ScriptParams[0]) &&
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] ==
        (ScriptParams[0] & 0xffU))) {
      IVar12 = '\0';
      if ((CTrain *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8)) ==
          (CTrain *)0x0) goto switchD_004fc390_caseD_76e;
      CTrain::ReleaseOneMissionTrain
                ((CTrain *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8)));
    }
    break;
  case 0x7bf:
    CollectParameters(this,2);
    CRadar::SetBlipAlwaysDisplayInZoom(ScriptParams[0],(Bool8)ScriptParams[1]);
    break;
  case 0x7c0:
    CollectParameters(this,1);
    CVehicleRecording::RequestRecordingFile(ScriptParams[0]);
    break;
  case 0x7c1:
    CollectParameters(this,1);
    bVar11 = CVehicleRecording::HasRecordingFileBeenLoaded(ScriptParams[0]);
LAB_004fdc08:
    UpdateCompareFlag(this,bVar11);
    break;
  case 0x7c3:
    CollectParameters(this,1);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    lVar35 = 0x220;
    ppCVar29 = (CVehiclePool **)&CPools::ms_pObjectPool;
    goto LAB_004fd310;
  case 0x7c4:
    CollectParameters(this,5);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((-1 < ScriptParams[0]) &&
       (uVar37 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pObjectPool->m_aFlags[uVar37] == (ScriptParams[0] & 0xffU))) {
      pauVar34 = (StorageType *)CPools::ms_pObjectPool->m_aStorage;
      lVar35 = 0x220;
      goto LAB_004fd380;
    }
LAB_004fd388:
    this_05 = (CPlaceable *)0x0;
    goto LAB_004fd38c;
  case 0x7c5:
    CollectParameters(this,1);
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    ppCVar29 = &CPools::ms_pVehiclePool;
    lVar35 = 0xc68;
LAB_004fd310:
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    lVar35 = *(long *)(*(*ppCVar29)->m_aStorage +
                      (ulong)((uint)ScriptParams[0] >> 8) * lVar35 + 0x20);
    if (lVar35 == 0) {
      mat = (RwMatrix *)0x0;
    }
    else {
      mat = (RwMatrix *)(*(long *)(lVar35 + 8) + 0x20);
    }
    CQuaternion::Set(&local_e0,mat);
    IVar14 = 4;
    ScriptParams[2] = local_e0.z;
    ScriptParams[3] = local_e0.w;
    ScriptParams[0] = local_e0.x;
    ScriptParams[1] = local_e0.y;
    goto LAB_004fdd50;
  case 0x7c6:
    CollectParameters(this,5);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       (uVar37 = (ulong)((uint)ScriptParams[0] >> 8),
       (uint)CPools::ms_pVehiclePool->m_aFlags[uVar37] != (ScriptParams[0] & 0xffU)))
    goto LAB_004fd388;
    pauVar34 = CPools::ms_pVehiclePool->m_aStorage;
    lVar35 = 0xc68;
LAB_004fd380:
    this_05 = (CPlaceable *)(*pauVar34 + uVar37 * lVar35);
LAB_004fd38c:
    local_e0.w = (float)ScriptParams[4];
    local_e0.z = (float)ScriptParams[3];
    local_e0.y = (float)ScriptParams[2];
    local_e0.x = (float)ScriptParams[1];
                    /* Begin: inline void Set(CQuaternion * this, float ax, float ay, float az,
                       float aw) */
    CQuaternion::Get(&local_e0,&RStack_120);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    pCVar4 = &this_05->m_transform;
    if (this_05->m_pMat != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&this_05->m_pMat->tx;
    }
    fVar44 = (pCVar4->m_translate).super_RwV3d.x;
    fVar43 = (pCVar4->m_translate).super_RwV3d.y;
    fVar42 = (pCVar4->m_translate).super_RwV3d.z;
    CMatrix::CMatrix(&local_c8,&RStack_120,false);
    CPlaceable::SetMatrix(this_05,&local_c8);
    CMatrix::~CMatrix(&local_c8);
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    if (this_05->m_pMat == (CMatrix *)0x0) {
      IVar12 = '\0';
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (this_05->m_transform).m_translate.super_RwV3d.x = fVar44;
      (this_05->m_transform).m_translate.super_RwV3d.y = fVar43;
      (this_05->m_transform).m_translate.super_RwV3d.z = fVar42;
    }
    else {
      this_05->m_pMat->tx = fVar44;
      IVar12 = '\0';
      this_05->m_pMat->ty = fVar43;
      this_05->m_pMat->tz = fVar42;
    }
    goto switchD_004fc390_caseD_76e;
  case 0x7c7:
    CollectParameters(this,4);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[0] >> 8] !=
        (ScriptParams[0] & 0xffU))) {
      pCVar27 = (CTrain *)0x0;
    }
    else {
      pCVar27 = (CTrain *)(CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    NewCoors.super_RwV3d.y = (RwReal)ScriptParams[2];
    NewCoors.super_RwV3d.x = (RwReal)ScriptParams[1];
    NewCoors.super_RwV3d.z = (RwReal)ScriptParams[3];
    CTrain::SetNewTrainPosition(pCVar27,NewCoors);
    break;
  case 0x7c9:
    CollectParameters(this,2);
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
    if ((ScriptParams[1] < 0) ||
       ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
        (ScriptParams[1] & 0xffU))) {
      pCVar39 = (CEntity *)0x0;
    }
    else {
      pCVar39 = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[1] >> 8));
    }
    this_01 = CTask::operator_new(0x48);
    CTaskComplexGoPickUpEntity::CTaskComplexGoPickUpEntity
              ((CTaskComplexGoPickUpEntity *)this_01,pCVar39,ANIM_CARRY_BOX);
    iVar15 = 0x7c9;
    IVar40 = ScriptParams[0];
    goto LAB_004fdbc8;
  case 0x7cb:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    IVar12 = '\0';
    puVar1 = CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x58c;
    uVar36 = *(ulong *)puVar1;
    uVar37 = uVar36 & 0xffffffffffffffdf;
    if (ScriptParams[1] == 0) {
      uVar37 = uVar36 | 0x20;
    }
    *(ulong *)puVar1 = uVar37;
    goto switchD_004fc390_caseD_76e;
  case 0x7cc:
    CollectParameters(this,2);
    bVar11 = ScriptParams[1] == 0;
    pCVar21 = CPad::GetPad(ScriptParams[0]);
    IVar12 = '\0';
    pCVar21->bDisablePlayerEnterCar = bVar11;
    goto switchD_004fc390_caseD_76e;
  case 0x7cd:
                    /* Begin: lexical_block_84
                       Unresolved local var: float speed@[???]
                       Unresolved local var: int iPedID@[???]
                       Unresolved local var: float heading@[???]
                       Unresolved local var: CVector v@[???]
                       Unresolved local var: float x@[???]
                       Unresolved local var: float y@[???]
                       Unresolved local var: float z@[???] */
    CollectParameters(this,6);
    IVar40 = ScriptParams[0];
    local_c8.yx = (float)ScriptParams[2];
    local_c8.xx = (float)ScriptParams[1];
    local_c8.zx = (float)ScriptParams[3];
    fVar43 = (float)ScriptParams[4] * 3.1415927;
    fVar44 = 0.1;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    if (0.0 <= (float)ScriptParams[5]) {
      fVar44 = (float)ScriptParams[5];
    }
    this_01 = CTask::operator_new(0x70);
    CTaskComplexSequence::CTaskComplexSequence((CTaskComplexSequence *)this_01);
    this_02 = CTask::operator_new(0x38);
    CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
              (this_02,4,(CVector *)&local_c8,0.5,2.0,false,false);
    CTaskComplexSequence::AddTask((CTaskComplexSequence *)this_01,(CTask *)this_02);
    this_03 = CTask::operator_new(0x90);
    CTaskSimpleSlideToCoord::CTaskSimpleSlideToCoord
              (this_03,(CVector *)&local_c8,fVar43 / 180.0,fVar44);
    CTaskComplexSequence::AddTask((CTaskComplexSequence *)this_01,(CTask *)this_03);
    iVar15 = 0x7cd;
LAB_004fdbc8:
    GivePedScriptedTask(this,IVar40,(CTask *)this_01,iVar15);
  }
  IVar12 = '\0';
switchD_004fc390_caseD_76e:
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return IVar12;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4fc33c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4fc33c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4fc35c` | **CALLOTHER** | `(unique, 0x100005b2, 8)` | `(const, 0x10000001, 4), (register, 0x1660, 1)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 3 | `0x4fc360` | **INT_ADD** | `(unique, 0x100017f9, 8)` | `(unique, 0x100005b2, 8), (const, 0x28, 8)` | Integer addition |
| 4 | `0x4fc360` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4fc360` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100017f9, 8)` | Type cast without changing bit representation |
| 6 | `0x4fc374` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 7 | `0x4fc374` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x4fc374` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x4fc374` | **PIECE** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff2c, 4), (stack, 0xffffffffffffff28, 4)` | Concatenate two values into a larger one |
| 10 | `0x4fc374` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x4fc374` | **COPY** | `(stack, 0xffffffffffffff2c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x4fc388` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x4fc390` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 14 | `0x4fc394` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x4fc3a0` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 16 | `0x4fc3a0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4fc3a0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4fc3a0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4fc3a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4fc3a0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4fc3a0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4fc3a0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4fc3a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4fc3a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4fc3a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4fc3a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4fc3a0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4fc3a0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4fc3a0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4fc3a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4fc3a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4fc3a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4fc3a0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4fc3a0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4fc3a0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4fc3ac` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 37 | `0x4fc3ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4fc3ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4fc3ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4fc3ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4fc3ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4fc3ac` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4fc3ac` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4fc3ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4fc3ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4fc3ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4fc3ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4fc3ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4fc3ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4fc3ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4fc3ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4fc3ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4fc3ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4fc3ac` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4fc3ac` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4fc3ac` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1185, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4fc3b0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x4fc3b8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x327e70, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 59 | `0x4fc3b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4fc3b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4fc3b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4fc3b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4fc3b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4fc3b8` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4fc3b8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4fc3b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4fc3b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4fc3b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4fc3b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4fc3b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4fc3b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4fc3b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4fc3b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4fc3b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4fc3b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4fc3b8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4fc3b8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4fc3b8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4fc3bc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 80 | `0x4fc3c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x7cb00, 4)` | Signed integer less-than (<) |
| 81 | `0x4fc3c0` | **CBRANCH** | `` | `(ram, 0x4fdd58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 82 | `0x4fc3cc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x7cb00, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x4fc3d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 84 | `0x4fc3e0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 85 | `0x4fc3e0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 86 | `0x4fc3e0` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4fc3e0` | **PTRADD** | `(unique, 0x10001072, 8)` | `(unique, 0x100009c2, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x4fc3e0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001072, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x4fc3f4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 90 | `0x4fc3f8` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x4fc3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 92 | `0x4fc3fc` | **SUBPIECE** | `(unique, 0x74900, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 93 | `0x4fc3fc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4fc3fc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4fc3fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4fc3fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4fc3fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4fc3fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4fc3fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4fc3fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4fc3fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4fc3fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4fc3fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4fc3fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4fc3fc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4fc3fc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4fc3fc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x11c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4fc3fc` | **PTRADD** | `(unique, 0x10000a32, 8)` | `(unique, 0x100009e2, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x4fc3fc` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(unique, 0x10000a32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x4fc3fc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a3a, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x4fc400` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 112 | `0x4fc404` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x4fc410` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 114 | `0x4fc410` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4fc410` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4fc410` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4fc410` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4fc410` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4fc410` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4fc410` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4fc410` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4fc410` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4fc410` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4fc410` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4fc410` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4fc410` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4fc410` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4fc410` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4fc410` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4fc410` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4fc410` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4fc410` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4fc410` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4fc41c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 135 | `0x4fc41c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4fc41c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4fc41c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4fc41c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4fc41c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4fc41c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4fc41c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4fc41c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4fc41c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4fc41c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4fc41c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4fc41c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4fc41c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4fc41c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4fc41c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4fc41c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4fc41c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4fc41c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4fc41c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4fc41c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4fc420` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x4fc428` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x327e70, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 157 | `0x4fc428` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4fc428` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4fc428` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4fc428` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4fc428` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4fc428` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4fc428` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4fc428` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4fc428` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4fc428` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4fc428` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4fc428` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4fc428` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4fc428` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4fc428` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4fc428` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4fc428` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4fc428` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4fc428` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4fc428` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x114d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4fc434` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 178 | `0x4fc444` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 179 | `0x4fc444` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 180 | `0x4fc444` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x4fc444` | **PTRADD** | `(unique, 0x10001082, 8)` | `(unique, 0x100009d2, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 182 | `0x4fc444` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001082, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x4fc450` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 184 | `0x4fc458` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x4fc45c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 186 | `0x4fc45c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x4fc45c` | **PTRADD** | `(unique, 0x10000a6a, 8)` | `(unique, 0x100009ea, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x4fc45c` | **PTRSUB** | `(unique, 0x10000a72, 8)` | `(unique, 0x10000a6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x4fc45c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a72, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x4fc460` | **BRANCH** | `` | `(ram, 0x4fc724, 1)` | Unconditional jump to target address |
| 191 | `0x4fc470` | **BRANCH** | `` | `(ram, 0x4fd6b8, 1)` | Unconditional jump to target address |
| 192 | `0x4fc470` | **COPY** | `(unique, 0x1000175d, 8)` | `(unique, 0x10001ca3, 8)` | Direct copy/assignment of a value |
| 193 | `0x4fc470` | **CAST** | `(unique, 0x10001ca3, 8)` | `(ram, 0xda0290, 8)` | Type cast without changing bit representation |
| 194 | `0x4fc47c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 195 | `0x4fc47c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4fc47c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4fc47c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4fc47c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4fc47c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4fc47c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4fc47c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4fc47c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4fc47c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4fc47c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4fc47c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4fc47c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4fc47c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4fc47c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4fc47c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4fc47c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4fc47c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4fc47c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4fc47c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4fc47c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4fc490` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 216 | `0x4fc49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a82, 8)` | Load value from memory address |
| 217 | `0x4fc49c` | **PTRSUB** | `(unique, 0x10000a82, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x4fc4a4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001c8f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 219 | `0x4fc4a4` | **CAST** | `(unique, 0x10001c8f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 220 | `0x4fc4a8` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 221 | `0x4fc4ac` | **PTRADD** | `(unique, 0x100010e4, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x4fc4ac` | **PTRSUB** | `(unique, 0x100010ec, 8)` | `(unique, 0x100010e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x4fc4ac` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100010ec, 8), (const, 0x584, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x4fc4b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001c93, 8)` | Load value from memory address |
| 225 | `0x4fc4b0` | **CAST** | `(unique, 0x10001c93, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 226 | `0x4fc4b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 227 | `0x4fc4b8` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xdfffffffffffffff, 8)` | Bitwise AND |
| 228 | `0x4fc4bc` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x2000000000000000, 8)` | Bitwise OR |
| 229 | `0x4fc4c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4fc4c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000173d, 8), (unique, 0x10001745, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x4fc4c0` | **COPY** | `(unique, 0x1000173d, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 232 | `0x4fc4c0` | **COPY** | `(unique, 0x10001745, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 233 | `0x4fc4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c9b, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 234 | `0x4fc4c4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4fc4c4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4fc4c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4fc4c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4fc4c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4fc4c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4fc4c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4fc4c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4fc4c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4fc4c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4fc4c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4fc4c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4fc4c4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4fc4c4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4fc4c4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4fc4c4` | **CAST** | `(unique, 0x10001c9b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 250 | `0x4fc4c8` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 251 | `0x4fc4d4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 252 | `0x4fc4d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4fc4d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4fc4d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4fc4d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4fc4d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4fc4d4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4fc4d4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4fc4d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4fc4d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4fc4d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4fc4d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4fc4d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4fc4d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4fc4d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4fc4d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4fc4d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4fc4d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4fc4d4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4fc4d4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4fc4d4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x10cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4fc4e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 273 | `0x4fc4ec` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 274 | `0x4fc4ec` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x4fc4ec` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000982, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x4fc4f0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 277 | `0x4fc4f0` | **CBRANCH** | `` | `(ram, 0x4fdd58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 278 | `0x4fc4f4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100010fc, 8)` | Load value from memory address |
| 279 | `0x4fc4f4` | **PTRSUB** | `(unique, 0x100010fc, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x4fc4fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x4fc4fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x4fc500` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 283 | `0x4fc500` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4fc500` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4fc500` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4fc500` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4fc500` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4fc500` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4fc500` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4fc500` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x4fc500` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4fc500` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4fc500` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4fc500` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4fc500` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4fc500` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4fc500` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4fc500` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4fc500` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4fc500` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4fc500` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4fc500` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x10e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4fc504` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xff, 4)` | Bitwise AND |
| 304 | `0x4fc508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 305 | `0x4fc50c` | **CBRANCH** | `` | `(ram, 0x4fdd58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x4fc510` | **PTRADD** | `(unique, 0x100015f9, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 307 | `0x4fc510` | **PTRSUB** | `(unique, 0x10001601, 8)` | `(unique, 0x100015f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4fc510` | **PTRADD** | `(unique, 0x10001609, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 309 | `0x4fc510` | **PTRSUB** | `(unique, 0x10001611, 8)` | `(unique, 0x10001609, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4fc510` | **PTRADD** | `(unique, 0x10001619, 8)` | `(unique, 0x10001611, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x4fc510` | **PTRADD** | `(unique, 0x10001621, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x4fc510` | **PTRSUB** | `(unique, 0x10001629, 8)` | `(unique, 0x10001621, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x4fc510` | **PTRADD** | `(unique, 0x10001631, 8)` | `(unique, 0x10001629, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 314 | `0x4fc510` | **PTRADD** | `(unique, 0x10001639, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x4fc510` | **PTRSUB** | `(unique, 0x10001641, 8)` | `(unique, 0x10001639, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x4fc510` | **PTRADD** | `(unique, 0x10001649, 8)` | `(unique, 0x10001641, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x4fc510` | **PTRADD** | `(unique, 0x10001651, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x4fc510` | **PTRSUB** | `(unique, 0x10001659, 8)` | `(unique, 0x10001651, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x4fc510` | **PTRADD** | `(unique, 0x10001661, 8)` | `(unique, 0x10001659, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x4fc510` | **PIECE** | `(register, 0x4046, 2)` | `(register, 0x4047, 1), (register, 0x4046, 1)` | Concatenate two values into a larger one |
| 321 | `0x4fc510` | **PIECE** | `(register, 0x4045, 3)` | `(register, 0x4046, 2), (register, 0x4045, 1)` | Concatenate two values into a larger one |
| 322 | `0x4fc510` | **PIECE** | `(register, 0x4044, 4)` | `(register, 0x4045, 3), (register, 0x4044, 1)` | Concatenate two values into a larger one |
| 323 | `0x4fc510` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 324 | `0x4fc510` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001601, 8)` | Load value from memory address |
| 325 | `0x4fc510` | **LOAD** | `(register, 0x4044, 1)` | `(const, 0x1b1, 4), (unique, 0x10001619, 8)` | Load value from memory address |
| 326 | `0x4fc510` | **LOAD** | `(register, 0x4045, 1)` | `(const, 0x1b1, 4), (unique, 0x10001631, 8)` | Load value from memory address |
| 327 | `0x4fc510` | **LOAD** | `(register, 0x4046, 1)` | `(const, 0x1b1, 4), (unique, 0x10001649, 8)` | Load value from memory address |
| 328 | `0x4fc510` | **LOAD** | `(register, 0x4047, 1)` | `(const, 0x1b1, 4), (unique, 0x10001661, 8)` | Load value from memory address |
| 329 | `0x4fc514` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 330 | `0x4fc514` | **CBRANCH** | `` | `(ram, 0x4fdd58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 331 | `0x4fc51c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 332 | `0x4fc520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 333 | `0x4fc520` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x4fc520` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4fc520` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4fc520` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4fc520` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4fc520` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4fc520` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4fc520` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4fc520` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4fc520` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4fc520` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4fc520` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4fc520` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4fc520` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4fc520` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4fc520` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x10fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4fc520` | **PTRADD** | `(unique, 0x10001114, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 350 | `0x4fc520` | **PTRSUB** | `(unique, 0x1000111c, 8)` | `(unique, 0x10001114, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x4fc520` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000111c, 8), (const, 0xd, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 352 | `0x4fc524` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 353 | `0x4fc530` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 354 | `0x4fc530` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4fc530` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4fc530` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4fc530` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4fc530` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4fc530` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4fc530` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4fc530` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4fc530` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4fc530` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4fc530` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x4fc530` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x4fc530` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4fc530` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4fc530` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4fc530` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4fc530` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4fc530` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4fc530` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4fc530` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1022, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4fc530` | **COPY** | `(unique, 0x100016a9, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 375 | `0x4fc530` | **COPY** | `(unique, 0x100016e1, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 376 | `0x4fc544` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 377 | `0x4fc544` | **CBRANCH** | `` | `(ram, 0x4fd714, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 378 | `0x4fc550` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001c13, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 379 | `0x4fc550` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 380 | `0x4fc550` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 381 | `0x4fc550` | **CAST** | `(unique, 0x10001c13, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 382 | `0x4fc558` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x4fc558` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x4fc55c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 385 | `0x4fc55c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 386 | `0x4fc560` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 387 | `0x4fc560` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 388 | `0x4fc560` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 389 | `0x4fc564` | **CBRANCH** | `` | `(ram, 0x4fd714, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 390 | `0x4fc568` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa2, 8)` | Load value from memory address |
| 391 | `0x4fc568` | **PTRSUB** | `(unique, 0x10000aa2, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x4fc570` | **PTRADD** | `(unique, 0x10001c17, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x4fc570` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10001c17, 8)` | Type cast without changing bit representation |
| 394 | `0x4fc574` | **BRANCH** | `` | `(ram, 0x4fd718, 1)` | Unconditional jump to target address |
| 395 | `0x4fc578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4fc584` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001c03, 8), (...` | Direct function call |
| 397 | `0x4fc584` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4fc584` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4fc584` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4fc584` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4fc584` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4fc584` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4fc584` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4fc584` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4fc584` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4fc584` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4fc584` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4fc584` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4fc584` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4fc584` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4fc584` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4fc584` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4fc584` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4fc584` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4fc584` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4fc584` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1012, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4fc584` | **CAST** | `(unique, 0x10001c03, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 418 | `0x4fc588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x4fc58c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f500, 8), (unique, 0x10001c0b, 8)` | Direct function call |
| 420 | `0x4fc58c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4fc58c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4fc58c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4fc58c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4fc58c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4fc58c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4fc58c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4fc58c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4fc58c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4fc58c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4fc58c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4fc58c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4fc58c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4fc58c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4fc58c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4fc58c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4fc58c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4fc58c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4fc58c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4fc58c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x101b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4fc58c` | **CAST** | `(unique, 0x10001c0b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 441 | `0x4fc590` | **CALL** | `` | `(ram, 0x3269b0, 8), (register, 0x4000, 4)` | Direct function call |
| 442 | `0x4fc590` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4fc590` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4fc590` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4fc590` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4fc590` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4fc590` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4fc590` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4fc590` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4fc590` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4fc590` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4fc590` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4fc590` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4fc590` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4fc590` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4fc590` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4fc590` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4fc590` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4fc590` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4fc590` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4fc590` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x101d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4fc594` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 463 | `0x4fc598` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4fc5a4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001bf3, 8), (...` | Direct function call |
| 465 | `0x4fc5a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4fc5a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4fc5a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4fc5a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4fc5a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4fc5a4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4fc5a4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4fc5a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4fc5a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4fc5a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4fc5a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4fc5a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4fc5a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4fc5a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4fc5a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4fc5a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4fc5a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4fc5a4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4fc5a4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4fc5a4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xffb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4fc5a4` | **CAST** | `(unique, 0x10001bf3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 486 | `0x4fc5a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x4fc5ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f500, 8), (unique, 0x10001bfb, 8)` | Direct function call |
| 488 | `0x4fc5ac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4fc5ac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4fc5ac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4fc5ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4fc5ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4fc5ac` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4fc5ac` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4fc5ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4fc5ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4fc5ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4fc5ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4fc5ac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4fc5ac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4fc5ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4fc5ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4fc5ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4fc5ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4fc5ac` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4fc5ac` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4fc5ac` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1004, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4fc5ac` | **CAST** | `(unique, 0x10001bfb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 509 | `0x4fc5b0` | **CALL** | `` | `(ram, 0x326020, 8), (register, 0x4000, 4)` | Direct function call |
| 510 | `0x4fc5b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4fc5b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4fc5b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4fc5b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4fc5b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4fc5b0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4fc5b0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4fc5b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4fc5b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4fc5b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4fc5b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4fc5b0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4fc5b0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4fc5b0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4fc5b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4fc5b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4fc5b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4fc5b0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4fc5b0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4fc5b0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1006, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4fc5b4` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 531 | `0x4fc5b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x4fc5c4` | **CALL** | `` | `(ram, 0x32ebd0, 8), (register, 0x4000, 8), (unique, 0x10001be3, 8), (...` | Direct function call |
| 533 | `0x4fc5c4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4fc5c4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4fc5c4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4fc5c4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4fc5c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4fc5c4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4fc5c4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4fc5c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4fc5c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4fc5c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4fc5c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4fc5c4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4fc5c4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4fc5c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4fc5c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4fc5c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4fc5c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4fc5c4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4fc5c4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4fc5c4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xfe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4fc5c4` | **CAST** | `(unique, 0x10001be3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 554 | `0x4fc5c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x4fc5cc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f500, 8), (unique, 0x10001beb, 8)` | Direct function call |
| 556 | `0x4fc5cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4fc5cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4fc5cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4fc5cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4fc5cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4fc5cc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4fc5cc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4fc5cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4fc5cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4fc5cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4fc5cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4fc5cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4fc5cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4fc5cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4fc5cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4fc5cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4fc5cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4fc5cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4fc5cc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4fc5cc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xfed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4fc5cc` | **CAST** | `(unique, 0x10001beb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 577 | `0x4fc5d0` | **CALL** | `` | `(ram, 0x318f70, 8), (register, 0x4000, 4)` | Direct function call |
| 578 | `0x4fc5d0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4fc5d0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4fc5d0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4fc5d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4fc5d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4fc5d0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4fc5d0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4fc5d0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4fc5d0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4fc5d0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4fc5d0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4fc5d0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4fc5d0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4fc5d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4fc5d0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4fc5d0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4fc5d0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4fc5d0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4fc5d0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4fc5d0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xfef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4fc5d4` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 599 | `0x4fc5e0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 600 | `0x4fc5e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4fc5e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4fc5e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4fc5e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4fc5e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4fc5e0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4fc5e0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4fc5e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4fc5e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4fc5e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4fc5e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4fc5e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4fc5e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4fc5e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4fc5e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4fc5e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4fc5e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4fc5e0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4fc5e0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4fc5e0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xf92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4fc5e0` | **COPY** | `(unique, 0x100016cd, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 621 | `0x4fc5f4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 622 | `0x4fc5f4` | **CBRANCH** | `` | `(ram, 0x4fd7b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 623 | `0x4fc600` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001bd7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 624 | `0x4fc600` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 625 | `0x4fc600` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 626 | `0x4fc600` | **CAST** | `(unique, 0x10001bd7, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 627 | `0x4fc608` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 628 | `0x4fc608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x4fc60c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 630 | `0x4fc60c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 631 | `0x4fc610` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 632 | `0x4fc610` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 633 | `0x4fc610` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 634 | `0x4fc614` | **CBRANCH** | `` | `(ram, 0x4fd7b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 635 | `0x4fc618` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ae2, 8)` | Load value from memory address |
| 636 | `0x4fc618` | **PTRSUB** | `(unique, 0x10000ae2, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x4fc620` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 638 | `0x4fc624` | **BRANCH** | `` | `(ram, 0x4fd7b4, 1)` | Unconditional jump to target address |
| 639 | `0x4fc630` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 640 | `0x4fc630` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4fc630` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4fc630` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4fc630` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4fc630` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4fc630` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4fc630` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4fc630` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4fc630` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4fc630` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4fc630` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4fc630` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4fc630` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4fc630` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4fc630` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4fc630` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4fc630` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4fc630` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4fc630` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4fc630` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xf45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4fc630` | **COPY** | `(unique, 0x100016d1, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 661 | `0x4fc644` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 662 | `0x4fc644` | **CBRANCH** | `` | `(ram, 0x4fd7d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 663 | `0x4fc650` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001bcb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 664 | `0x4fc650` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 665 | `0x4fc650` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 666 | `0x4fc650` | **CAST** | `(unique, 0x10001bcb, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 667 | `0x4fc658` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 668 | `0x4fc658` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x4fc65c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x4fc65c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 671 | `0x4fc660` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 672 | `0x4fc660` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 673 | `0x4fc660` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 674 | `0x4fc664` | **CBRANCH** | `` | `(ram, 0x4fd7d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 675 | `0x4fc668` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000af2, 8)` | Load value from memory address |
| 676 | `0x4fc668` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x4fc670` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 678 | `0x4fc674` | **BRANCH** | `` | `(ram, 0x4fd7d4, 1)` | Unconditional jump to target address |
| 679 | `0x4fc680` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 680 | `0x4fc680` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4fc680` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4fc680` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4fc680` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4fc680` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4fc680` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4fc680` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4fc680` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4fc680` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x4fc680` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x4fc680` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4fc680` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4fc680` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4fc680` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4fc680` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4fc680` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4fc680` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4fc680` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4fc680` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4fc680` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xf00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4fc690` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 701 | `0x4fc690` | **CBRANCH** | `` | `(ram, 0x4fd7f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 702 | `0x4fc69c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001bbf, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 703 | `0x4fc69c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 704 | `0x4fc69c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 705 | `0x4fc69c` | **CAST** | `(unique, 0x10001bbf, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 706 | `0x4fc6a4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 707 | `0x4fc6a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x4fc6a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 709 | `0x4fc6a8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 710 | `0x4fc6ac` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 711 | `0x4fc6ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 712 | `0x4fc6ac` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 713 | `0x4fc6b0` | **CBRANCH** | `` | `(ram, 0x4fd7f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 714 | `0x4fc6b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b02, 8)` | Load value from memory address |
| 715 | `0x4fc6b4` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x4fc6bc` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 717 | `0x4fc6c0` | **BRANCH** | `` | `(ram, 0x4fd7f4, 1)` | Unconditional jump to target address |
| 718 | `0x4fc6cc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 719 | `0x4fc6cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4fc6cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4fc6cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4fc6cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4fc6cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4fc6cc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4fc6cc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4fc6cc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xe64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4fc6dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 740 | `0x4fc6dc` | **CBRANCH** | `` | `(ram, 0x4fd800, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 741 | `0x4fc6e8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001bab, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 742 | `0x4fc6e8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 743 | `0x4fc6e8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 744 | `0x4fc6e8` | **CAST** | `(unique, 0x10001bab, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 745 | `0x4fc6f0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 746 | `0x4fc6f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x4fc6f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x4fc6f4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 749 | `0x4fc6f8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 750 | `0x4fc6f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 751 | `0x4fc6f8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 752 | `0x4fc6fc` | **CBRANCH** | `` | `(ram, 0x4fd800, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 753 | `0x4fc700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b12, 8)` | Load value from memory address |
| 754 | `0x4fc700` | **PTRSUB** | `(unique, 0x10000b12, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x4fc708` | **PTRADD** | `(unique, 0x10001baf, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x4fc708` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001baf, 8)` | Type cast without changing bit representation |
| 757 | `0x4fc70c` | **BRANCH** | `` | `(ram, 0x4fd804, 1)` | Unconditional jump to target address |
| 758 | `0x4fc720` | **COPY** | `(unique, 0x100017a1, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 759 | `0x4fc734` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 760 | `0x4fc734` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4fc734` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4fc734` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4fc734` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4fc734` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4fc734` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4fc734` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4fc734` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4fc734` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4fc734` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4fc734` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4fc734` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4fc734` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4fc734` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4fc734` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4fc734` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4fc734` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4fc734` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4fc734` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4fc734` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xd7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4fc734` | **COPY** | `(unique, 0x100016e5, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 781 | `0x4fc734` | **COPY** | `(unique, 0x100016f1, 4)` | `(ram, 0xb001bc, 4)` | Direct copy/assignment of a value |
| 782 | `0x4fc750` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 783 | `0x4fc750` | **CBRANCH** | `` | `(ram, 0x4fd84c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 784 | `0x4fc754` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 785 | `0x4fc754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x4fc758` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b63, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 787 | `0x4fc758` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 788 | `0x4fc758` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 789 | `0x4fc758` | **CAST** | `(unique, 0x10001b63, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 790 | `0x4fc75c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 791 | `0x4fc75c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 792 | `0x4fc760` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 793 | `0x4fc760` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 794 | `0x4fc760` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 795 | `0x4fc764` | **CBRANCH** | `` | `(ram, 0x4fd84c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 796 | `0x4fc768` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b22, 8)` | Load value from memory address |
| 797 | `0x4fc768` | **PTRSUB** | `(unique, 0x10000b22, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x4fc770` | **PTRADD** | `(register, 0x40a8, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 799 | `0x4fc778` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 800 | `0x4fc778` | **CBRANCH** | `` | `(ram, 0x4fd858, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 801 | `0x4fc788` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 802 | `0x4fc788` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4fc788` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4fc788` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4fc788` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4fc788` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4fc788` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4fc788` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4fc788` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4fc788` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4fc788` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4fc788` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4fc788` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4fc788` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4fc788` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4fc788` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4fc788` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4fc788` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4fc788` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4fc788` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4fc788` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xd6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4fc79c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (ram, 0xb001ac, 4), (const, 0x1, 1)` | Direct function call |
| 823 | `0x4fc79c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4fc79c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4fc79c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4fc79c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4fc79c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4fc79c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4fc79c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4fc79c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4fc79c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4fc79c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4fc79c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4fc79c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4fc79c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4fc79c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4fc79c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4fc79c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4fc79c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4fc79c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4fc79c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4fc79c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xd75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4fc7a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 844 | `0x4fc7a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x4fc7a8` | **BRANCH** | `` | `(ram, 0x4fd940, 1)` | Unconditional jump to target address |
| 846 | `0x4fc7a8` | **COPY** | `(unique, 0x100017bd, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 847 | `0x4fc7b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 848 | `0x4fc7b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x4fc7b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x4fc7b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x4fc7b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x4fc7b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x4fc7b4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4fc7b4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4fc7b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4fc7b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4fc7b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4fc7b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4fc7b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4fc7b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4fc7b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4fc7b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4fc7b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4fc7b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4fc7b4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4fc7b4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4fc7b4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xd59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4fc7c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (ram, 0xb001ac, 4), (const, 0x1, 1)` | Direct function call |
| 869 | `0x4fc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4fc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4fc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4fc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4fc7c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4fc7c8` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4fc7c8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4fc7c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4fc7c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4fc7c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4fc7c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4fc7c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4fc7c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4fc7c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4fc7c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4fc7c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4fc7c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4fc7c8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4fc7c8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4fc7c8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xd62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4fc7cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 890 | `0x4fc7cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x4fc7d4` | **BRANCH** | `` | `(ram, 0x4fd940, 1)` | Unconditional jump to target address |
| 892 | `0x4fc7d4` | **COPY** | `(unique, 0x100017b9, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 893 | `0x4fc7e0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 894 | `0x4fc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4fc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4fc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x4fc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x4fc7e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4fc7e0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4fc7e0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4fc7e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4fc7e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4fc7e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4fc7e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4fc7e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4fc7e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4fc7e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4fc7e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4fc7e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4fc7e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4fc7e0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4fc7e0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4fc7e0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xd45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4fc7f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321580, 8), (ram, 0xb001ac, 4), (ram, 0xb001b0, 4)` | Direct function call |
| 915 | `0x4fc7f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4fc7f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4fc7f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4fc7f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4fc7f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4fc7f0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4fc7f0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4fc7f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4fc7f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4fc7f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4fc7f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4fc7f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4fc7f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4fc7f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4fc7f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4fc7f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4fc7f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4fc7f0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4fc7f0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4fc7f0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xd52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4fc7f8` | **BRANCH** | `` | `(ram, 0x4fd940, 1)` | Unconditional jump to target address |
| 936 | `0x4fc7f8` | **COPY** | `(unique, 0x100017b5, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 937 | `0x4fc804` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 938 | `0x4fc804` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x4fc804` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x4fc804` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x4fc804` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x4fc804` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x4fc804` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x4fc804` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4fc804` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4fc804` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4fc804` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4fc804` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4fc804` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4fc804` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4fc804` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4fc804` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4fc804` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4fc804` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4fc804` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4fc804` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4fc804` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xd22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4fc824` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 959 | `0x4fc82c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 960 | `0x4fc82c` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x4fc82c` | **PTRADD** | `(unique, 0x10001092, 8)` | `(unique, 0x100009b2, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 962 | `0x4fc82c` | **PTRSUB** | `(unique, 0x1000109a, 8)` | `(unique, 0x10001092, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x4fc82c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000109a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x4fc830` | **CALL** | `` | `(ram, 0x331450, 8), (register, 0x4000, 8), (ram, 0xb001b0, 4), (ram, ...` | Direct function call |
| 965 | `0x4fc830` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4fc830` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4fc830` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4fc830` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4fc830` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4fc830` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4fc830` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4fc830` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4fc830` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4fc830` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4fc830` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4fc830` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4fc830` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4fc830` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4fc830` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4fc830` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4fc830` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4fc830` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4fc830` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4fc830` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xd40, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4fc834` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 986 | `0x4fc840` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 987 | `0x4fc840` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4fc840` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4fc840` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4fc840` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4fc840` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4fc840` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4fc840` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4fc840` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4fc840` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4fc840` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4fc840` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4fc840` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4fc840` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4fc840` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4fc840` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4fc840` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4fc840` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4fc840` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4fc840` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4fc840` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xcc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4fc860` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10001b27, 4), (unique, 0x10001b2b, 4)` | Floating-point less-than-or-equal |
| 1008 | `0x4fc860` | **CBRANCH** | `` | `(ram, 0x4fc864, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1009 | `0x4fc860` | **COPY** | `(unique, 0x1000176d, 4)` | `(unique, 0x10001b33, 4)` | Direct copy/assignment of a value |
| 1010 | `0x4fc860` | **COPY** | `(unique, 0x10001771, 4)` | `(unique, 0x10001b2f, 4)` | Direct copy/assignment of a value |
| 1011 | `0x4fc860` | **CAST** | `(unique, 0x10001b27, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1012 | `0x4fc860` | **CAST** | `(unique, 0x10001b2b, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1013 | `0x4fc860` | **CAST** | `(unique, 0x10001b2f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1014 | `0x4fc860` | **CAST** | `(unique, 0x10001b33, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 1015 | `0x4fc864` | **CALLOTHER** | `(unique, 0x10001b37, 4)` | `(const, 0xa9, 4), (ram, 0xb001ac, 4), (ram, 0xb001b8, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1016 | `0x4fc864` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10001771, 4), (unique, 0x1000176d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x4fc864` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10001b37, 4)` | Type cast without changing bit representation |
| 1018 | `0x4fc868` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10001b3b, 4), (unique, 0x10001b3f, 4)` | Floating-point less-than-or-equal |
| 1019 | `0x4fc868` | **CBRANCH** | `` | `(ram, 0x4fc86c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1020 | `0x4fc868` | **COPY** | `(unique, 0x10001775, 4)` | `(unique, 0x10001b47, 4)` | Direct copy/assignment of a value |
| 1021 | `0x4fc868` | **COPY** | `(unique, 0x10001779, 4)` | `(unique, 0x10001b43, 4)` | Direct copy/assignment of a value |
| 1022 | `0x4fc868` | **CAST** | `(unique, 0x10001b3b, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1023 | `0x4fc868` | **CAST** | `(unique, 0x10001b3f, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1024 | `0x4fc868` | **CAST** | `(unique, 0x10001b43, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1025 | `0x4fc868` | **CAST** | `(unique, 0x10001b47, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 1026 | `0x4fc86c` | **CALLOTHER** | `(unique, 0x10001b4b, 4)` | `(const, 0xa9, 4), (ram, 0xb001b0, 4), (ram, 0xb001bc, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1027 | `0x4fc86c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(unique, 0x10001779, 4), (unique, 0x10001775, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x4fc86c` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001b4b, 4)` | Type cast without changing bit representation |
| 1029 | `0x4fc870` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(unique, 0x10001b4f, 4), (unique, 0x10001b53, 4)` | Floating-point less-than-or-equal |
| 1030 | `0x4fc870` | **CBRANCH** | `` | `(ram, 0x4fc874, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1031 | `0x4fc870` | **COPY** | `(unique, 0x1000177d, 4)` | `(unique, 0x10001b5b, 4)` | Direct copy/assignment of a value |
| 1032 | `0x4fc870` | **COPY** | `(unique, 0x10001781, 4)` | `(unique, 0x10001b57, 4)` | Direct copy/assignment of a value |
| 1033 | `0x4fc870` | **CAST** | `(unique, 0x10001b4f, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1034 | `0x4fc870` | **CAST** | `(unique, 0x10001b53, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1035 | `0x4fc870` | **CAST** | `(unique, 0x10001b57, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 1036 | `0x4fc870` | **CAST** | `(unique, 0x10001b5b, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 1037 | `0x4fc874` | **CALLOTHER** | `(unique, 0x10001b5f, 4)` | `(const, 0xa9, 4), (ram, 0xb001b4, 4), (ram, 0xb001c0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1038 | `0x4fc874` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x10001781, 4), (unique, 0x1000177d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x4fc874` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10001b5f, 4)` | Type cast without changing bit representation |
| 1040 | `0x4fc878` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e6c0, 8), (unique, 0x1000099a, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1041 | `0x4fc878` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4fc878` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4fc878` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x4fc878` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4fc878` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x4fc878` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4fc878` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4fc878` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4fc878` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4fc878` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4fc878` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4fc878` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4fc878` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4fc878` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4fc878` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4fc878` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x4fc878` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x4fc878` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4fc878` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4fc878` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xd1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4fc878` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x4fc880` | **BRANCH** | `` | `(ram, 0x4fd940, 1)` | Unconditional jump to target address |
| 1063 | `0x4fc880` | **COPY** | `(unique, 0x100017b1, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 1064 | `0x4fc88c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1065 | `0x4fc88c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4fc88c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4fc88c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4fc88c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4fc88c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4fc88c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4fc88c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4fc88c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4fc88c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4fc88c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4fc88c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4fc88c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4fc88c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4fc88c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4fc88c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4fc88c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4fc88c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4fc88c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4fc88c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4fc88c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xc8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4fc89c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1086 | `0x4fc89c` | **CBRANCH** | `` | `(ram, 0x4fd890, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1087 | `0x4fc8a8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b1b, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1088 | `0x4fc8a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1089 | `0x4fc8a8` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1090 | `0x4fc8a8` | **CAST** | `(unique, 0x10001b1b, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1091 | `0x4fc8b0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1092 | `0x4fc8b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x4fc8b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1094 | `0x4fc8b4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1095 | `0x4fc8b8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1096 | `0x4fc8b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1097 | `0x4fc8b8` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1098 | `0x4fc8bc` | **CBRANCH** | `` | `(ram, 0x4fd890, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1099 | `0x4fc8c0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b4a, 8)` | Load value from memory address |
| 1100 | `0x4fc8c0` | **PTRSUB** | `(unique, 0x10000b4a, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1101 | `0x4fc8c8` | **PTRADD** | `(unique, 0x10001b1f, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1102 | `0x4fc8c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001b1f, 8)` | Type cast without changing bit representation |
| 1103 | `0x4fc8cc` | **BRANCH** | `` | `(ram, 0x4fd894, 1)` | Unconditional jump to target address |
| 1104 | `0x4fc8d8` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1105 | `0x4fc8d8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4fc8d8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4fc8d8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4fc8d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4fc8d8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4fc8d8` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4fc8d8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4fc8d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4fc8d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4fc8d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4fc8d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4fc8d8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4fc8d8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x4fc8d8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4fc8d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4fc8d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4fc8d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4fc8d8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4fc8d8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4fc8d8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xc55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4fc8e8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1126 | `0x4fc8e8` | **CBRANCH** | `` | `(ram, 0x4fd8a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1127 | `0x4fc8f4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001b0f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1128 | `0x4fc8f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1129 | `0x4fc8f4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1130 | `0x4fc8f4` | **CAST** | `(unique, 0x10001b0f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1131 | `0x4fc8fc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1132 | `0x4fc8fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x4fc900` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1134 | `0x4fc900` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1135 | `0x4fc904` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1136 | `0x4fc904` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1137 | `0x4fc904` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1138 | `0x4fc908` | **CBRANCH** | `` | `(ram, 0x4fd8a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1139 | `0x4fc90c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b5a, 8)` | Load value from memory address |
| 1140 | `0x4fc90c` | **PTRSUB** | `(unique, 0x10000b5a, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1141 | `0x4fc914` | **PTRADD** | `(unique, 0x10001b13, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1142 | `0x4fc914` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001b13, 8)` | Type cast without changing bit representation |
| 1143 | `0x4fc918` | **BRANCH** | `` | `(ram, 0x4fd8a4, 1)` | Unconditional jump to target address |
| 1144 | `0x4fc924` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1145 | `0x4fc924` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4fc924` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4fc924` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4fc924` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4fc924` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4fc924` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4fc924` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4fc924` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4fc924` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4fc924` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4fc924` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4fc924` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4fc924` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4fc924` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4fc924` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4fc924` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4fc924` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4fc924` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4fc924` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4fc924` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xbea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x4fc93c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1166 | `0x4fc93c` | **CBRANCH** | `` | `(ram, 0x4fd8ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1167 | `0x4fc944` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001af3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1168 | `0x4fc944` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1169 | `0x4fc944` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1170 | `0x4fc944` | **CAST** | `(unique, 0x10001af3, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1171 | `0x4fc948` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1172 | `0x4fc948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x4fc94c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1174 | `0x4fc94c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1175 | `0x4fc950` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1176 | `0x4fc950` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1177 | `0x4fc950` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1178 | `0x4fc954` | **CBRANCH** | `` | `(ram, 0x4fd8ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1179 | `0x4fc958` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b6a, 8)` | Load value from memory address |
| 1180 | `0x4fc958` | **PTRSUB** | `(unique, 0x10000b6a, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x4fc960` | **PTRADD** | `(unique, 0x10001af7, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1182 | `0x4fc960` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001af7, 8)` | Type cast without changing bit representation |
| 1183 | `0x4fc964` | **BRANCH** | `` | `(ram, 0x4fd8b0, 1)` | Unconditional jump to target address |
| 1184 | `0x4fc970` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1185 | `0x4fc970` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4fc970` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4fc970` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4fc970` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4fc970` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4fc970` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4fc970` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4fc970` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4fc970` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4fc970` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4fc970` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4fc970` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4fc970` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4fc970` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4fc970` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4fc970` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4fc970` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4fc970` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4fc970` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4fc970` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4fc988` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1206 | `0x4fc988` | **CBRANCH** | `` | `(ram, 0x4fd8f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1207 | `0x4fc990` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001ab6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1208 | `0x4fc990` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1209 | `0x4fc990` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1210 | `0x4fc990` | **CAST** | `(unique, 0x10001ab6, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1211 | `0x4fc994` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1212 | `0x4fc994` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x4fc998` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1214 | `0x4fc998` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1215 | `0x4fc99c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1216 | `0x4fc99c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1217 | `0x4fc99c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1218 | `0x4fc9a0` | **CBRANCH** | `` | `(ram, 0x4fd8f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1219 | `0x4fc9a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b7a, 8)` | Load value from memory address |
| 1220 | `0x4fc9a4` | **PTRSUB** | `(unique, 0x10000b7a, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x4fc9ac` | **PTRADD** | `(unique, 0x10001aba, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1222 | `0x4fc9ac` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001aba, 8)` | Type cast without changing bit representation |
| 1223 | `0x4fc9b0` | **BRANCH** | `` | `(ram, 0x4fd8f4, 1)` | Unconditional jump to target address |
| 1224 | `0x4fc9bc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1225 | `0x4fc9bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4fc9bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4fc9bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4fc9bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4fc9bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4fc9bc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4fc9bc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4fc9bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4fc9bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4fc9bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4fc9bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4fc9bc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4fc9bc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4fc9bc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4fc9bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4fc9bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4fc9bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4fc9bc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4fc9bc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4fc9bc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4fc9cc` | **CALL** | `(unique, 0x10001a9e, 8)` | `(ram, 0x3257f0, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 1246 | `0x4fc9cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4fc9cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4fc9cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4fc9cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4fc9cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4fc9cc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4fc9cc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4fc9cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4fc9cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4fc9cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4fc9cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4fc9cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4fc9cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4fc9cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4fc9cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4fc9cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4fc9cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4fc9cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4fc9cc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4fc9cc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4fc9cc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001a9e, 8)` | Type cast without changing bit representation |
| 1267 | `0x4fc9dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 1268 | `0x4fc9dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4fc9dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4fc9dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4fc9dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4fc9dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4fc9dc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4fc9dc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4fc9dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4fc9dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4fc9dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4fc9dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4fc9dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4fc9dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4fc9dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4fc9dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4fc9dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4fc9dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4fc9dc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4fc9dc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4fc9dc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4fc9e8` | **BRANCH** | `` | `(ram, 0x4fcff0, 1)` | Unconditional jump to target address |
| 1289 | `0x4fc9f4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1290 | `0x4fc9f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4fc9f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4fc9f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4fc9f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4fc9f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4fc9f4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4fc9f4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4fc9f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4fc9f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4fc9f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4fc9f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4fc9f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x4fc9f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x4fc9f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4fc9f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4fc9f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4fc9f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4fc9f4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4fc9f4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4fc9f4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4fc9f4` | **COPY** | `(unique, 0x100016ad, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1311 | `0x4fca08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1312 | `0x4fca10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1313 | `0x4fca10` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4fca10` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4fca10` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4fca10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4fca10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4fca10` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4fca10` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4fca10` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4fca10` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4fca10` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4fca10` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4fca10` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4fca10` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4fca10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4fca10` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4fca10` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x4fca10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x4fca10` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x4fca10` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4fca10` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x4fca1c` | **CALL** | `` | `(ram, 0x3279d0, 8), (unique, 0x10001a7e, 8), (const, 0x1, 4)` | Direct function call |
| 1334 | `0x4fca1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x4fca1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4fca1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4fca1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4fca1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x4fca1c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x4fca1c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x4fca1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x4fca1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x4fca1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x4fca1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x4fca1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x4fca1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x4fca1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x4fca1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x4fca1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x4fca1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x4fca1c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4fca1c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4fca1c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4fca1c` | **CAST** | `(unique, 0x10001a7e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1355 | `0x4fca28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a86, 8), (register, 0x108, 1)` | Store value to memory address |
| 1356 | `0x4fca28` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x4fca28` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4fca28` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x4fca28` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x4fca28` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4fca28` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4fca28` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4fca28` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4fca28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4fca28` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4fca28` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x4fca28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4fca28` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x4fca28` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4fca28` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4fca28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x4fca28` | **CAST** | `(unique, 0x10001a86, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1373 | `0x4fca2c` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x78f, 4)` | Direct copy/assignment of a value |
| 1374 | `0x4fca34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100014f9, 8), (unique, 0x10001a96, 8)` | Store value to memory address |
| 1375 | `0x4fca34` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4fca34` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4fca34` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4fca34` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4fca34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4fca34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4fca34` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4fca34` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4fca34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4fca34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4fca34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4fca34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4fca34` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4fca34` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4fca34` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4fca34` | **PTRSUB** | `(unique, 0x1000095a, 8)` | `(const, 0x0, 8), (const, 0x92bd50, 8)` | Pointer subtraction or struct field offset access |
| 1391 | `0x4fca34` | **PTRSUB** | `(unique, 0x10001a8e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x4fca34` | **PTRSUB** | `(unique, 0x10001184, 8)` | `(unique, 0x10000b8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x4fca34` | **PTRSUB** | `(unique, 0x100014f9, 8)` | `(unique, 0x10001184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1394 | `0x4fca34` | **CAST** | `(unique, 0x10000b8a, 8)` | `(unique, 0x10001a8e, 8)` | Type cast without changing bit representation |
| 1395 | `0x4fca34` | **CAST** | `(unique, 0x10001a96, 8)` | `(unique, 0x1000095a, 8)` | Type cast without changing bit representation |
| 1396 | `0x4fca38` | **BRANCH** | `` | `(ram, 0x4fd5fc, 1)` | Unconditional jump to target address |
| 1397 | `0x4fca44` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1398 | `0x4fca44` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4fca44` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4fca44` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4fca44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4fca44` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4fca44` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4fca44` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4fca44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4fca44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4fca44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4fca44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4fca44` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4fca44` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4fca44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4fca44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x4fca44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4fca44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x4fca44` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4fca44` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4fca44` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4fca58` | **CALL** | `` | `(ram, 0x328100, 8), (ram, 0xb001ac, 4), (const, 0x0, 4)` | Direct function call |
| 1419 | `0x4fca58` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4fca58` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x4fca58` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x4fca58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4fca58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4fca58` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4fca58` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4fca58` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4fca58` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4fca58` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4fca58` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4fca58` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4fca58` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4fca58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4fca58` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4fca58` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x4fca58` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x4fca58` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x4fca58` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x4fca58` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x4fca5c` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 1440 | `0x4fca68` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1441 | `0x4fca68` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x4fca68` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x4fca68` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x4fca68` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4fca68` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4fca68` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4fca68` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4fca68` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4fca68` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4fca68` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4fca68` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4fca68` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4fca68` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4fca68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4fca68` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4fca68` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4fca68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4fca68` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x4fca68` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4fca68` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4fca88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b92, 8)` | Load value from memory address |
| 1462 | `0x4fca88` | **PTRSUB** | `(unique, 0x10000b92, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1463 | `0x4fca90` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001a72, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1464 | `0x4fca90` | **CAST** | `(unique, 0x10001a72, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1465 | `0x4fca94` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1466 | `0x4fca98` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001a76, 8)` | Load value from memory address |
| 1467 | `0x4fca98` | **PTRADD** | `(unique, 0x10001194, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1468 | `0x4fca98` | **PTRSUB** | `(unique, 0x1000119c, 8)` | `(unique, 0x10001194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1469 | `0x4fca98` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000119c, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1470 | `0x4fca98` | **CAST** | `(unique, 0x10001a76, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1471 | `0x4fca9c` | **CALL** | `` | `(ram, 0x3309a0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 1472 | `0x4fca9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4fca9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4fca9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4fca9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4fca9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4fca9c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4fca9c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x4fca9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x4fca9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x4fca9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x4fca9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x4fca9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x4fca9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x4fca9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4fca9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4fca9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4fca9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4fca9c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4fca9c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4fca9c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4fcaa0` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 1493 | `0x4fcaa4` | **CALL** | `` | `(ram, 0x32fb90, 8)` | Direct function call |
| 1494 | `0x4fcaa4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x4fcaa4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x4fcaa4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x4fcaa4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x4fcaa4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4fcaa4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4fcaa4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x4fcaa4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x4fcaa4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x4fcaa4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4fcaa4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x4fcaa4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4fcaa4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4fcaa4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4fcaa4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4fcaa4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4fcaa4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4fcaa4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4fcaa4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4fcaa4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb03, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4fcaa8` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 1515 | `0x4fcaac` | **CALL** | `` | `(ram, 0x31b2d0, 8)` | Direct function call |
| 1516 | `0x4fcaac` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x4fcaac` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4fcaac` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4fcaac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4fcaac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4fcaac` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4fcaac` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4fcaac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x4fcaac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4fcaac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4fcaac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4fcaac` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4fcaac` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4fcaac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4fcaac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4fcaac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4fcaac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4fcaac` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4fcaac` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4fcaac` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xb00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4fcab0` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 1537 | `0x4fcabc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1538 | `0x4fcabc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4fcabc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x4fcabc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x4fcabc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x4fcabc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x4fcabc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x4fcabc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x4fcabc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x4fcabc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x4fcabc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x4fcabc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x4fcabc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x4fcabc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x4fcabc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x4fcabc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x4fcabc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x4fcabc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x4fcabc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4fcabc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4fcabc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xaca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4fcacc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1559 | `0x4fcacc` | **CBRANCH** | `` | `(ram, 0x4fd934, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1560 | `0x4fcad8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001a62, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1561 | `0x4fcad8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1562 | `0x4fcad8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1563 | `0x4fcad8` | **CAST** | `(unique, 0x10001a62, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1564 | `0x4fcae0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1565 | `0x4fcae0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x4fcae4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1567 | `0x4fcae4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1568 | `0x4fcae8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1569 | `0x4fcae8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1570 | `0x4fcae8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1571 | `0x4fcaec` | **CBRANCH** | `` | `(ram, 0x4fd934, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1572 | `0x4fcaf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ba2, 8)` | Load value from memory address |
| 1573 | `0x4fcaf0` | **PTRSUB** | `(unique, 0x10000ba2, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x4fcaf8` | **PTRADD** | `(unique, 0x10001a66, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1575 | `0x4fcaf8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001a66, 8)` | Type cast without changing bit representation |
| 1576 | `0x4fcafc` | **BRANCH** | `` | `(ram, 0x4fd938, 1)` | Unconditional jump to target address |
| 1577 | `0x4fcb08` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1578 | `0x4fcb08` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4fcb08` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4fcb08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4fcb08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4fcb08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4fcb08` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4fcb08` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4fcb08` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4fcb08` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4fcb08` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4fcb08` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4fcb08` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4fcb08` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4fcb08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4fcb08` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4fcb08` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x4fcb08` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x4fcb08` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x4fcb08` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x4fcb08` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xa8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x4fcb18` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1599 | `0x4fcb18` | **CBRANCH** | `` | `(ram, 0x4fd948, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1600 | `0x4fcb24` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001a52, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1601 | `0x4fcb24` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1602 | `0x4fcb24` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1603 | `0x4fcb24` | **CAST** | `(unique, 0x10001a52, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1604 | `0x4fcb2c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1605 | `0x4fcb2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x4fcb30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1607 | `0x4fcb30` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1608 | `0x4fcb34` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1609 | `0x4fcb34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1610 | `0x4fcb34` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1611 | `0x4fcb38` | **CBRANCH** | `` | `(ram, 0x4fd948, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1612 | `0x4fcb3c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bb2, 8)` | Load value from memory address |
| 1613 | `0x4fcb3c` | **PTRSUB** | `(unique, 0x10000bb2, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1614 | `0x4fcb44` | **PTRADD** | `(unique, 0x10001a56, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1615 | `0x4fcb44` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001a56, 8)` | Type cast without changing bit representation |
| 1616 | `0x4fcb48` | **BRANCH** | `` | `(ram, 0x4fd94c, 1)` | Unconditional jump to target address |
| 1617 | `0x4fcb54` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1618 | `0x4fcb54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4fcb54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4fcb54` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4fcb54` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4fcb54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x4fcb54` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4fcb54` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x4fcb54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4fcb54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4fcb54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4fcb54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x4fcb54` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4fcb54` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4fcb54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x4fcb54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x4fcb54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x4fcb54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x4fcb54` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x4fcb54` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x4fcb54` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x99d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x4fcb6c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1639 | `0x4fcb6c` | **CBRANCH** | `` | `(ram, 0x4fd958, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1640 | `0x4fcb74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001a45, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1641 | `0x4fcb74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1642 | `0x4fcb74` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1643 | `0x4fcb74` | **CAST** | `(unique, 0x10001a45, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1644 | `0x4fcb78` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1645 | `0x4fcb78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x4fcb7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1647 | `0x4fcb7c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1648 | `0x4fcb80` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1649 | `0x4fcb80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1650 | `0x4fcb80` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1651 | `0x4fcb84` | **CBRANCH** | `` | `(ram, 0x4fd958, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1652 | `0x4fcb88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bc2, 8)` | Load value from memory address |
| 1653 | `0x4fcb88` | **PTRSUB** | `(unique, 0x10000bc2, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x4fcb90` | **PTRADD** | `(unique, 0x10001a49, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1655 | `0x4fcb90` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001a49, 8)` | Type cast without changing bit representation |
| 1656 | `0x4fcb94` | **BRANCH** | `` | `(ram, 0x4fd95c, 1)` | Unconditional jump to target address |
| 1657 | `0x4fcba0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1658 | `0x4fcba0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x4fcba0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x4fcba0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4fcba0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4fcba0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4fcba0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4fcba0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4fcba0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x4fcba0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x4fcba0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4fcba0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x4fcba0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4fcba0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4fcba0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4fcba0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x4fcba0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x4fcba0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x4fcba0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x4fcba0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x4fcba0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x966, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x4fcbb0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1679 | `0x4fcbb0` | **CBRANCH** | `` | `(ram, 0x4fd9d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1680 | `0x4fcbbc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001a39, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1681 | `0x4fcbbc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1682 | `0x4fcbbc` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1683 | `0x4fcbbc` | **CAST** | `(unique, 0x10001a39, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1684 | `0x4fcbc4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1685 | `0x4fcbc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x4fcbc8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1687 | `0x4fcbc8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1688 | `0x4fcbcc` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1689 | `0x4fcbcc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1690 | `0x4fcbcc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1691 | `0x4fcbd0` | **CBRANCH** | `` | `(ram, 0x4fd9d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1692 | `0x4fcbd4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bd2, 8)` | Load value from memory address |
| 1693 | `0x4fcbd4` | **PTRSUB** | `(unique, 0x10000bd2, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1694 | `0x4fcbdc` | **PTRADD** | `(unique, 0x10001a3d, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1695 | `0x4fcbdc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001a3d, 8)` | Type cast without changing bit representation |
| 1696 | `0x4fcbe0` | **BRANCH** | `` | `(ram, 0x4fd9d8, 1)` | Unconditional jump to target address |
| 1697 | `0x4fcbe4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 1698 | `0x4fcbe4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x4fcbe4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x4fcbe4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4fcbe4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x4fcbe4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x4fcbe4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x4fcbe4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x4fcbe4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x4fcbe4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4fcbe4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4fcbe4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4fcbe4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x4fcbe4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x4fcbe4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x4fcbe4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4fcbe4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x4fcbe4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4fcbe4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4fcbe4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4fcbe4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x950, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4fcbec` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1719 | `0x4fcbec` | **CBRANCH** | `` | `(ram, 0x4fcc00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1720 | `0x4fcbf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1721 | `0x4fcbf4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4fcbf4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4fcbf4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4fcbf4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4fcbf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4fcbf4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4fcbf4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4fcbf4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4fcbf4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4fcbf4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4fcbf4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4fcbf4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4fcbf4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4fcbf4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4fcbf4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x4fcbf4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4fcbf4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x4fcbf4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4fcbf4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x4fcbf4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x957, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4fcbfc` | **CALL** | `` | `(ram, 0x32c4a0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 1742 | `0x4fcbfc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x4fcbfc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x4fcbfc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4fcbfc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4fcbfc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4fcbfc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4fcbfc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4fcbfc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4fcbfc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4fcbfc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4fcbfc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4fcbfc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4fcbfc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4fcbfc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4fcbfc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4fcbfc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4fcbfc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4fcbfc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4fcbfc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4fcbfc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x95b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4fcc00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1763 | `0x4fcc00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1764 | `0x4fcc00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1765 | `0x4fcc00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1766 | `0x4fcc00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1767 | `0x4fcc00` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1768 | `0x4fcc00` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1769 | `0x4fcc00` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1770 | `0x4fcc00` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1771 | `0x4fcc00` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1772 | `0x4fcc00` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1773 | `0x4fcc00` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1774 | `0x4fcc00` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x4fcc00` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1776 | `0x4fcc00` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x4fcc00` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1778 | `0x4fcc00` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x4fcc00` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1780 | `0x4fcc0c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1781 | `0x4fcc10` | **BRANCH** | `` | `(ram, 0x4fcc24, 1)` | Unconditional jump to target address |
| 1782 | `0x4fcc1c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1783 | `0x4fcc20` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1784 | `0x4fcc24` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x4fcc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1786 | `0x4fcc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x4fcc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1788 | `0x4fcc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x4fcc24` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1790 | `0x4fcc24` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x4fcc24` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1792 | `0x4fcc24` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x4fcc24` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1794 | `0x4fcc24` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x4fcc24` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1796 | `0x4fcc24` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x4fcc24` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x4fcc24` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x4fcc24` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x4fcc24` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x4fcc24` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1802 | `0x4fcc24` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x4fcc30` | **COPY** | `(ram, 0x98df75, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1804 | `0x4fcc34` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 1805 | `0x4fcc4c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1806 | `0x4fcc50` | **COPY** | `(ram, 0xcd5850, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1807 | `0x4fcc54` | **COPY** | `(ram, 0x98df75, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1808 | `0x4fcc58` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 1809 | `0x4fcc64` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1810 | `0x4fcc64` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x4fcc64` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x4fcc64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x4fcc64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x4fcc64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x4fcc64` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4fcc64` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x4fcc64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4fcc64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x4fcc64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x4fcc64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x4fcc64` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x4fcc64` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x4fcc64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x4fcc64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x4fcc64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x4fcc64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x4fcc64` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4fcc64` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4fcc64` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x8fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x4fcc64` | **COPY** | `(unique, 0x100016b1, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1831 | `0x4fcc78` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001b0, 4), (const, 0x4, 1)` | Direct function call |
| 1832 | `0x4fcc78` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1833 | `0x4fcc78` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x4fcc78` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x4fcc78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x4fcc78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4fcc78` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x4fcc78` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4fcc78` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4fcc78` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4fcc78` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4fcc78` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4fcc78` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4fcc78` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4fcc78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4fcc78` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x4fcc78` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4fcc78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4fcc78` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4fcc78` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4fcc78` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x909, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4fcc78` | **COPY** | `(unique, 0x100016d5, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1853 | `0x4fcc78` | **COPY** | `(unique, 0x100016e9, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1854 | `0x4fcc84` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x40, 4)` | Unsigned integer less-than (<) |
| 1855 | `0x4fcc84` | **CBRANCH** | `` | `(ram, 0x4fdd58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1856 | `0x4fcc90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1857 | `0x4fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x4fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x4fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x4fcc90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x4fcc90` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x4fcc90` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x4fcc90` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x4fcc90` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x4fcc90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x4fcc90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x4fcc90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x4fcc90` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x4fcc90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x4fcc90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x4fcc90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x4fcc90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x4fcc90` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x4fcc90` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4fcc90` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x4fcc9c` | **CALL** | `` | `(ram, 0x31b6b0, 8), (unique, 0x10001a29, 8), (register, 0x4000, 4)` | Direct function call |
| 1878 | `0x4fcc9c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x4fcc9c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4fcc9c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4fcc9c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4fcc9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x4fcc9c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4fcc9c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x4fcc9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4fcc9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x4fcc9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x4fcc9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x4fcc9c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x4fcc9c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x4fcc9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x4fcc9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x4fcc9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x4fcc9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1895 | `0x4fcc9c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1896 | `0x4fcc9c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x4fcc9c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x926, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x4fcc9c` | **CAST** | `(unique, 0x10001a29, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1899 | `0x4fcca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10001a31, 4)` | Store value to memory address |
| 1900 | `0x4fcca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x10001a35, 4)` | Store value to memory address |
| 1901 | `0x4fcca0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x4fcca0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x4fcca0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x4fcca0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x4fcca0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x4fcca0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x4fcca0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x4fcca0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x4fcca0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x4fcca0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x4fcca0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x4fcca0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x4fcca0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x4fcca0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x4fcca0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x4fcca0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x4fcca0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x4fcca0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x4fcca0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x4fcca0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x4fcca0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x4fcca0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x4fcca0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x4fcca0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x4fcca0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x4fcca0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x4fcca0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x4fcca0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x4fcca0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x92a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x4fcca0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x92c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x4fcca0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 1932 | `0x4fcca0` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1933 | `0x4fcca0` | **CAST** | `(unique, 0x10001a31, 4)` | `(unique, 0x100016d5, 4)` | Type cast without changing bit representation |
| 1934 | `0x4fcca0` | **CAST** | `(unique, 0x10001a35, 4)` | `(unique, 0x100016e9, 4)` | Type cast without changing bit representation |
| 1935 | `0x4fcca4` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x7a0, 4)` | Direct copy/assignment of a value |
| 1936 | `0x4fcca8` | **BRANCH** | `` | `(ram, 0x4fda04, 1)` | Unconditional jump to target address |
| 1937 | `0x4fccb4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1938 | `0x4fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x4fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x4fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4fccb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x4fccb4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x4fccb4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x4fccb4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x4fccb4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x4fccb4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x4fccb4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x4fccb4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x4fccb4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x4fccb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x4fccb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x4fccb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x4fccb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x4fccb4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x4fccb4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x4fccb4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x8e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x4fccc4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1959 | `0x4fccd0` | **COPY** | `(ram, 0x98c298, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1960 | `0x4fccd4` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 1961 | `0x4fcce0` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 1962 | `0x4fcce0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x4fcce0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x4fcce0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x4fcce0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x4fcce0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x4fcce0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x4fcce0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x4fcce0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x4fcce0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x4fcce0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x4fcce0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x4fcce0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x4fcce0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x4fcce0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x4fcce0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4fcce0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x4fcce0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x4fcce0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x4fcce0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4fcce0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x892, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4fcce0` | **COPY** | `(unique, 0x100016b5, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1983 | `0x4fcce0` | **COPY** | `(unique, 0x100016d9, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 1984 | `0x4fcce0` | **COPY** | `(unique, 0x100016ed, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 1985 | `0x4fccf4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1986 | `0x4fccf4` | **CBRANCH** | `` | `(ram, 0x4fd9e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1987 | `0x4fcd00` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001a0d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1988 | `0x4fcd00` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1989 | `0x4fcd00` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1990 | `0x4fcd00` | **CAST** | `(unique, 0x10001a0d, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1991 | `0x4fcd08` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1992 | `0x4fcd08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1993 | `0x4fcd0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1994 | `0x4fcd0c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1995 | `0x4fcd10` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 1996 | `0x4fcd10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1997 | `0x4fcd10` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1998 | `0x4fcd14` | **CBRANCH** | `` | `(ram, 0x4fd9e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1999 | `0x4fcd18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bf2, 8)` | Load value from memory address |
| 2000 | `0x4fcd18` | **PTRSUB** | `(unique, 0x10000bf2, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x4fcd20` | **PTRADD** | `(unique, 0x10001a11, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2002 | `0x4fcd20` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10001a11, 8)` | Type cast without changing bit representation |
| 2003 | `0x4fcd24` | **BRANCH** | `` | `(ram, 0x4fd9e4, 1)` | Unconditional jump to target address |
| 2004 | `0x4fcd30` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2005 | `0x4fcd30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x4fcd30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x4fcd30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x4fcd30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4fcd30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4fcd30` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4fcd30` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4fcd30` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4fcd30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x4fcd30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4fcd30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4fcd30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4fcd30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x4fcd30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4fcd30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x4fcd30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x4fcd30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x4fcd30` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x4fcd30` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2024 | `0x4fcd30` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x825, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x4fcd40` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2026 | `0x4fcd40` | **CBRANCH** | `` | `(ram, 0x4fda14, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2027 | `0x4fcd4c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100019d1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2028 | `0x4fcd4c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2029 | `0x4fcd4c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2030 | `0x4fcd4c` | **CAST** | `(unique, 0x100019d1, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2031 | `0x4fcd54` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2032 | `0x4fcd54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2033 | `0x4fcd58` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2034 | `0x4fcd58` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2035 | `0x4fcd5c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2036 | `0x4fcd5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2037 | `0x4fcd5c` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2038 | `0x4fcd60` | **CBRANCH** | `` | `(ram, 0x4fda14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2039 | `0x4fcd64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c02, 8)` | Load value from memory address |
| 2040 | `0x4fcd64` | **PTRSUB** | `(unique, 0x10000c02, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2041 | `0x4fcd6c` | **PTRADD** | `(unique, 0x100019d5, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2042 | `0x4fcd6c` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100019d5, 8)` | Type cast without changing bit representation |
| 2043 | `0x4fcd70` | **BRANCH** | `` | `(ram, 0x4fda18, 1)` | Unconditional jump to target address |
| 2044 | `0x4fcd7c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 2045 | `0x4fcd7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x4fcd7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x4fcd7c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x4fcd7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x4fcd7c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x4fcd7c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x4fcd7c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x4fcd7c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x7d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x4fcd7c` | **COPY** | `(unique, 0x100016b9, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2066 | `0x4fcd7c` | **COPY** | `(unique, 0x100016dd, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 2067 | `0x4fcd90` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2068 | `0x4fcd90` | **CBRANCH** | `` | `(ram, 0x4fda68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2069 | `0x4fcd9c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100019bd, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2070 | `0x4fcd9c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2071 | `0x4fcd9c` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2072 | `0x4fcd9c` | **CAST** | `(unique, 0x100019bd, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2073 | `0x4fcda4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2074 | `0x4fcda4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2075 | `0x4fcda8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2076 | `0x4fcda8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2077 | `0x4fcdac` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 2078 | `0x4fcdac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2079 | `0x4fcdac` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2080 | `0x4fcdb0` | **CBRANCH** | `` | `(ram, 0x4fda68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2081 | `0x4fcdb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c12, 8)` | Load value from memory address |
| 2082 | `0x4fcdb4` | **PTRSUB** | `(unique, 0x10000c12, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2083 | `0x4fcdbc` | **PTRADD** | `(unique, 0x100019c1, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2084 | `0x4fcdbc` | **CAST** | `(register, 0x40b0, 8)` | `(unique, 0x100019c1, 8)` | Type cast without changing bit representation |
| 2085 | `0x4fcdc0` | **BRANCH** | `` | `(ram, 0x4fda6c, 1)` | Unconditional jump to target address |
| 2086 | `0x4fcdcc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 2087 | `0x4fcdcc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x4fcdcc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2089 | `0x4fcdcc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x4fcdcc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2091 | `0x4fcdcc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x4fcdcc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2093 | `0x4fcdcc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x4fcdcc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2095 | `0x4fcdcc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x4fcdcc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2097 | `0x4fcdcc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x4fcdcc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2099 | `0x4fcdcc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x4fcdcc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x4fcdcc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x4fcdcc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x4fcdcc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x4fcdcc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x4fcdd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 2106 | `0x4fcddc` | **PIECE** | `(unique, 0x100008f4, 8)` | `(unique, 0x100008f8, 4), (unique, 0x100008f4, 4)` | Concatenate two values into a larger one |
| 2107 | `0x4fcddc` | **COPY** | `(unique, 0x100008f8, 4)` | `(unique, 0x10001995, 4)` | Direct copy/assignment of a value |
| 2108 | `0x4fcddc` | **COPY** | `(unique, 0x100008f4, 4)` | `(unique, 0x10001999, 4)` | Direct copy/assignment of a value |
| 2109 | `0x4fcddc` | **CAST** | `(unique, 0x10001995, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 2110 | `0x4fcddc` | **CAST** | `(unique, 0x10001999, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2111 | `0x4fcde0` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x1000199d, 4)` | Direct copy/assignment of a value |
| 2112 | `0x4fcde0` | **CAST** | `(unique, 0x1000199d, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 2113 | `0x4fcdec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3302d0, 8), (unique, 0x100019a1, 8)` | Direct function call |
| 2114 | `0x4fcdec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x4fcdec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x4fcdec` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x100008f4, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x4fcdec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x48f00, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x4fcdec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x4fcdec` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x4fcdec` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x4fcdec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x4fcdec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x4fcdec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x4fcdec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x4fcdec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x4fcdec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x4fcdec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x4fcdec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x4fcdec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x4fcdec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x4fcdec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x4fcdec` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x4fcdec` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x799, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2134 | `0x4fcdec` | **CAST** | `(unique, 0x100019a1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2135 | `0x4fcdf0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2136 | `0x4fcdf0` | **CBRANCH** | `` | `(ram, 0x4fdb40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2137 | `0x4fcdf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2138 | `0x4fcdf4` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2139 | `0x4fcdf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c22, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2140 | `0x4fcdf8` | **PTRSUB** | `(unique, 0x10000c32, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2141 | `0x4fcdf8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c32, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2142 | `0x4fcdfc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2143 | `0x4fce00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2144 | `0x4fce04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2145 | `0x4fce04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000170d, 8), (unique, 0x10001715, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2146 | `0x4fce04` | **COPY** | `(unique, 0x1000170d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2147 | `0x4fce04` | **COPY** | `(unique, 0x10001715, 8)` | `(unique, 0x100019a9, 8)` | Direct copy/assignment of a value |
| 2148 | `0x4fce04` | **CAST** | `(unique, 0x100019a9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2149 | `0x4fce08` | **LOAD** | `(unique, 0x100019b1, 4)` | `(const, 0x1b1, 4), (unique, 0x10001501, 8)` | Load value from memory address |
| 2150 | `0x4fce08` | **LOAD** | `(unique, 0x100019b5, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 2151 | `0x4fce08` | **PTRSUB** | `(unique, 0x10000c4a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2152 | `0x4fce08` | **PTRSUB** | `(unique, 0x10000c52, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2153 | `0x4fce08` | **PTRSUB** | `(unique, 0x100011f4, 8)` | `(unique, 0x10000c4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2154 | `0x4fce08` | **PTRSUB** | `(unique, 0x100011fc, 8)` | `(unique, 0x10000c52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2155 | `0x4fce08` | **PTRSUB** | `(unique, 0x10001501, 8)` | `(unique, 0x100011f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2156 | `0x4fce08` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100011fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2157 | `0x4fce08` | **CAST** | `(unique, 0x47c00, 4)` | `(unique, 0x100019b1, 4)` | Type cast without changing bit representation |
| 2158 | `0x4fce08` | **CAST** | `(unique, 0x48000, 4)` | `(unique, 0x100019b5, 4)` | Type cast without changing bit representation |
| 2159 | `0x4fce0c` | **LOAD** | `(unique, 0x100019b9, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2160 | `0x4fce0c` | **PTRSUB** | `(unique, 0x10000c62, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2161 | `0x4fce0c` | **PTRSUB** | `(unique, 0x1000120c, 8)` | `(unique, 0x10000c62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2162 | `0x4fce0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000120c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2163 | `0x4fce0c` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x100019b9, 4)` | Type cast without changing bit representation |
| 2164 | `0x4fce10` | **BRANCH** | `` | `(ram, 0x4fdb4c, 1)` | Unconditional jump to target address |
| 2165 | `0x4fce1c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2166 | `0x4fce1c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x4fce1c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x4fce1c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x4fce1c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x4fce1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x4fce1c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x4fce1c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x4fce1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x4fce1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x4fce1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x4fce1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x4fce1c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x4fce1c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x4fce1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x4fce1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x4fce1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4fce1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2183 | `0x4fce1c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x4fce1c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x4fce1c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4fce1c` | **COPY** | `(unique, 0x100016bd, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2187 | `0x4fce30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 2188 | `0x4fce30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4fce30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4fce30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4fce30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4fce30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4fce30` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4fce30` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4fce30` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x4fce30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x4fce30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x4fce30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x4fce30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x4fce30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x4fce30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x4fce30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4fce30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4fce30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4fce30` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4fce30` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4fce30` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x770, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4fce48` | **CALL** | `` | `(ram, 0x31c710, 8), (register, 0x4000, 8), (const, 0x0, 8), (const, 0...` | Direct function call |
| 2209 | `0x4fce48` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x4fce48` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4fce48` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x4fce48` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4fce48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4fce48` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4fce48` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4fce48` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4fce48` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x4fce48` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x4fce48` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x4fce48` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x4fce48` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x4fce48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x4fce48` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x4fce48` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x4fce48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x4fce48` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x4fce48` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x4fce48` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4fce4c` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x7a7, 4)` | Direct copy/assignment of a value |
| 2230 | `0x4fce50` | **BRANCH** | `` | `(ram, 0x4fd5fc, 1)` | Unconditional jump to target address |
| 2231 | `0x4fce5c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2232 | `0x4fce5c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x4fce5c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4fce5c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4fce5c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4fce5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4fce5c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4fce5c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4fce5c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4fce5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4fce5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2242 | `0x4fce5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2243 | `0x4fce5c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2244 | `0x4fce5c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2245 | `0x4fce5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2246 | `0x4fce5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2247 | `0x4fce5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2248 | `0x4fce5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2249 | `0x4fce5c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4fce5c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2251 | `0x4fce5c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x749, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4fce6c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2253 | `0x4fce78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2254 | `0x4fce84` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 2255 | `0x4fce90` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2256 | `0x4fce90` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2257 | `0x4fce90` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x4fce90` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2259 | `0x4fce90` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x4fce90` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2261 | `0x4fce90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x4fce90` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2263 | `0x4fce90` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x4fce90` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x4fce90` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4fce90` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x4fce90` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4fce90` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x4fce90` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4fce90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x4fce90` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4fce90` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x4fce90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4fce90` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4fce90` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4fce90` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x6f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x4fcea0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2278 | `0x4fcea0` | **CBRANCH** | `` | `(ram, 0x4fdaa8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2279 | `0x4fceac` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001989, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2280 | `0x4fceac` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2281 | `0x4fceac` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2282 | `0x4fceac` | **CAST** | `(unique, 0x10001989, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2283 | `0x4fceb4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2284 | `0x4fceb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2285 | `0x4fceb8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2286 | `0x4fceb8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2287 | `0x4fcebc` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2288 | `0x4fcebc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2289 | `0x4fcebc` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2290 | `0x4fcec0` | **CBRANCH** | `` | `(ram, 0x4fdaa8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2291 | `0x4fcec4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c7a, 8)` | Load value from memory address |
| 2292 | `0x4fcec4` | **PTRSUB** | `(unique, 0x10000c7a, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2293 | `0x4fcecc` | **PTRADD** | `(unique, 0x1000198d, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2294 | `0x4fcecc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000198d, 8)` | Type cast without changing bit representation |
| 2295 | `0x4fced0` | **BRANCH** | `` | `(ram, 0x4fdaac, 1)` | Unconditional jump to target address |
| 2296 | `0x4fcedc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2297 | `0x4fcedc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x4fcedc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x4fcedc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x4fcedc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x4fcedc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x4fcedc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x4fcedc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x4fcedc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x4fcedc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x4fcedc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x4fcedc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2308 | `0x4fcedc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x4fcedc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x4fcedc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x4fcedc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x4fcedc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x4fcedc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4fcedc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4fcedc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4fcedc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x65e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4fceec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 2318 | `0x4fcef0` | **CBRANCH** | `` | `(ram, 0x4fd608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2319 | `0x4fcef4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2320 | `0x4fcef4` | **CBRANCH** | `` | `(ram, 0x4fd608, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2321 | `0x4fcf00` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001971, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2322 | `0x4fcf00` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2323 | `0x4fcf00` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2324 | `0x4fcf00` | **CAST** | `(unique, 0x10001971, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2325 | `0x4fcf08` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2326 | `0x4fcf08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2327 | `0x4fcf0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2328 | `0x4fcf0c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2329 | `0x4fcf10` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2330 | `0x4fcf10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2331 | `0x4fcf10` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2332 | `0x4fcf14` | **CBRANCH** | `` | `(ram, 0x4fd608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2333 | `0x4fcf18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c8a, 8)` | Load value from memory address |
| 2334 | `0x4fcf18` | **PTRSUB** | `(unique, 0x10000c8a, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2335 | `0x4fcf20` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2336 | `0x4fcf24` | **BRANCH** | `` | `(ram, 0x4fd60c, 1)` | Unconditional jump to target address |
| 2337 | `0x4fcf30` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2338 | `0x4fcf30` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x4fcf30` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x4fcf30` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x4fcf30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x4fcf30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x4fcf30` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x4fcf30` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x4fcf30` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x4fcf30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2347 | `0x4fcf30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2348 | `0x4fcf30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x4fcf30` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x4fcf30` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x4fcf30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x4fcf30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x4fcf30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x4fcf30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x4fcf30` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x4fcf30` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x4fcf30` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x4fcf40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 2359 | `0x4fcf44` | **CBRANCH** | `` | `(ram, 0x4fd654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2360 | `0x4fcf48` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2361 | `0x4fcf48` | **CBRANCH** | `` | `(ram, 0x4fd654, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2362 | `0x4fcf54` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001951, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2363 | `0x4fcf54` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2364 | `0x4fcf54` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2365 | `0x4fcf54` | **CAST** | `(unique, 0x10001951, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2366 | `0x4fcf5c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2367 | `0x4fcf5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2368 | `0x4fcf60` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2369 | `0x4fcf60` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2370 | `0x4fcf64` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2371 | `0x4fcf64` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 2372 | `0x4fcf64` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2373 | `0x4fcf68` | **CBRANCH** | `` | `(ram, 0x4fd654, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2374 | `0x4fcf6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c9a, 8)` | Load value from memory address |
| 2375 | `0x4fcf6c` | **PTRSUB** | `(unique, 0x10000c9a, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2376 | `0x4fcf74` | **PTRADD** | `(register, 0x4000, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2377 | `0x4fcf78` | **BRANCH** | `` | `(ram, 0x4fd658, 1)` | Unconditional jump to target address |
| 2378 | `0x4fcf84` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2379 | `0x4fcf84` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x4fcf84` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x4fcf84` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x4fcf84` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x4fcf84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x4fcf84` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x4fcf84` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x4fcf84` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x4fcf84` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x4fcf84` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x4fcf84` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x4fcf84` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x4fcf84` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x4fcf84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x4fcf84` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x4fcf84` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x4fcf84` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x4fcf84` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x4fcf84` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x4fcf84` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x5b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x4fcf98` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 2400 | `0x4fcfa8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001234, 8)` | Load value from memory address |
| 2401 | `0x4fcfa8` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2402 | `0x4fcfa8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009a2, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2403 | `0x4fcfa8` | **PTRSUB** | `(unique, 0x10001234, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2404 | `0x4fcfac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2405 | `0x4fcfac` | **PTRSUB** | `(unique, 0x10001519, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2406 | `0x4fcfac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001519, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2407 | `0x4fcfb0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2408 | `0x4fcfb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 2409 | `0x4fcfb4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3248e0, 8), (unique, 0x48f00, 4), (const, 0x8, 1)` | Direct function call |
| 2410 | `0x4fcfb4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2411 | `0x4fcfb4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2412 | `0x4fcfb4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2413 | `0x4fcfb4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x4fcfb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x4fcfb4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x4fcfb4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x4fcfb4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x4fcfb4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x4fcfb4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x4fcfb4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x4fcfb4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x4fcfb4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x4fcfb4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x4fcfb4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x4fcfb4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x4fcfb4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x4fcfb4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x4fcfb4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x4fcfb4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x5ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x4fcfbc` | **BRANCH** | `` | `(ram, 0x4fd940, 1)` | Unconditional jump to target address |
| 2431 | `0x4fcfbc` | **COPY** | `(unique, 0x100017a5, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 2432 | `0x4fcfc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 2433 | `0x4fcfd0` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10001941, 8), (unique, 0x1000097a, 8),...` | Direct function call |
| 2434 | `0x4fcfd0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x4fcfd0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x4fcfd0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x4fcfd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x4fcfd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x4fcfd0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x4fcfd0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x4fcfd0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x4fcfd0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x4fcfd0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x4fcfd0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x4fcfd0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x4fcfd0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x4fcfd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x4fcfd0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x4fcfd0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x4fcfd0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x4fcfd0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x4fcfd0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x4fcfd0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x4fcfd0` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(const, 0x0, 8), (const, 0xb0531c, 8)` | Pointer subtraction or struct field offset access |
| 2455 | `0x4fcfd0` | **CAST** | `(unique, 0x10001941, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2456 | `0x4fcfd4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 2457 | `0x4fcfd8` | **CALL** | `` | `(ram, 0x3253f0, 8), (unique, 0x10001949, 8)` | Direct function call |
| 2458 | `0x4fcfd8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x4fcfd8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x4fcfd8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x4fcfd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x4fcfd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x4fcfd8` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x4fcfd8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x4fcfd8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x4fcfd8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x4fcfd8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x4fcfd8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x4fcfd8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x4fcfd8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x4fcfd8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x4fcfd8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x4fcfd8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x4fcfd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x4fcfd8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x4fcfd8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x4fcfd8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x4fcfd8` | **CAST** | `(unique, 0x10001949, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2479 | `0x4fcfe4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329880, 8), (register, 0x4000, 8), (const, 0x2, 1)` | Direct function call |
| 2480 | `0x4fcfe4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x4fcfe4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x4fcfe4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x4fcfe4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x4fcfe4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x4fcfe4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x4fcfe4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x4fcfe4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x4fcfe4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x4fcfe4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x4fcfe4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x4fcfe4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x4fcfe4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x4fcfe4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x4fcfe4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4fcfe4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x4fcfe4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x4fcfe4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x4fcfe4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x4fcfe4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x4fcfe8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 2501 | `0x4fcff0` | **CALL** | `` | `(ram, 0x32f890, 8), (unique, 0x10001aa6, 8), (unique, 0x10001aae, 8),...` | Direct function call |
| 2502 | `0x4fcff0` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2503 | `0x4fcff0` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x4fcff0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x4fcff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x4fcff0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x4fcff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x4fcff0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x4fcff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x4fcff0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x4fcff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x4fcff0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x4fcff0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x4fcff0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x4fcff0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x4fcff0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x4fcff0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x4fcff0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x4fcff0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x4fcff0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x4fcff0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2530 | `0x4fcff0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2532 | `0x4fcff0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2534 | `0x4fcff0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2536 | `0x4fcff0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x4fcff0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2540 | `0x4fcff0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2542 | `0x4fcff0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x5b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x4fcff0` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2544 | `0x4fcff0` | **CAST** | `(unique, 0x10001aa6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2545 | `0x4fcff0` | **CAST** | `(unique, 0x10001aae, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2546 | `0x4fcff4` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 2547 | `0x4fd000` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2548 | `0x4fd000` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4fd000` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4fd000` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4fd000` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4fd000` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4fd000` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4fd000` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4fd000` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4fd000` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x4fd000` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4fd000` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4fd000` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4fd000` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4fd000` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4fd000` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4fd000` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x4fd000` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x4fd000` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x4fd000` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x4fd000` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x4f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x4fd000` | **COPY** | `(unique, 0x100016c1, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2569 | `0x4fd010` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 2570 | `0x4fd010` | **CBRANCH** | `` | `(ram, 0x4fdb54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2571 | `0x4fd01c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324bf0, 8), (unique, 0x1000098a, 8)` | Direct function call |
| 2572 | `0x4fd01c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x4fd01c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x4fd01c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x4fd01c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x4fd01c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x4fd01c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x4fd01c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2579 | `0x4fd01c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2580 | `0x4fd01c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2581 | `0x4fd01c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2582 | `0x4fd01c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2583 | `0x4fd01c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2584 | `0x4fd01c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2585 | `0x4fd01c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2586 | `0x4fd01c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4fd01c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4fd01c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4fd01c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x4fd01c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x4fd01c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x501, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x4fd01c` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 2593 | `0x4fd020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2594 | `0x4fd020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 2595 | `0x4fd024` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100016c1, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2596 | `0x4fd024` | **CBRANCH** | `` | `(ram, 0x4fdcb4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2597 | `0x4fd028` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2598 | `0x4fd028` | **CBRANCH** | `` | `(ram, 0x4fdcf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2599 | `0x4fd02c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100016c1, 4), (const, 0x9, 4)` | Integer addition |
| 2600 | `0x4fd030` | **BRANCH** | `` | `(ram, 0x4fdb6c, 1)` | Unconditional jump to target address |
| 2601 | `0x4fd03c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2602 | `0x4fd03c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x4fd03c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x4fd03c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x4fd03c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x4fd03c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x4fd03c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4fd03c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x4fd03c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x4fd03c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x4fd03c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x4fd03c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x4fd03c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x4fd03c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x4fd03c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x4fd03c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x4fd03c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x4fd03c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x4fd03c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x4fd03c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x4fd03c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x4fd050` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001ac, 4), (const, 0x8, 1)` | Direct function call |
| 2623 | `0x4fd050` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x4fd050` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x4fd050` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x4fd050` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x4fd050` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x4fd050` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x4fd050` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x4fd050` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x4fd050` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x4fd050` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x4fd050` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x4fd050` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x4fd050` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x4fd050` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x4fd050` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x4fd050` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x4fd050` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x4fd050` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x4fd050` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x4fd050` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x4cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x4fd058` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 2644 | `0x4fd058` | **CBRANCH** | `` | `(ram, 0x4fdd58, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2645 | `0x4fd06c` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x1000193d, 4)` | Sign-extend integer to a larger bit-width |
| 2646 | `0x4fd06c` | **CAST** | `(unique, 0x1000193d, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2647 | `0x4fd070` | **PTRSUB** | `(unique, 0x100009f2, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 2648 | `0x4fd070` | **PTRADD** | `(unique, 0x100010aa, 8)` | `(unique, 0x100009f2, 8), (unique, 0x6db00, 8), (const, 0x4a0, 8)` | Pointer arithmetic with element-size scaling |
| 2649 | `0x4fd070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100010aa, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 2650 | `0x4fd074` | **CALL** | `` | `(ram, 0x31f790, 8), (unique, 0x23700, 8), (ram, 0xb001b0, 4)` | Direct function call |
| 2651 | `0x4fd074` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x4fd074` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x4fd074` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x4fd074` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x4fd074` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x4fd074` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x4fd074` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x4fd074` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x4fd074` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x4fd074` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x4fd074` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x4fd074` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x4fd074` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2664 | `0x4fd074` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2665 | `0x4fd074` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2666 | `0x4fd074` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2667 | `0x4fd074` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2668 | `0x4fd074` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2669 | `0x4fd074` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x4fd074` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x4ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x4fd078` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 2672 | `0x4fd084` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2673 | `0x4fd084` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x4fd084` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x4fd084` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x4fd084` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x4fd084` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x4fd084` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x4fd084` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x4fd084` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x4fd084` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x4fd084` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x4fd084` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x4fd084` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x4fd084` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x4fd084` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x4fd084` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x4fd084` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x4fd084` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x4fd084` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x4fd084` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x4fd084` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x489, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x4fd094` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2694 | `0x4fd09c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2695 | `0x4fd0a0` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 2696 | `0x4fd0b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000123c, 8)` | Load value from memory address |
| 2697 | `0x4fd0b4` | **PTRSUB** | `(unique, 0x100009aa, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 2698 | `0x4fd0b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009aa, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 2699 | `0x4fd0b4` | **PTRSUB** | `(unique, 0x1000123c, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2700 | `0x4fd0b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2701 | `0x4fd0b8` | **PTRSUB** | `(unique, 0x10001531, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2702 | `0x4fd0b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001531, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 2703 | `0x4fd0bc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0x1000192d, 8)` | Load value from memory address |
| 2704 | `0x4fd0bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2705 | `0x4fd0bc` | **CAST** | `(unique, 0x1000192d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2706 | `0x4fd0c0` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfeff, 2)` | Bitwise AND |
| 2707 | `0x4fd0c4` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x100, 2)` | Bitwise OR |
| 2708 | `0x4fd0c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2709 | `0x4fd0c8` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(unique, 0x10001785, 2), (unique, 0x10001787, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2710 | `0x4fd0c8` | **COPY** | `(unique, 0x10001785, 2)` | `(unique, 0x24900, 2)` | Direct copy/assignment of a value |
| 2711 | `0x4fd0c8` | **COPY** | `(unique, 0x10001787, 2)` | `(unique, 0x59b00, 2)` | Direct copy/assignment of a value |
| 2712 | `0x4fd0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001935, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 2713 | `0x4fd0cc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x4fd0cc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x4fd0cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x4fd0cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x4fd0cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x4fd0cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x4fd0cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x4fd0cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x4fd0cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x4fd0cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x4fd0cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x4fd0cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x4fd0cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x4fd0cc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x4fd0cc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x4fd0cc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2729 | `0x4fd0cc` | **CAST** | `(unique, 0x10001935, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 2730 | `0x4fd0d0` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 2731 | `0x4fd0d4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 2732 | `0x4fd0d8` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 2733 | `0x4fd0e4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2734 | `0x4fd0e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x4fd0e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x4fd0e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x4fd0e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x4fd0e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x4fd0e4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x4fd0e4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x4fd0e4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x4fd0e4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x4fd0e4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x4fd0e4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x4fd0e4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x4fd0e4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x4fd0e4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x4fd0e4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x4fd0e4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x4fd0e4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x4fd0e4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x4fd0e4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x4fd0e4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x466, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x4fd0f8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2755 | `0x4fd104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cda, 8)` | Load value from memory address |
| 2756 | `0x4fd104` | **PTRSUB** | `(unique, 0x10000cda, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2757 | `0x4fd10c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001929, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2758 | `0x4fd10c` | **CAST** | `(unique, 0x10001929, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2759 | `0x4fd110` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2760 | `0x4fd114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 2761 | `0x4fd114` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2762 | `0x4fd114` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x4fd114` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2764 | `0x4fd114` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x4fd114` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x4fd114` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x4fd114` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x4fd114` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x4fd114` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x4fd114` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x4fd114` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x4fd114` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x4fd114` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x4fd114` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x4fd114` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x4fd114` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x484, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x4fd114` | **PTRADD** | `(unique, 0x1000124c, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2778 | `0x4fd114` | **PTRSUB** | `(unique, 0x10001254, 8)` | `(unique, 0x1000124c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2779 | `0x4fd114` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10001254, 8), (const, 0x509, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2780 | `0x4fd118` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 2781 | `0x4fd124` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2782 | `0x4fd124` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2783 | `0x4fd124` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2784 | `0x4fd124` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2785 | `0x4fd124` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2786 | `0x4fd124` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2787 | `0x4fd124` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2788 | `0x4fd124` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2789 | `0x4fd124` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2790 | `0x4fd124` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2791 | `0x4fd124` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2792 | `0x4fd124` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2793 | `0x4fd124` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2794 | `0x4fd124` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2795 | `0x4fd124` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2796 | `0x4fd124` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2797 | `0x4fd124` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x4fd124` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x4fd124` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x4fd124` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x4fd124` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x4fd124` | **COPY** | `(unique, 0x100016c5, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 2803 | `0x4fd134` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 2804 | `0x4fd138` | **CBRANCH** | `` | `(ram, 0x4fdb88, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2805 | `0x4fd140` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3238f0, 8), (ram, 0xb001b0, 4), (const, 0x7, 1)` | Direct function call |
| 2806 | `0x4fd140` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x4fd140` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x4fd140` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x4fd140` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x4fd140` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x4fd140` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x4fd140` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x4fd140` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x4fd140` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x4fd140` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x4fd140` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x4fd140` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x4fd140` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x4fd140` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x4fd140` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x4fd140` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x4fd140` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x4fd140` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x4fd140` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x4fd140` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x4fd158` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000191d, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2827 | `0x4fd158` | **CAST** | `(unique, 0x1000191d, 4)` | `(unique, 0x100016c5, 4)` | Type cast without changing bit representation |
| 2828 | `0x4fd168` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ce2, 8)` | Load value from memory address |
| 2829 | `0x4fd168` | **PTRSUB** | `(unique, 0x10000ce2, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2830 | `0x4fd170` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2831 | `0x4fd174` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001921, 8)` | Load value from memory address |
| 2832 | `0x4fd174` | **PTRADD** | `(unique, 0x1000126c, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 2833 | `0x4fd174` | **PTRSUB** | `(unique, 0x10001274, 8)` | `(unique, 0x1000126c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2834 | `0x4fd174` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001274, 8), (const, 0x538, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2835 | `0x4fd174` | **CAST** | `(unique, 0x10001921, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 2836 | `0x4fd178` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (unique, 0x100008a7, 4)` | Direct function call |
| 2837 | `0x4fd178` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100008af, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x4fd178` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x100008b7, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x4fd178` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x100008bf, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x4fd178` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100008c7, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x4fd178` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(unique, 0x100008cb, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x4fd178` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x4fd178` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x4fd178` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x4fd178` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x4fd178` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x4fd178` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x4fd178` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x4fd178` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x4fd178` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x4fd178` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x4fd178` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x4fd178` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x4fd178` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x4fd178` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x4fd178` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x4fd17c` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 2858 | `0x4fd188` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2859 | `0x4fd188` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x4fd188` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x4fd188` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x4fd188` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x4fd188` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x4fd188` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x4fd188` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x4fd188` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x4fd188` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x4fd188` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x4fd188` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x4fd188` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x4fd188` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x4fd188` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x4fd188` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x4fd188` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x4fd188` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x4fd188` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x4fd188` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x4fd188` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x3cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2879 | `0x4fd198` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 2880 | `0x4fd198` | **CBRANCH** | `` | `(ram, 0x4fdd58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2881 | `0x4fd1a4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100018f1, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2882 | `0x4fd1a4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2883 | `0x4fd1a4` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2884 | `0x4fd1a4` | **CAST** | `(unique, 0x100018f1, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2885 | `0x4fd1ac` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2886 | `0x4fd1ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2887 | `0x4fd1b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2888 | `0x4fd1b0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2889 | `0x4fd1b4` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2890 | `0x4fd1b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 2891 | `0x4fd1b4` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2892 | `0x4fd1b8` | **CBRANCH** | `` | `(ram, 0x4fdd58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2893 | `0x4fd1bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000cf2, 8)` | Load value from memory address |
| 2894 | `0x4fd1bc` | **PTRSUB** | `(unique, 0x10000cf2, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2895 | `0x4fd1c4` | **PTRADD** | `(unique, 0x100018f5, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2896 | `0x4fd1c4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100018f5, 8)` | Type cast without changing bit representation |
| 2897 | `0x4fd1c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2898 | `0x4fd1c8` | **CBRANCH** | `` | `(ram, 0x4fdd5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2899 | `0x4fd1c8` | **COPY** | `(unique, 0x100008e4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2900 | `0x4fd1cc` | **CALL** | `` | `(ram, 0x324950, 8), (register, 0x4000, 8)` | Direct function call |
| 2901 | `0x4fd1cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x4fd1cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x4fd1cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x4fd1cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x4fd1cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x4fd1cc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x4fd1cc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x4fd1cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x4fd1cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x4fd1cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x4fd1cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x4fd1cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x4fd1cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x4fd1cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x4fd1cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x4fd1cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x4fd1cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x4fd1cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x4fd1cc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2920 | `0x4fd1cc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x3fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2921 | `0x4fd1d0` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 2922 | `0x4fd1dc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2923 | `0x4fd1dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x4fd1dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x4fd1dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x4fd1dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x4fd1dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x4fd1dc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x4fd1dc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x4fd1dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x4fd1dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x4fd1dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x4fd1dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x4fd1dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x4fd1dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x4fd1dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2937 | `0x4fd1dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2938 | `0x4fd1dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2939 | `0x4fd1dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2940 | `0x4fd1dc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2941 | `0x4fd1dc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2942 | `0x4fd1dc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x394, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2943 | `0x4fd1ec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 2944 | `0x4fd1ec` | **CBRANCH** | `` | `(ram, 0x4fdd58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2945 | `0x4fd1f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100018e5, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2946 | `0x4fd1f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2947 | `0x4fd1f8` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 2948 | `0x4fd1f8` | **CAST** | `(unique, 0x100018e5, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 2949 | `0x4fd200` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2950 | `0x4fd200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2951 | `0x4fd204` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2952 | `0x4fd204` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2953 | `0x4fd208` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 2954 | `0x4fd208` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 2955 | `0x4fd208` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2956 | `0x4fd20c` | **CBRANCH** | `` | `(ram, 0x4fdd58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2957 | `0x4fd210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d02, 8)` | Load value from memory address |
| 2958 | `0x4fd210` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2959 | `0x4fd218` | **PTRADD** | `(unique, 0x100018e9, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2960 | `0x4fd218` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100018e9, 8)` | Type cast without changing bit representation |
| 2961 | `0x4fd21c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2962 | `0x4fd21c` | **CBRANCH** | `` | `(ram, 0x4fdd5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2963 | `0x4fd21c` | **COPY** | `(unique, 0x100008dc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2964 | `0x4fd220` | **CALL** | `` | `(ram, 0x3273d0, 8), (register, 0x4000, 8)` | Direct function call |
| 2965 | `0x4fd220` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x4fd220` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x4fd220` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x4fd220` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x4fd220` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x4fd220` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x4fd220` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x4fd220` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x4fd220` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x4fd220` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x4fd220` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x4fd220` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x4fd220` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x4fd220` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x4fd220` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x4fd220` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x4fd220` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x4fd220` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x4fd220` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x4fd220` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x4fd224` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 2986 | `0x4fd230` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 2987 | `0x4fd230` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x4fd230` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x4fd230` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x4fd230` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x4fd230` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x4fd230` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x4fd230` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x4fd230` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x4fd230` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x4fd230` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x4fd230` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x4fd230` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x4fd230` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x4fd230` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x4fd230` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x4fd230` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x4fd230` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x4fd230` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3005 | `0x4fd230` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3006 | `0x4fd230` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x382, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3007 | `0x4fd240` | **CALL** | `` | `(ram, 0x32da50, 8), (ram, 0xb001ac, 4), (register, 0x4008, 1)` | Direct function call |
| 3008 | `0x4fd240` | **SUBPIECE** | `(register, 0x4008, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3009 | `0x4fd240` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x4fd240` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x4fd240` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x4fd240` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x4fd240` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x4fd240` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x4fd240` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x4fd240` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x4fd240` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x4fd240` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x4fd240` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x4fd240` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x4fd240` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x4fd240` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x4fd240` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x4fd240` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x4fd240` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x4fd240` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x4fd240` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x4fd240` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x4fd244` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 3030 | `0x4fd250` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3031 | `0x4fd250` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x4fd250` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x4fd250` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x4fd250` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x4fd250` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x4fd250` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x4fd250` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x4fd250` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x4fd250` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x4fd250` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x4fd250` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x4fd250` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x4fd250` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x4fd250` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x4fd250` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x4fd250` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x4fd250` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x4fd250` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x4fd250` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x4fd250` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x375, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x4fd260` | **CALL** | `` | `(ram, 0x32b680, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 3052 | `0x4fd260` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x4fd260` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x4fd260` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x4fd260` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x4fd260` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x4fd260` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x4fd260` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x4fd260` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x4fd260` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x4fd260` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x4fd260` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x4fd260` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x4fd260` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x4fd260` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x4fd260` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x4fd260` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x4fd260` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x4fd260` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x4fd260` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x4fd260` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x4fd264` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 3073 | `0x4fd270` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3074 | `0x4fd270` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x4fd270` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x4fd270` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x4fd270` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x4fd270` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x4fd270` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x4fd270` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x4fd270` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x4fd270` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x4fd270` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x4fd270` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x4fd270` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x4fd270` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x4fd270` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x4fd270` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3089 | `0x4fd270` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3090 | `0x4fd270` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3091 | `0x4fd270` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3092 | `0x4fd270` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3093 | `0x4fd270` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x361, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3094 | `0x4fd280` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330f10, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 3095 | `0x4fd280` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3096 | `0x4fd280` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3097 | `0x4fd280` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3098 | `0x4fd280` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3099 | `0x4fd280` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3100 | `0x4fd280` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3101 | `0x4fd280` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3102 | `0x4fd280` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3103 | `0x4fd280` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3104 | `0x4fd280` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3105 | `0x4fd280` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3106 | `0x4fd280` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3107 | `0x4fd280` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3108 | `0x4fd280` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3109 | `0x4fd280` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3110 | `0x4fd280` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3111 | `0x4fd280` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3112 | `0x4fd280` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3113 | `0x4fd280` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3114 | `0x4fd280` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3115 | `0x4fd288` | **BRANCH** | `` | `(ram, 0x4fd6c0, 1)` | Unconditional jump to target address |
| 3116 | `0x4fd294` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3117 | `0x4fd294` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3118 | `0x4fd294` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3119 | `0x4fd294` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3120 | `0x4fd294` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3121 | `0x4fd294` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3122 | `0x4fd294` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3123 | `0x4fd294` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3124 | `0x4fd294` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3125 | `0x4fd294` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3126 | `0x4fd294` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3127 | `0x4fd294` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3128 | `0x4fd294` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3129 | `0x4fd294` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3130 | `0x4fd294` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3131 | `0x4fd294` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3132 | `0x4fd294` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3133 | `0x4fd294` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3134 | `0x4fd294` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x4fd294` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x4fd294` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x357, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x4fd29c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcc3bd0, 8)` | Pointer subtraction or struct field offset access |
| 3138 | `0x4fd2a4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x220, 8)` | Direct copy/assignment of a value |
| 3139 | `0x4fd2a8` | **BRANCH** | `` | `(ram, 0x4fd310, 1)` | Unconditional jump to target address |
| 3140 | `0x4fd2a8` | **COPY** | `(unique, 0x10001765, 8)` | `(unique, 0x100018c1, 8)` | Direct copy/assignment of a value |
| 3141 | `0x4fd2a8` | **CAST** | `(unique, 0x100018c1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 3142 | `0x4fd2b4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 3143 | `0x4fd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x4fd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x4fd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x4fd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x4fd2b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x4fd2b4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x4fd2b4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x4fd2b4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x4fd2b4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x4fd2b4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x4fd2b4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x4fd2b4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x4fd2b4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x4fd2b4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x4fd2b4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x4fd2b4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x4fd2b4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x4fd2b4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x4fd2b4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x4fd2b4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x4fd2c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 3164 | `0x4fd2c4` | **CBRANCH** | `` | `(ram, 0x4fd388, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3165 | `0x4fd2d0` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001895, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3166 | `0x4fd2d0` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3167 | `0x4fd2d0` | **CAST** | `(unique, 0x10001895, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3168 | `0x4fd2d8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3169 | `0x4fd2d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3170 | `0x4fd2dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3171 | `0x4fd2dc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3172 | `0x4fd2e0` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3173 | `0x4fd2e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 3174 | `0x4fd2e0` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3175 | `0x4fd2e4` | **CBRANCH** | `` | `(ram, 0x4fd388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3176 | `0x4fd2e8` | **LOAD** | `(unique, 0x10001899, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d12, 8)` | Load value from memory address |
| 3177 | `0x4fd2e8` | **PTRSUB** | `(unique, 0x10000d12, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3178 | `0x4fd2e8` | **CAST** | `(register, 0x4048, 8)` | `(unique, 0x10001899, 8)` | Type cast without changing bit representation |
| 3179 | `0x4fd2ec` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x220, 8)` | Direct copy/assignment of a value |
| 3180 | `0x4fd2f0` | **BRANCH** | `` | `(ram, 0x4fd380, 1)` | Unconditional jump to target address |
| 3181 | `0x4fd2fc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3182 | `0x4fd2fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x4fd2fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x4fd2fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x4fd2fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x4fd2fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x4fd2fc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x4fd2fc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x4fd2fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x4fd2fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x4fd2fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x4fd2fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x4fd2fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x4fd2fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x4fd2fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x4fd2fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x4fd2fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x4fd2fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x4fd2fc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x4fd2fc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x4fd2fc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x4fd304` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xcc3bc0, 8)` | Pointer subtraction or struct field offset access |
| 3203 | `0x4fd30c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xc68, 8)` | Direct copy/assignment of a value |
| 3204 | `0x4fd310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 3205 | `0x4fd310` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x10001765, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3206 | `0x4fd310` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3207 | `0x4fd310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3208 | `0x4fd310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3209 | `0x4fd310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3210 | `0x4fd310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3211 | `0x4fd310` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3212 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3213 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3214 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3215 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3216 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3217 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3218 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3219 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3220 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3221 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3222 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3223 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3224 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3225 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3226 | `0x4fd310` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3227 | `0x4fd318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001294, 8)` | Load value from memory address |
| 3228 | `0x4fd318` | **PTRSUB** | `(unique, 0x10001294, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3229 | `0x4fd320` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100018c9, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3230 | `0x4fd320` | **CAST** | `(unique, 0x100018c9, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3231 | `0x4fd324` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3232 | `0x4fd324` | **INT_MULT** | `(unique, 0x83700, 8)` | `(unique, 0x83300, 8), (register, 0x4050, 8)` | Integer multiplication |
| 3233 | `0x4fd328` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100018cd, 8)` | Load value from memory address |
| 3234 | `0x4fd328` | **INT_ADD** | `(unique, 0x10001551, 8)` | `(unique, 0x83700, 8), (const, 0x20, 8)` | Integer addition |
| 3235 | `0x4fd328` | **PTRSUB** | `(unique, 0x10001559, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3236 | `0x4fd328` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001559, 8), (unique, 0x10001551, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3237 | `0x4fd328` | **CAST** | `(unique, 0x100018cd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3238 | `0x4fd32c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3239 | `0x4fd32c` | **CBRANCH** | `` | `(ram, 0x4fd6e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3240 | `0x4fd330` | **INT_ADD** | `(unique, 0x100018d5, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 3241 | `0x4fd330` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3242 | `0x4fd330` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100018d5, 8)` | Type cast without changing bit representation |
| 3243 | `0x4fd334` | **INT_ADD** | `(unique, 0x100018dd, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Integer addition |
| 3244 | `0x4fd334` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100018dd, 8)` | Type cast without changing bit representation |
| 3245 | `0x4fd338` | **BRANCH** | `` | `(ram, 0x4fd6ec, 1)` | Unconditional jump to target address |
| 3246 | `0x4fd344` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x5, 2)` | Direct function call |
| 3247 | `0x4fd344` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x4fd344` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x4fd344` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x4fd344` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x4fd344` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x4fd344` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x4fd344` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x4fd344` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x4fd344` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x4fd344` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x4fd344` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x4fd344` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x4fd344` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x4fd344` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x4fd344` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x4fd344` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x4fd344` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x4fd344` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x4fd344` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x4fd344` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x4fd354` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3268 | `0x4fd354` | **CBRANCH** | `` | `(ram, 0x4fd388, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3269 | `0x4fd360` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001891, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3270 | `0x4fd360` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3271 | `0x4fd360` | **CAST** | `(unique, 0x10001891, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3272 | `0x4fd368` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3273 | `0x4fd368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3274 | `0x4fd36c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3275 | `0x4fd36c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3276 | `0x4fd370` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3277 | `0x4fd370` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3278 | `0x4fd370` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3279 | `0x4fd374` | **CBRANCH** | `` | `(ram, 0x4fd388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3280 | `0x4fd378` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d22, 8)` | Load value from memory address |
| 3281 | `0x4fd378` | **PTRSUB** | `(unique, 0x10000d22, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3282 | `0x4fd37c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0xc68, 8)` | Direct copy/assignment of a value |
| 3283 | `0x4fd380` | **INT_MULT** | `(unique, 0x51700, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Integer multiplication |
| 3284 | `0x4fd380` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3285 | `0x4fd380` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3286 | `0x4fd380` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3287 | `0x4fd380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3288 | `0x4fd380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3289 | `0x4fd380` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3290 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3291 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3294 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3295 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3296 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3297 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3298 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3299 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3300 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3301 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3302 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3303 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3304 | `0x4fd380` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3305 | `0x4fd380` | **PTRSUB** | `(unique, 0x1000129c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3306 | `0x4fd380` | **PTRADD** | `(unique, 0x100018a1, 8)` | `(unique, 0x1000129c, 8), (unique, 0x51700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3307 | `0x4fd380` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100018a1, 8)` | Type cast without changing bit representation |
| 3308 | `0x4fd384` | **BRANCH** | `` | `(ram, 0x4fd38c, 1)` | Unconditional jump to target address |
| 3309 | `0x4fd388` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3310 | `0x4fd388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3311 | `0x4fd388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3312 | `0x4fd388` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4), (ram, 0x98c298, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3314 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1), (ram, 0x98df75, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 3315 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3316 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3317 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3318 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3319 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3320 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3321 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3322 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3323 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3324 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3325 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3326 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3327 | `0x4fd388` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3328 | `0x4fd38c` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3329 | `0x4fd38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3330 | `0x4fd38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3331 | `0x4fd38c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3332 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3333 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3334 | `0x4fd38c` | **PIECE** | `(unique, 0x100008fc, 8)` | `(unique, 0x10000900, 4), (unique, 0x100008fc, 4)` | Concatenate two values into a larger one |
| 3335 | `0x4fd38c` | **PIECE** | `(unique, 0x10000920, 8)` | `(unique, 0x10000924, 4), (unique, 0x10000920, 4)` | Concatenate two values into a larger one |
| 3336 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3337 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3338 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3339 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3340 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3341 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3342 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3343 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3344 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3345 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3346 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3347 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3348 | `0x4fd38c` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3349 | `0x4fd38c` | **COPY** | `(unique, 0x10000900, 4)` | `(unique, 0x100018b1, 4)` | Direct copy/assignment of a value |
| 3350 | `0x4fd38c` | **COPY** | `(unique, 0x100008fc, 4)` | `(unique, 0x100018b5, 4)` | Direct copy/assignment of a value |
| 3351 | `0x4fd38c` | **COPY** | `(unique, 0x10000924, 4)` | `(unique, 0x100018a9, 4)` | Direct copy/assignment of a value |
| 3352 | `0x4fd38c` | **COPY** | `(unique, 0x10000920, 4)` | `(unique, 0x100018ad, 4)` | Direct copy/assignment of a value |
| 3353 | `0x4fd38c` | **CAST** | `(unique, 0x100018a9, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 3354 | `0x4fd38c` | **CAST** | `(unique, 0x100018ad, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 3355 | `0x4fd38c` | **CAST** | `(unique, 0x100018b1, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3356 | `0x4fd38c` | **CAST** | `(unique, 0x100018b5, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3357 | `0x4fd390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3358 | `0x4fd39c` | **CALL** | `` | `(ram, 0x31ba00, 8), (unique, 0x23700, 8), (register, 0x8, 8)` | Direct function call |
| 3359 | `0x4fd39c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(unique, 0x100008fc, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x4fd39c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(unique, 0x10000920, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x4fd39c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3362 | `0x4fd39c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3363 | `0x4fd39c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3364 | `0x4fd39c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3365 | `0x4fd39c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3366 | `0x4fd39c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3367 | `0x4fd39c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3368 | `0x4fd39c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3369 | `0x4fd39c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3370 | `0x4fd39c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3371 | `0x4fd39c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3372 | `0x4fd39c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3373 | `0x4fd39c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3374 | `0x4fd39c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3375 | `0x4fd39c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3376 | `0x4fd39c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3377 | `0x4fd39c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3378 | `0x4fd39c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3379 | `0x4fd3a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3380 | `0x4fd3a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3381 | `0x4fd3a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3382 | `0x4fd3a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3383 | `0x4fd3b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3384 | `0x4fd3b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 3385 | `0x4fd3b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3386 | `0x4fd3b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000172d, 8), (unique, 0x10001735, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3387 | `0x4fd3b8` | **COPY** | `(unique, 0x1000172d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 3388 | `0x4fd3b8` | **COPY** | `(unique, 0x10001735, 8)` | `(unique, 0x100018b9, 8)` | Direct copy/assignment of a value |
| 3389 | `0x4fd3b8` | **CAST** | `(unique, 0x100018b9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3390 | `0x4fd3bc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001569, 8)` | Load value from memory address |
| 3391 | `0x4fd3bc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 3392 | `0x4fd3bc` | **PTRSUB** | `(unique, 0x10000d52, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3393 | `0x4fd3bc` | **PTRSUB** | `(unique, 0x10000d5a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3394 | `0x4fd3bc` | **PTRSUB** | `(unique, 0x100012ac, 8)` | `(unique, 0x10000d52, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3395 | `0x4fd3bc` | **PTRSUB** | `(unique, 0x100012b4, 8)` | `(unique, 0x10000d5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3396 | `0x4fd3bc` | **PTRSUB** | `(unique, 0x10001569, 8)` | `(unique, 0x100012ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3397 | `0x4fd3bc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100012b4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 3398 | `0x4fd3c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3399 | `0x4fd3c0` | **PTRSUB** | `(unique, 0x10000d6a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3400 | `0x4fd3c0` | **PTRSUB** | `(unique, 0x100012c4, 8)` | `(unique, 0x10000d6a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3401 | `0x4fd3c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012c4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3402 | `0x4fd3c8` | **CALL** | `` | `(ram, 0x320c40, 8), (unique, 0x23700, 8), (register, 0x8, 8), (const,...` | Direct function call |
| 3403 | `0x4fd3c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3404 | `0x4fd3c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3405 | `0x4fd3c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3406 | `0x4fd3c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3407 | `0x4fd3c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3408 | `0x4fd3c8` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3409 | `0x4fd3c8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3410 | `0x4fd3c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3411 | `0x4fd3c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3412 | `0x4fd3c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3413 | `0x4fd3c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3414 | `0x4fd3c8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3415 | `0x4fd3c8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3416 | `0x4fd3c8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3417 | `0x4fd3c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3418 | `0x4fd3c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x4fd3c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3420 | `0x4fd3c8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x4fd3c8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3422 | `0x4fd3c8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x2b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x4fd3cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3424 | `0x4fd3d4` | **CALL** | `` | `(ram, 0x31e300, 8), (register, 0x4098, 8), (unique, 0x23700, 8)` | Direct function call |
| 3425 | `0x4fd3d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3426 | `0x4fd3d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x4fd3d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3428 | `0x4fd3d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x4fd3d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3430 | `0x4fd3d4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x4fd3d4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3432 | `0x4fd3d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x4fd3d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3434 | `0x4fd3d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x4fd3d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3436 | `0x4fd3d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x4fd3d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3438 | `0x4fd3d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x4fd3d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3440 | `0x4fd3d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x4fd3d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3442 | `0x4fd3d4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x4fd3d4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3444 | `0x4fd3d4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x2c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3445 | `0x4fd3d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3446 | `0x4fd3dc` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 3447 | `0x4fd3dc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x4fd3dc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3449 | `0x4fd3dc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3450 | `0x4fd3dc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x4fd3dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3452 | `0x4fd3dc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x4fd3dc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3454 | `0x4fd3dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x4fd3dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3456 | `0x4fd3dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x4fd3dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3458 | `0x4fd3dc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x4fd3dc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3460 | `0x4fd3dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x4fd3dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3462 | `0x4fd3dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x4fd3dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3464 | `0x4fd3dc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x4fd3dc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3466 | `0x4fd3dc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x4fd3e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3468 | `0x4fd3e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3469 | `0x4fd3e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3470 | `0x4fd3e4` | **CBRANCH** | `` | `(ram, 0x4fd704, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3471 | `0x4fd3e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 3472 | `0x4fd3e8` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x4fd3e8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3474 | `0x4fd3e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x4fd3e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3476 | `0x4fd3e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x4fd3e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3478 | `0x4fd3e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x4fd3e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3480 | `0x4fd3e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x4fd3e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3482 | `0x4fd3e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3483 | `0x4fd3e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3484 | `0x4fd3e8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3485 | `0x4fd3e8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3486 | `0x4fd3e8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3487 | `0x4fd3e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3488 | `0x4fd3ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3489 | `0x4fd3ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3490 | `0x4fd3f0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3491 | `0x4fd3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 3492 | `0x4fd3f4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3493 | `0x4fd3f4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3494 | `0x4fd3f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3495 | `0x4fd3f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3496 | `0x4fd3f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3497 | `0x4fd3f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3498 | `0x4fd3f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3499 | `0x4fd3f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3500 | `0x4fd3f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3501 | `0x4fd3f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3502 | `0x4fd3f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3503 | `0x4fd3f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3504 | `0x4fd3f4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3505 | `0x4fd3f4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3506 | `0x4fd3f4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x2d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3507 | `0x4fd3f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 3508 | `0x4fd3f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3509 | `0x4fd3f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3510 | `0x4fd3fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 3511 | `0x4fd3fc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3512 | `0x4fd3fc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3513 | `0x4fd3fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3514 | `0x4fd3fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3515 | `0x4fd3fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3516 | `0x4fd3fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3517 | `0x4fd3fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3518 | `0x4fd3fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3519 | `0x4fd3fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3520 | `0x4fd3fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3521 | `0x4fd3fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3522 | `0x4fd3fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3523 | `0x4fd3fc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3524 | `0x4fd3fc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3525 | `0x4fd3fc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3526 | `0x4fd3fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 3527 | `0x4fd400` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 3528 | `0x4fd40c` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 3529 | `0x4fd40c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3530 | `0x4fd40c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3531 | `0x4fd40c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3532 | `0x4fd40c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3533 | `0x4fd40c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3534 | `0x4fd40c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3535 | `0x4fd40c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3536 | `0x4fd40c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3537 | `0x4fd40c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3538 | `0x4fd40c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3539 | `0x4fd40c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3540 | `0x4fd40c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3541 | `0x4fd40c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3542 | `0x4fd40c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3543 | `0x4fd40c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3544 | `0x4fd40c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3545 | `0x4fd40c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3546 | `0x4fd40c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3547 | `0x4fd40c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3548 | `0x4fd40c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3549 | `0x4fd41c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3550 | `0x4fd41c` | **CBRANCH** | `` | `(ram, 0x4fdad4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3551 | `0x4fd428` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001879, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3552 | `0x4fd428` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3553 | `0x4fd428` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3554 | `0x4fd428` | **CAST** | `(unique, 0x10001879, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3555 | `0x4fd430` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3556 | `0x4fd430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3557 | `0x4fd434` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3558 | `0x4fd434` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3559 | `0x4fd438` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 3560 | `0x4fd438` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3561 | `0x4fd438` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3562 | `0x4fd43c` | **CBRANCH** | `` | `(ram, 0x4fdad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3563 | `0x4fd440` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dc2, 8)` | Load value from memory address |
| 3564 | `0x4fd440` | **PTRSUB** | `(unique, 0x10000dc2, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3565 | `0x4fd448` | **PTRADD** | `(unique, 0x1000187d, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3566 | `0x4fd448` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000187d, 8)` | Type cast without changing bit representation |
| 3567 | `0x4fd44c` | **BRANCH** | `` | `(ram, 0x4fdad8, 1)` | Unconditional jump to target address |
| 3568 | `0x4fd458` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3569 | `0x4fd458` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3570 | `0x4fd458` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3571 | `0x4fd458` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3572 | `0x4fd458` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3573 | `0x4fd458` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3574 | `0x4fd458` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3575 | `0x4fd458` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3576 | `0x4fd458` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3577 | `0x4fd458` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3578 | `0x4fd458` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3579 | `0x4fd458` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3580 | `0x4fd458` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3581 | `0x4fd458` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3582 | `0x4fd458` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3583 | `0x4fd458` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3584 | `0x4fd458` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3585 | `0x4fd458` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3586 | `0x4fd458` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3587 | `0x4fd458` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3588 | `0x4fd458` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3589 | `0x4fd468` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3590 | `0x4fd468` | **CBRANCH** | `` | `(ram, 0x4fdae8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3591 | `0x4fd474` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001865, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3592 | `0x4fd474` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3593 | `0x4fd474` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3594 | `0x4fd474` | **CAST** | `(unique, 0x10001865, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3595 | `0x4fd47c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3596 | `0x4fd47c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3597 | `0x4fd480` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3598 | `0x4fd480` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3599 | `0x4fd484` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3600 | `0x4fd484` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3601 | `0x4fd484` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3602 | `0x4fd488` | **CBRANCH** | `` | `(ram, 0x4fdae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3603 | `0x4fd48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dd2, 8)` | Load value from memory address |
| 3604 | `0x4fd48c` | **PTRSUB** | `(unique, 0x10000dd2, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3605 | `0x4fd494` | **PTRADD** | `(unique, 0x10001869, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 3606 | `0x4fd494` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10001869, 8)` | Type cast without changing bit representation |
| 3607 | `0x4fd498` | **BRANCH** | `` | `(ram, 0x4fdaec, 1)` | Unconditional jump to target address |
| 3608 | `0x4fd4a4` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3609 | `0x4fd4a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3610 | `0x4fd4a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3611 | `0x4fd4a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3612 | `0x4fd4a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3613 | `0x4fd4a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3614 | `0x4fd4a4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3615 | `0x4fd4a4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3616 | `0x4fd4a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3617 | `0x4fd4a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3618 | `0x4fd4a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3619 | `0x4fd4a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3620 | `0x4fd4a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3621 | `0x4fd4a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3622 | `0x4fd4a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3623 | `0x4fd4a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3624 | `0x4fd4a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3625 | `0x4fd4a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3626 | `0x4fd4a4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3627 | `0x4fd4a4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3628 | `0x4fd4a4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3629 | `0x4fd4b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3630 | `0x4fd4c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dda, 8)` | Load value from memory address |
| 3631 | `0x4fd4c4` | **PTRSUB** | `(unique, 0x10000dda, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3632 | `0x4fd4cc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001851, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3633 | `0x4fd4cc` | **CAST** | `(unique, 0x10001851, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 3634 | `0x4fd4d0` | **INT_ZEXT** | `(unique, 0x83300, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3635 | `0x4fd4d4` | **PTRADD** | `(unique, 0x100012ec, 8)` | `(register, 0x4040, 8), (unique, 0x83300, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 3636 | `0x4fd4d4` | **PTRSUB** | `(unique, 0x100012f4, 8)` | `(unique, 0x100012ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3637 | `0x4fd4d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100012f4, 8), (const, 0x58c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3638 | `0x4fd4d8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001855, 8)` | Load value from memory address |
| 3639 | `0x4fd4d8` | **CAST** | `(unique, 0x10001855, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3640 | `0x4fd4dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3641 | `0x4fd4e0` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffdf, 8)` | Bitwise AND |
| 3642 | `0x4fd4e4` | **INT_OR** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x20, 8)` | Bitwise OR |
| 3643 | `0x4fd4e8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3644 | `0x4fd4e8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000171d, 8), (unique, 0x10001725, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3645 | `0x4fd4e8` | **COPY** | `(unique, 0x1000171d, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 3646 | `0x4fd4e8` | **COPY** | `(unique, 0x10001725, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 3647 | `0x4fd4ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000185d, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 3648 | `0x4fd4ec` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3649 | `0x4fd4ec` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3650 | `0x4fd4ec` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3651 | `0x4fd4ec` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3652 | `0x4fd4ec` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3653 | `0x4fd4ec` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3654 | `0x4fd4ec` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3655 | `0x4fd4ec` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3656 | `0x4fd4ec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3657 | `0x4fd4ec` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3658 | `0x4fd4ec` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3659 | `0x4fd4ec` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3660 | `0x4fd4ec` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3661 | `0x4fd4ec` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3662 | `0x4fd4ec` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3663 | `0x4fd4ec` | **CAST** | `(unique, 0x1000185d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3664 | `0x4fd4f0` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 3665 | `0x4fd4fc` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 3666 | `0x4fd4fc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3667 | `0x4fd4fc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3668 | `0x4fd4fc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3669 | `0x4fd4fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3670 | `0x4fd4fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3671 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3672 | `0x4fd4fc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3673 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3674 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3675 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3676 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3677 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3678 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3679 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3680 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3681 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3682 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3683 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3684 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3685 | `0x4fd4fc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3686 | `0x4fd50c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 3687 | `0x4fd514` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 3688 | `0x4fd514` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3689 | `0x4fd514` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3690 | `0x4fd514` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3691 | `0x4fd514` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3692 | `0x4fd514` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3693 | `0x4fd514` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3694 | `0x4fd514` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3695 | `0x4fd514` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3696 | `0x4fd514` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3697 | `0x4fd514` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3698 | `0x4fd514` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3699 | `0x4fd514` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3700 | `0x4fd514` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3701 | `0x4fd514` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3702 | `0x4fd514` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3703 | `0x4fd514` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3704 | `0x4fd514` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3705 | `0x4fd514` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3706 | `0x4fd514` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3707 | `0x4fd514` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3708 | `0x4fd51c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3709 | `0x4fd520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 3710 | `0x4fd520` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3711 | `0x4fd520` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3712 | `0x4fd520` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3713 | `0x4fd520` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3714 | `0x4fd520` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3715 | `0x4fd520` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3716 | `0x4fd520` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3717 | `0x4fd520` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3718 | `0x4fd520` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3719 | `0x4fd520` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3720 | `0x4fd520` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3721 | `0x4fd520` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3722 | `0x4fd520` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3723 | `0x4fd520` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3724 | `0x4fd520` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3725 | `0x4fd520` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x12d, 8)` | Pointer subtraction or struct field offset access |
| 3726 | `0x4fd524` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 3727 | `0x4fd530` | **CALL** | `` | `(ram, 0x324340, 8), (register, 0x4000, 8), (const, 0x6, 2)` | Direct function call |
| 3728 | `0x4fd530` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3729 | `0x4fd530` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3730 | `0x4fd530` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(register, 0x4048, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3731 | `0x4fd530` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3732 | `0x4fd530` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3733 | `0x4fd530` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3734 | `0x4fd530` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3735 | `0x4fd530` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3736 | `0x4fd530` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3737 | `0x4fd530` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3738 | `0x4fd530` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3739 | `0x4fd530` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3740 | `0x4fd530` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3741 | `0x4fd530` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3742 | `0x4fd530` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3743 | `0x4fd530` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3744 | `0x4fd530` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3745 | `0x4fd530` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3746 | `0x4fd530` | **COPY** | `(unique, 0x100016c9, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3747 | `0x4fd550` | **PIECE** | `(unique, 0x10000904, 8)` | `(unique, 0x10000908, 4), (unique, 0x10000904, 4)` | Concatenate two values into a larger one |
| 3748 | `0x4fd550` | **COPY** | `(unique, 0x10000908, 4)` | `(unique, 0x10001801, 4)` | Direct copy/assignment of a value |
| 3749 | `0x4fd550` | **COPY** | `(unique, 0x10000904, 4)` | `(unique, 0x10001805, 4)` | Direct copy/assignment of a value |
| 3750 | `0x4fd550` | **CAST** | `(unique, 0x10001801, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 3751 | `0x4fd550` | **CAST** | `(unique, 0x10001805, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3752 | `0x4fd554` | **COPY** | `(unique, 0x48f00, 4)` | `(unique, 0x10001809, 4)` | Direct copy/assignment of a value |
| 3753 | `0x4fd554` | **CAST** | `(unique, 0x10001809, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 3754 | `0x4fd558` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(unique, 0x1000180d, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 3755 | `0x4fd558` | **CAST** | `(unique, 0x1000180d, 4)` | `(ram, 0xb001bc, 4)` | Type cast without changing bit representation |
| 3756 | `0x4fd564` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (unique, 0x10001811, 4)` | Floating-point less-than-or-equal |
| 3757 | `0x4fd564` | **CAST** | `(unique, 0x10001811, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 3758 | `0x4fd56c` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 3759 | `0x4fd570` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3dcccccd, 4)` | Direct copy/assignment of a value |
| 3760 | `0x4fd57c` | **CBRANCH** | `` | `(ram, 0x4fd580, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 3761 | `0x4fd57c` | **COPY** | `(unique, 0x10001789, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3762 | `0x4fd57c` | **COPY** | `(unique, 0x1000178d, 4)` | `(unique, 0x10001815, 4)` | Direct copy/assignment of a value |
| 3763 | `0x4fd57c` | **CAST** | `(unique, 0x10001815, 4)` | `(ram, 0xb001c0, 4)` | Type cast without changing bit representation |
| 3764 | `0x4fd580` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 3765 | `0x4fd580` | **MULTIEQUAL** | `(unique, 0x100006b9, 4)` | `(unique, 0x10001789, 4), (unique, 0x1000178d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3766 | `0x4fd580` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3767 | `0x4fd580` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3768 | `0x4fd580` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(unique, 0x10000904, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3769 | `0x4fd580` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x48f00, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3770 | `0x4fd580` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3771 | `0x4fd580` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3772 | `0x4fd580` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3773 | `0x4fd580` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3774 | `0x4fd580` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3775 | `0x4fd580` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3776 | `0x4fd580` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3777 | `0x4fd580` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3778 | `0x4fd580` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3779 | `0x4fd580` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3780 | `0x4fd580` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3781 | `0x4fd580` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3782 | `0x4fd580` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3783 | `0x4fd580` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3784 | `0x4fd580` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3785 | `0x4fd580` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3786 | `0x4fd588` | **CALL** | `` | `(ram, 0x32ed90, 8), (unique, 0x10001819, 8)` | Direct function call |
| 3787 | `0x4fd588` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3788 | `0x4fd588` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3789 | `0x4fd588` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3790 | `0x4fd588` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3791 | `0x4fd588` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3792 | `0x4fd588` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3793 | `0x4fd588` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3794 | `0x4fd588` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3795 | `0x4fd588` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3796 | `0x4fd588` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3797 | `0x4fd588` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3798 | `0x4fd588` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3799 | `0x4fd588` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3800 | `0x4fd588` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3801 | `0x4fd588` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3802 | `0x4fd588` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3803 | `0x4fd588` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3804 | `0x4fd588` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3805 | `0x4fd588` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3806 | `0x4fd588` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3807 | `0x4fd588` | **CAST** | `(unique, 0x10001819, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3808 | `0x4fd590` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 3809 | `0x4fd590` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3810 | `0x4fd590` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3811 | `0x4fd590` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3812 | `0x4fd590` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3813 | `0x4fd590` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3814 | `0x4fd590` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3815 | `0x4fd590` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3816 | `0x4fd590` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3817 | `0x4fd590` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3818 | `0x4fd590` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3819 | `0x4fd590` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3820 | `0x4fd590` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3821 | `0x4fd590` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3822 | `0x4fd590` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3823 | `0x4fd590` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3824 | `0x4fd590` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3825 | `0x4fd590` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3826 | `0x4fd590` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3827 | `0x4fd590` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3828 | `0x4fd590` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3829 | `0x4fd5a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3830 | `0x4fd5c0` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 3831 | `0x4fd5c0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3832 | `0x4fd5c0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3833 | `0x4fd5c0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3834 | `0x4fd5c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3835 | `0x4fd5c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3836 | `0x4fd5c0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3837 | `0x4fd5c0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3838 | `0x4fd5c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3839 | `0x4fd5c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3840 | `0x4fd5c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3841 | `0x4fd5c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3842 | `0x4fd5c0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3843 | `0x4fd5c0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3844 | `0x4fd5c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3845 | `0x4fd5c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3846 | `0x4fd5c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3847 | `0x4fd5c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3848 | `0x4fd5c0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3849 | `0x4fd5c0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3850 | `0x4fd5c0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3851 | `0x4fd5c0` | **CAST** | `(unique, 0x10001821, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3852 | `0x4fd5cc` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x10001829, 8), (unique, 0x10001831, 8)` | Direct function call |
| 3853 | `0x4fd5cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3854 | `0x4fd5cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3855 | `0x4fd5cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3856 | `0x4fd5cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3857 | `0x4fd5cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3858 | `0x4fd5cc` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3859 | `0x4fd5cc` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3860 | `0x4fd5cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3861 | `0x4fd5cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3862 | `0x4fd5cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3863 | `0x4fd5cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3864 | `0x4fd5cc` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3865 | `0x4fd5cc` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3866 | `0x4fd5cc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3867 | `0x4fd5cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3868 | `0x4fd5cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3869 | `0x4fd5cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3870 | `0x4fd5cc` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3871 | `0x4fd5cc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3872 | `0x4fd5cc` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3873 | `0x4fd5cc` | **CAST** | `(unique, 0x10001829, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3874 | `0x4fd5cc` | **CAST** | `(unique, 0x10001831, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3875 | `0x4fd5d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x90, 8)` | Direct function call |
| 3876 | `0x4fd5d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3877 | `0x4fd5d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3878 | `0x4fd5d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3879 | `0x4fd5d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3880 | `0x4fd5d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3881 | `0x4fd5d4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3882 | `0x4fd5d4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3883 | `0x4fd5d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3884 | `0x4fd5d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3885 | `0x4fd5d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3886 | `0x4fd5d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3887 | `0x4fd5d4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3888 | `0x4fd5d4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3889 | `0x4fd5d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3890 | `0x4fd5d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3891 | `0x4fd5d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3892 | `0x4fd5d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3893 | `0x4fd5d4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3894 | `0x4fd5d4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3895 | `0x4fd5d4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3896 | `0x4fd5d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 3897 | `0x4fd5e8` | **CALL** | `` | `(ram, 0x3275a0, 8), (register, 0x4000, 8), (unique, 0x10001839, 8), (...` | Direct function call |
| 3898 | `0x4fd5e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3899 | `0x4fd5e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3900 | `0x4fd5e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3901 | `0x4fd5e8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3902 | `0x4fd5e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3903 | `0x4fd5e8` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3904 | `0x4fd5e8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3905 | `0x4fd5e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3906 | `0x4fd5e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3907 | `0x4fd5e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3908 | `0x4fd5e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3909 | `0x4fd5e8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3910 | `0x4fd5e8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3911 | `0x4fd5e8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3912 | `0x4fd5e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3913 | `0x4fd5e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3914 | `0x4fd5e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3915 | `0x4fd5e8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3916 | `0x4fd5e8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3917 | `0x4fd5e8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3918 | `0x4fd5e8` | **CAST** | `(unique, 0x10001839, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 3919 | `0x4fd5f4` | **CALL** | `` | `(ram, 0x319f60, 8), (unique, 0x10001841, 8), (unique, 0x10001849, 8)` | Direct function call |
| 3920 | `0x4fd5f4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3921 | `0x4fd5f4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3922 | `0x4fd5f4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3923 | `0x4fd5f4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3924 | `0x4fd5f4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3925 | `0x4fd5f4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3926 | `0x4fd5f4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3927 | `0x4fd5f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3928 | `0x4fd5f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3929 | `0x4fd5f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3930 | `0x4fd5f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3931 | `0x4fd5f4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3932 | `0x4fd5f4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3933 | `0x4fd5f4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3934 | `0x4fd5f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3935 | `0x4fd5f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3936 | `0x4fd5f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3937 | `0x4fd5f4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3938 | `0x4fd5f4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3939 | `0x4fd5f4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3940 | `0x4fd5f4` | **CAST** | `(unique, 0x10001841, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3941 | `0x4fd5f4` | **CAST** | `(unique, 0x10001849, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 3942 | `0x4fd5f8` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x7cd, 4)` | Direct copy/assignment of a value |
| 3943 | `0x4fd608` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3944 | `0x4fd60c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3945 | `0x4fd610` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 3946 | `0x4fd614` | **CBRANCH** | `` | `(ram, 0x4fd69c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3947 | `0x4fd618` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3948 | `0x4fd618` | **CBRANCH** | `` | `(ram, 0x4fd69c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3949 | `0x4fd624` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001975, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3950 | `0x4fd624` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3951 | `0x4fd624` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3952 | `0x4fd624` | **CAST** | `(unique, 0x10001975, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3953 | `0x4fd62c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3954 | `0x4fd62c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3955 | `0x4fd630` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3956 | `0x4fd630` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3957 | `0x4fd634` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3958 | `0x4fd634` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3959 | `0x4fd634` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3960 | `0x4fd638` | **CBRANCH** | `` | `(ram, 0x4fd69c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3961 | `0x4fd63c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e02, 8)` | Load value from memory address |
| 3962 | `0x4fd63c` | **PTRSUB** | `(unique, 0x10000e02, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3963 | `0x4fd644` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3964 | `0x4fd64c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001981, 8)` | Load value from memory address |
| 3965 | `0x4fd64c` | **PTRSUB** | `(unique, 0x1000130c, 8)` | `(unique, 0x100008d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3966 | `0x4fd64c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000130c, 8), (const, 0x640, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3967 | `0x4fd64c` | **CAST** | `(unique, 0x10001981, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3968 | `0x4fd650` | **BRANCH** | `` | `(ram, 0x4fd6b8, 1)` | Unconditional jump to target address |
| 3969 | `0x4fd650` | **COPY** | `(unique, 0x1000174d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 3970 | `0x4fd654` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3971 | `0x4fd658` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3972 | `0x4fd65c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 3973 | `0x4fd660` | **CBRANCH** | `` | `(ram, 0x4fd6c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3974 | `0x4fd664` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 3975 | `0x4fd664` | **CBRANCH** | `` | `(ram, 0x4fd6c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 3976 | `0x4fd670` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001955, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 3977 | `0x4fd670` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3978 | `0x4fd670` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 3979 | `0x4fd670` | **CAST** | `(unique, 0x10001955, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 3980 | `0x4fd678` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3981 | `0x4fd678` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3982 | `0x4fd67c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3983 | `0x4fd67c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3984 | `0x4fd680` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 3985 | `0x4fd680` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 3986 | `0x4fd680` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 3987 | `0x4fd684` | **CBRANCH** | `` | `(ram, 0x4fd6c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 3988 | `0x4fd688` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e1a, 8)` | Load value from memory address |
| 3989 | `0x4fd688` | **PTRSUB** | `(unique, 0x10000e1a, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3990 | `0x4fd690` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 3991 | `0x4fd69c` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 3992 | `0x4fd6a0` | **INT_EQUAL** | `(unique, 0x100008db, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3993 | `0x4fd6a0` | **CBRANCH** | `` | `(ram, 0x4fd64c, 1), (unique, 0x100008db, 1)` | Conditional branch based on boolean condition |
| 3994 | `0x4fd6a0` | **MULTIEQUAL** | `(unique, 0x100008d3, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3995 | `0x4fd6a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001979, 8)` | Load value from memory address |
| 3996 | `0x4fd6a4` | **PTRSUB** | `(unique, 0x10001324, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3997 | `0x4fd6a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001324, 8), (const, 0x638, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3998 | `0x4fd6a4` | **CAST** | `(unique, 0x10001979, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 3999 | `0x4fd6a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x100008d3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4000 | `0x4fd6a8` | **CBRANCH** | `` | `(ram, 0x4fd6b8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4001 | `0x4fd6a8` | **COPY** | `(unique, 0x10001755, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 4002 | `0x4fd6ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (unique, 0x100008d3, 8)` | Integer equality comparison (==) |
| 4003 | `0x4fd6b4` | **BRANCH** | `` | `(ram, 0x4fd6c0, 1)` | Unconditional jump to target address |
| 4004 | `0x4fd6b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4005 | `0x4fd6b8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000174d, 8), (unique, 0x10001755, 8), (unique, 0x1000175d...` | SSA phi-node: merge values from multiple control-flow paths |
| 4006 | `0x4fd6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4007 | `0x4fd6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4008 | `0x4fd6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4009 | `0x4fd6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 4010 | `0x4fd6b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 4011 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4), (ram, 0x98c298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4012 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4013 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4014 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4015 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4016 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4017 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4018 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4019 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4020 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4021 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4022 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4023 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4024 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4025 | `0x4fd6b8` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4026 | `0x4fd6c8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4027 | `0x4fd6cc` | **INT_EQUAL** | `(unique, 0x100010c2, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4028 | `0x4fd6cc` | **CBRANCH** | `` | `(ram, 0x4fd6d8, 1), (unique, 0x100010c2, 1)` | Conditional branch based on boolean condition |
| 4029 | `0x4fd6cc` | **MULTIEQUAL** | `(unique, 0x100010ba, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4030 | `0x4fd6d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10001959, 8)` | Load value from memory address |
| 4031 | `0x4fd6d0` | **PTRSUB** | `(unique, 0x10001334, 8)` | `(unique, 0x100010ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4032 | `0x4fd6d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10001334, 8), (const, 0x640, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4033 | `0x4fd6d0` | **CAST** | `(unique, 0x10001959, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4034 | `0x4fd6d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4035 | `0x4fd6d4` | **CBRANCH** | `` | `(ram, 0x4fdd5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4036 | `0x4fd6d4` | **COPY** | `(unique, 0x100008ec, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4037 | `0x4fd6d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001961, 8)` | Load value from memory address |
| 4038 | `0x4fd6d8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4039 | `0x4fd6d8` | **PTRSUB** | `(unique, 0x10001344, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4040 | `0x4fd6d8` | **CAST** | `(unique, 0x10001961, 8)` | `(unique, 0x10001344, 8)` | Type cast without changing bit representation |
| 4041 | `0x4fd6dc` | **INT_ADD** | `(unique, 0x10001969, 8)` | `(register, 0x4040, 8), (const, 0x1f8, 8)` | Integer addition |
| 4042 | `0x4fd6dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4043 | `0x4fd6dc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10001969, 8)` | Type cast without changing bit representation |
| 4044 | `0x4fd6e0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 4045 | `0x4fd6e0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4046 | `0x4fd6e0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4047 | `0x4fd6e0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4048 | `0x4fd6e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4049 | `0x4fd6e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4050 | `0x4fd6e0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4051 | `0x4fd6e0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4052 | `0x4fd6e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4053 | `0x4fd6e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4054 | `0x4fd6e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4055 | `0x4fd6e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4056 | `0x4fd6e0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4057 | `0x4fd6e0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4058 | `0x4fd6e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4059 | `0x4fd6e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4060 | `0x4fd6e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4061 | `0x4fd6e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4062 | `0x4fd6e0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4063 | `0x4fd6e0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4064 | `0x4fd6e0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x655, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4065 | `0x4fd6e4` | **BRANCH** | `` | `(ram, 0x4fdd58, 1)` | Unconditional jump to target address |
| 4066 | `0x4fd6e8` | **COPY** | `(register, 0x4008, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4067 | `0x4fd6ec` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x23700, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4068 | `0x4fd6ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 4069 | `0x4fd6f0` | **CALL** | `` | `(ram, 0x32d060, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 4070 | `0x4fd6f0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4071 | `0x4fd6f0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4072 | `0x4fd6f0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4073 | `0x4fd6f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4074 | `0x4fd6f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4075 | `0x4fd6f0` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4076 | `0x4fd6f0` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4077 | `0x4fd6f0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4078 | `0x4fd6f0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4079 | `0x4fd6f0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4080 | `0x4fd6f0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4081 | `0x4fd6f0` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4082 | `0x4fd6f0` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4083 | `0x4fd6f0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4084 | `0x4fd6f0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4085 | `0x4fd6f0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4086 | `0x4fd6f0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4087 | `0x4fd6f0` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4088 | `0x4fd6f0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4089 | `0x4fd6f0` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x316, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4090 | `0x4fd6f8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x4, 2)` | Direct copy/assignment of a value |
| 4091 | `0x4fd6fc` | **SUBPIECE** | `(ram, 0xb001ac, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4092 | `0x4fd6fc` | **SUBPIECE** | `(ram, 0xb001b0, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4093 | `0x4fd6fc` | **SUBPIECE** | `(ram, 0xb001b4, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4094 | `0x4fd6fc` | **SUBPIECE** | `(ram, 0xb001b8, 4)` | `(stack, 0xffffffffffffff28, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 4095 | `0x4fd700` | **BRANCH** | `` | `(ram, 0x4fdd50, 1)` | Unconditional jump to target address |
| 4096 | `0x4fd700` | **COPY** | `(unique, 0x100017cd, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 4097 | `0x4fd704` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4098 | `0x4fd708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001581, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 4099 | `0x4fd708` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 4100 | `0x4fd708` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4101 | `0x4fd708` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4102 | `0x4fd708` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4103 | `0x4fd708` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4104 | `0x4fd708` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4105 | `0x4fd708` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4106 | `0x4fd708` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4107 | `0x4fd708` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4108 | `0x4fd708` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4109 | `0x4fd708` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4110 | `0x4fd708` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4111 | `0x4fd708` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4112 | `0x4fd708` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4113 | `0x4fd708` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4114 | `0x4fd708` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4115 | `0x4fd708` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4116 | `0x4fd708` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4117 | `0x4fd708` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4118 | `0x4fd708` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4119 | `0x4fd708` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4120 | `0x4fd708` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4121 | `0x4fd708` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4122 | `0x4fd708` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4123 | `0x4fd708` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4124 | `0x4fd708` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4125 | `0x4fd708` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4126 | `0x4fd708` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4127 | `0x4fd708` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4128 | `0x4fd708` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4129 | `0x4fd708` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4130 | `0x4fd708` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4131 | `0x4fd708` | **PTRSUB** | `(unique, 0x10000e32, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4132 | `0x4fd708` | **PTRSUB** | `(unique, 0x10000e3a, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4133 | `0x4fd708` | **PTRSUB** | `(unique, 0x1000134c, 8)` | `(unique, 0x10000e32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4134 | `0x4fd708` | **PTRSUB** | `(unique, 0x10001354, 8)` | `(unique, 0x10000e3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4135 | `0x4fd708` | **PTRSUB** | `(unique, 0x10001581, 8)` | `(unique, 0x1000134c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4136 | `0x4fd708` | **PTRSUB** | `(unique, 0x10001589, 8)` | `(unique, 0x10001354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4137 | `0x4fd708` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10001589, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4138 | `0x4fd70c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 4139 | `0x4fd70c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4140 | `0x4fd70c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4141 | `0x4fd70c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4142 | `0x4fd70c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4143 | `0x4fd70c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4144 | `0x4fd70c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4145 | `0x4fd70c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4146 | `0x4fd70c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4147 | `0x4fd70c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4148 | `0x4fd70c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4149 | `0x4fd70c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4150 | `0x4fd70c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4151 | `0x4fd70c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4152 | `0x4fd70c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4153 | `0x4fd70c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4154 | `0x4fd70c` | **PTRSUB** | `(unique, 0x10000e4a, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4155 | `0x4fd70c` | **PTRSUB** | `(unique, 0x10001364, 8)` | `(unique, 0x10000e4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4156 | `0x4fd70c` | **PTRSUB** | `(unique, 0x10001599, 8)` | `(unique, 0x10001364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4157 | `0x4fd70c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001599, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4158 | `0x4fd710` | **BRANCH** | `` | `(ram, 0x4fdd5c, 1)` | Unconditional jump to target address |
| 4159 | `0x4fd714` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4160 | `0x4fd718` | **INT_SLESS** | `(register, 0x107, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b4, 4)` | Signed integer less-than (<) |
| 4161 | `0x4fd718` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4162 | `0x4fd724` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x107, 1)` | Conditional branch based on boolean condition |
| 4163 | `0x4fd724` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10001705, 4), (unique, 0x10001709, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4164 | `0x4fd724` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xc350, 4)` | Direct copy/assignment of a value |
| 4165 | `0x4fd724` | **COPY** | `(unique, 0x10001705, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 4166 | `0x4fd724` | **COPY** | `(unique, 0x10001709, 4)` | `(unique, 0x10001c1f, 4)` | Direct copy/assignment of a value |
| 4167 | `0x4fd724` | **CAST** | `(unique, 0x10001c1f, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 4168 | `0x4fd728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 4169 | `0x4fd728` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4170 | `0x4fd728` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4171 | `0x4fd728` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4172 | `0x4fd728` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4173 | `0x4fd728` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4174 | `0x4fd728` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4175 | `0x4fd728` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4176 | `0x4fd728` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4177 | `0x4fd728` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4178 | `0x4fd728` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4179 | `0x4fd728` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4180 | `0x4fd728` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4181 | `0x4fd728` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4182 | `0x4fd728` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4183 | `0x4fd728` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4184 | `0x4fd728` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4185 | `0x4fd728` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4186 | `0x4fd728` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4187 | `0x4fd728` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4188 | `0x4fd728` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1073, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4189 | `0x4fd730` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10001c23, 8)` | Direct function call |
| 4190 | `0x4fd730` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4191 | `0x4fd730` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4192 | `0x4fd730` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4193 | `0x4fd730` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4194 | `0x4fd730` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4195 | `0x4fd730` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4196 | `0x4fd730` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4197 | `0x4fd730` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4198 | `0x4fd730` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4199 | `0x4fd730` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4200 | `0x4fd730` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4201 | `0x4fd730` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4202 | `0x4fd730` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4203 | `0x4fd730` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4204 | `0x4fd730` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4205 | `0x4fd730` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4206 | `0x4fd730` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4207 | `0x4fd730` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4208 | `0x4fd730` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4209 | `0x4fd730` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1076, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4210 | `0x4fd730` | **CAST** | `(unique, 0x10001c23, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 4211 | `0x4fd748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015a9, 8), (unique, 0x10001c33, 8)` | Store value to memory address |
| 4212 | `0x4fd748` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4213 | `0x4fd748` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4214 | `0x4fd748` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4215 | `0x4fd748` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4216 | `0x4fd748` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4217 | `0x4fd748` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4218 | `0x4fd748` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4219 | `0x4fd748` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4220 | `0x4fd748` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4221 | `0x4fd748` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4222 | `0x4fd748` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4223 | `0x4fd748` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4224 | `0x4fd748` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4225 | `0x4fd748` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4226 | `0x4fd748` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1084, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4227 | `0x4fd748` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 4228 | `0x4fd748` | **PTRSUB** | `(unique, 0x10001c2b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4229 | `0x4fd748` | **PTRSUB** | `(unique, 0x10001374, 8)` | `(unique, 0x10000e5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4230 | `0x4fd748` | **PTRSUB** | `(unique, 0x100015a9, 8)` | `(unique, 0x10001374, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4231 | `0x4fd748` | **CAST** | `(unique, 0x10000e5a, 8)` | `(unique, 0x10001c2b, 8)` | Type cast without changing bit representation |
| 4232 | `0x4fd748` | **CAST** | `(unique, 0x10001c33, 8)` | `(unique, 0x10000962, 8)` | Type cast without changing bit representation |
| 4233 | `0x4fd750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c3b, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 4234 | `0x4fd750` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4235 | `0x4fd750` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4236 | `0x4fd750` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4237 | `0x4fd750` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4238 | `0x4fd750` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4239 | `0x4fd750` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4240 | `0x4fd750` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4241 | `0x4fd750` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4242 | `0x4fd750` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4243 | `0x4fd750` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4244 | `0x4fd750` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4245 | `0x4fd750` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4246 | `0x4fd750` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4247 | `0x4fd750` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4248 | `0x4fd750` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1088, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4249 | `0x4fd750` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4250 | `0x4fd750` | **CAST** | `(unique, 0x10001c3b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4251 | `0x4fd754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x3b200, 4)` | Store value to memory address |
| 4252 | `0x4fd754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 4253 | `0x4fd754` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4254 | `0x4fd754` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4255 | `0x4fd754` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4256 | `0x4fd754` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4257 | `0x4fd754` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4258 | `0x4fd754` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4259 | `0x4fd754` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4260 | `0x4fd754` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4261 | `0x4fd754` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4262 | `0x4fd754` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4263 | `0x4fd754` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4264 | `0x4fd754` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4265 | `0x4fd754` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4266 | `0x4fd754` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4267 | `0x4fd754` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4268 | `0x4fd754` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4269 | `0x4fd754` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4270 | `0x4fd754` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4271 | `0x4fd754` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4272 | `0x4fd754` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4273 | `0x4fd754` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4274 | `0x4fd754` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4275 | `0x4fd754` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4276 | `0x4fd754` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4277 | `0x4fd754` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4278 | `0x4fd754` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4279 | `0x4fd754` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4280 | `0x4fd754` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4281 | `0x4fd754` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x108c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4282 | `0x4fd754` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x108e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4283 | `0x4fd754` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 4284 | `0x4fd754` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 4285 | `0x4fd758` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001c43, 4)` | Store value to memory address |
| 4286 | `0x4fd758` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4287 | `0x4fd758` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4288 | `0x4fd758` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4289 | `0x4fd758` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4290 | `0x4fd758` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4291 | `0x4fd758` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4292 | `0x4fd758` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4293 | `0x4fd758` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4294 | `0x4fd758` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4295 | `0x4fd758` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4296 | `0x4fd758` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4297 | `0x4fd758` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4298 | `0x4fd758` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4299 | `0x4fd758` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4300 | `0x4fd758` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1090, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4301 | `0x4fd758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4302 | `0x4fd758` | **CAST** | `(unique, 0x10001c43, 4)` | `(unique, 0x100016e1, 4)` | Type cast without changing bit representation |
| 4303 | `0x4fd764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001669, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 4304 | `0x4fd764` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4305 | `0x4fd764` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4306 | `0x4fd764` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4307 | `0x4fd764` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4308 | `0x4fd764` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4309 | `0x4fd764` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4310 | `0x4fd764` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4311 | `0x4fd764` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4312 | `0x4fd764` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4313 | `0x4fd764` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4314 | `0x4fd764` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4315 | `0x4fd764` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4316 | `0x4fd764` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4317 | `0x4fd764` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4318 | `0x4fd764` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1096, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4319 | `0x4fd764` | **PTRSUB** | `(unique, 0x10001669, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 4320 | `0x4fd764` | **PTRSUB** | `(unique, 0x10001671, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 4321 | `0x4fd764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001671, 8), (const, 0x0, 4)` | Store value to memory address |
| 4322 | `0x4fd768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 4323 | `0x4fd768` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4324 | `0x4fd768` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4325 | `0x4fd768` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4326 | `0x4fd768` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4327 | `0x4fd768` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4328 | `0x4fd768` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4329 | `0x4fd768` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4330 | `0x4fd768` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4331 | `0x4fd768` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4332 | `0x4fd768` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4333 | `0x4fd768` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4334 | `0x4fd768` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4335 | `0x4fd768` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4336 | `0x4fd768` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4337 | `0x4fd768` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x1098, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4338 | `0x4fd768` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 4339 | `0x4fd770` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001c47, 8)` | Store value to memory address |
| 4340 | `0x4fd770` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4341 | `0x4fd770` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4342 | `0x4fd770` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4343 | `0x4fd770` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4344 | `0x4fd770` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4345 | `0x4fd770` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4346 | `0x4fd770` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4347 | `0x4fd770` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4348 | `0x4fd770` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4349 | `0x4fd770` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4350 | `0x4fd770` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4351 | `0x4fd770` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4352 | `0x4fd770` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4353 | `0x4fd770` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4354 | `0x4fd770` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x10a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4355 | `0x4fd770` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 4356 | `0x4fd770` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 4357 | `0x4fd770` | **CAST** | `(unique, 0x10001c47, 8)` | `(unique, 0x1000096a, 8)` | Type cast without changing bit representation |
| 4358 | `0x4fd774` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001c4f, 8)` | Load value from memory address |
| 4359 | `0x4fd774` | **PTRSUB** | `(unique, 0x10000eb2, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4360 | `0x4fd774` | **PTRSUB** | `(unique, 0x1000137c, 8)` | `(unique, 0x10000eb2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4361 | `0x4fd774` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000137c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4362 | `0x4fd774` | **CAST** | `(unique, 0x10001c4f, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4363 | `0x4fd77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c57, 8), (const, 0x0, 2)` | Store value to memory address |
| 4364 | `0x4fd77c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4365 | `0x4fd77c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4366 | `0x4fd77c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4367 | `0x4fd77c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4368 | `0x4fd77c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4369 | `0x4fd77c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4370 | `0x4fd77c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4371 | `0x4fd77c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4372 | `0x4fd77c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4373 | `0x4fd77c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4374 | `0x4fd77c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4375 | `0x4fd77c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4376 | `0x4fd77c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4377 | `0x4fd77c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4378 | `0x4fd77c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x10ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4379 | `0x4fd77c` | **PTRSUB** | `(unique, 0x10000ec2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4380 | `0x4fd77c` | **PTRSUB** | `(unique, 0x1000138c, 8)` | `(unique, 0x10000ec2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4381 | `0x4fd77c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000138c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4382 | `0x4fd77c` | **CAST** | `(unique, 0x10001c57, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 4383 | `0x4fd780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001689, 8), (const, 0x0, 4)` | Store value to memory address |
| 4384 | `0x4fd780` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4385 | `0x4fd780` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4386 | `0x4fd780` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4387 | `0x4fd780` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4388 | `0x4fd780` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4389 | `0x4fd780` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4390 | `0x4fd780` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4391 | `0x4fd780` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4392 | `0x4fd780` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4393 | `0x4fd780` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4394 | `0x4fd780` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4395 | `0x4fd780` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4396 | `0x4fd780` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4397 | `0x4fd780` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4398 | `0x4fd780` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x10ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4399 | `0x4fd780` | **PTRSUB** | `(unique, 0x10001679, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4400 | `0x4fd780` | **PTRSUB** | `(unique, 0x10001681, 8)` | `(unique, 0x10001679, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4401 | `0x4fd780` | **PTRSUB** | `(unique, 0x10001689, 8)` | `(unique, 0x10001681, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4402 | `0x4fd780` | **PTRSUB** | `(unique, 0x10001691, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4403 | `0x4fd780` | **PTRSUB** | `(unique, 0x10001699, 8)` | `(unique, 0x10001691, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4404 | `0x4fd780` | **PTRSUB** | `(unique, 0x100016a1, 8)` | `(unique, 0x10001699, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4405 | `0x4fd780` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016a1, 8), (const, 0x0, 4)` | Store value to memory address |
| 4406 | `0x4fd784` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 4407 | `0x4fd788` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 4408 | `0x4fd78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 4409 | `0x4fd78c` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4410 | `0x4fd78c` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4411 | `0x4fd78c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4412 | `0x4fd78c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4413 | `0x4fd78c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4414 | `0x4fd78c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4415 | `0x4fd78c` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4416 | `0x4fd78c` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4417 | `0x4fd78c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4418 | `0x4fd78c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4419 | `0x4fd78c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4420 | `0x4fd78c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4421 | `0x4fd78c` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4422 | `0x4fd78c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4423 | `0x4fd78c` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x10b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4424 | `0x4fd78c` | **PTRSUB** | `(unique, 0x10000eea, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 4425 | `0x4fd78c` | **INT_ADD** | `(unique, 0x10001c67, 8)` | `(unique, 0x10001c5f, 8), (const, 0x4, 8)` | Integer addition |
| 4426 | `0x4fd78c` | **CAST** | `(unique, 0x10001c5f, 8)` | `(unique, 0x10000eea, 8)` | Type cast without changing bit representation |
| 4427 | `0x4fd78c` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001c67, 8)` | Type cast without changing bit representation |
| 4428 | `0x4fd790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c6f, 8), (const, 0x0, 8)` | Store value to memory address |
| 4429 | `0x4fd790` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4430 | `0x4fd790` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4431 | `0x4fd790` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4432 | `0x4fd790` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4433 | `0x4fd790` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4434 | `0x4fd790` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4435 | `0x4fd790` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4436 | `0x4fd790` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4437 | `0x4fd790` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4438 | `0x4fd790` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4439 | `0x4fd790` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4440 | `0x4fd790` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4441 | `0x4fd790` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4442 | `0x4fd790` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4443 | `0x4fd790` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x10ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4444 | `0x4fd790` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 4445 | `0x4fd790` | **CAST** | `(unique, 0x10001c6f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 4446 | `0x4fd794` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c77, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 4447 | `0x4fd794` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4448 | `0x4fd794` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4449 | `0x4fd794` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4450 | `0x4fd794` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4451 | `0x4fd794` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4452 | `0x4fd794` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4453 | `0x4fd794` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4454 | `0x4fd794` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4455 | `0x4fd794` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4456 | `0x4fd794` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4457 | `0x4fd794` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4458 | `0x4fd794` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4459 | `0x4fd794` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4460 | `0x4fd794` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4461 | `0x4fd794` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x10bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4462 | `0x4fd794` | **PTRSUB** | `(unique, 0x10000f02, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4463 | `0x4fd794` | **PTRSUB** | `(unique, 0x1000139c, 8)` | `(unique, 0x10000f02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4464 | `0x4fd794` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000139c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4465 | `0x4fd794` | **CAST** | `(unique, 0x10001c77, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 4466 | `0x4fd798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013ac, 8), (const, 0x6, 4)` | Store value to memory address |
| 4467 | `0x4fd798` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4468 | `0x4fd798` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4469 | `0x4fd798` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4470 | `0x4fd798` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4471 | `0x4fd798` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4472 | `0x4fd798` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4473 | `0x4fd798` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4474 | `0x4fd798` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4475 | `0x4fd798` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4476 | `0x4fd798` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4477 | `0x4fd798` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4478 | `0x4fd798` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4479 | `0x4fd798` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4480 | `0x4fd798` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4481 | `0x4fd798` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x10bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4482 | `0x4fd798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 4483 | `0x4fd798` | **PTRSUB** | `(unique, 0x10000f1a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4484 | `0x4fd798` | **PTRSUB** | `(unique, 0x100013ac, 8)` | `(unique, 0x10000f1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4485 | `0x4fd79c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4486 | `0x4fd79c` | **CBRANCH** | `` | `(ram, 0x4fd7a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4487 | `0x4fd7a4` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x40a8, 8), (unique, 0x10001c7f, 8)` | Direct function call |
| 4488 | `0x4fd7a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4489 | `0x4fd7a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4490 | `0x4fd7a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4491 | `0x4fd7a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4492 | `0x4fd7a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4493 | `0x4fd7a4` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4494 | `0x4fd7a4` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4495 | `0x4fd7a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4496 | `0x4fd7a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4497 | `0x4fd7a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4498 | `0x4fd7a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4499 | `0x4fd7a4` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4500 | `0x4fd7a4` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4501 | `0x4fd7a4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4502 | `0x4fd7a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4503 | `0x4fd7a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4504 | `0x4fd7a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4505 | `0x4fd7a4` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4506 | `0x4fd7a4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4507 | `0x4fd7a4` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0x10c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4508 | `0x4fd7a4` | **CAST** | `(unique, 0x10001c7f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 4509 | `0x4fd7a8` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x772, 4)` | Direct copy/assignment of a value |
| 4510 | `0x4fd7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4511 | `0x4fd7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (stack, 0xffffffffffffff28, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4512 | `0x4fd7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4513 | `0x4fd7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4514 | `0x4fd7a8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4515 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (ram, 0x98c298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4516 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (ram, 0x98df75, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4517 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4518 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4519 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4520 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4521 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (ram, 0xb001bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4522 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (ram, 0xb001c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4523 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4524 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4525 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4526 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4527 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (ram, 0xcd5850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4528 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 4529 | `0x4fd7a8` | **MULTIEQUAL** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (ram, 0xda0290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4530 | `0x4fd7ac` | **BRANCH** | `` | `(ram, 0x4fda04, 1)` | Unconditional jump to target address |
| 4531 | `0x4fd7b0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 4532 | `0x4fd7b4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4533 | `0x4fd7b4` | **PTRSUB** | `(unique, 0x100013b4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4534 | `0x4fd7b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100013b4, 8), (const, 0x63c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 4535 | `0x4fd7b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x331680, 8), (ram, 0xb001b4, 4)` | Direct function call |
| 4536 | `0x4fd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4537 | `0x4fd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4538 | `0x4fd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4539 | `0x4fd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4540 | `0x4fd7b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4541 | `0x4fd7b8` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4542 | `0x4fd7b8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4543 | `0x4fd7b8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4544 | `0x4fd7b8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4545 | `0x4fd7b8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4546 | `0x4fd7b8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4547 | `0x4fd7b8` | **INDIRECT** | `(ram, 0xb001bc, 4)` | `(ram, 0xb001bc, 4), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4548 | `0x4fd7b8` | **INDIRECT** | `(ram, 0xb001c0, 4)` | `(ram, 0xb001c0, 4), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4549 | `0x4fd7b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4550 | `0x4fd7b8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4551 | `0x4fd7b8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4552 | `0x4fd7b8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4553 | `0x4fd7b8` | **INDIRECT** | `(ram, 0xcd5850, 4)` | `(ram, 0xcd5850, 4), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4554 | `0x4fd7b8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4555 | `0x4fd7b8` | **INDIRECT** | `(ram, 0xda0290, 8)` | `(ram, 0xda0290, 8), (const, 0xfd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4556 | `0x4fd7c8` | **CALL** | `` | `(ram, 0x331300, 8), (unique, 0x10001bdb, 8), (unique, 0x100016cd, 4),...` | Direct function call |
| 4557 | `0x4fd7c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4558 | `0x4fd7c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 8)` | `(stack, 0xffffffffffffff28, 8), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4559 | `0x4fd7c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4560 | `0x4fd7c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4561 | `0x4fd7c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4562 | `0x4fd7c8` | **INDIRECT** | `(ram, 0x98c298, 4)` | `(ram, 0x98c298, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4563 | `0x4fd7c8` | **INDIRECT** | `(ram, 0x98df75, 1)` | `(ram, 0x98df75, 1), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4564 | `0x4fd7c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4565 | `0x4fd7c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4566 | `0x4fd7c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4567 | `0x4fd7c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xfd7, 4)` | Indirect effect: value implicitly modified through pointer or... |

---

[Next part →](CRunningScript_ProcessCommands1900To1999_0x4fc33c_2.md)