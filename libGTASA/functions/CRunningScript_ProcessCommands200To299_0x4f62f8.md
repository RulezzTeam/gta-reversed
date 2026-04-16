_Part 1 of 2_ | [Next part](CRunningScript_ProcessCommands200To299_0x4f62f8_2.md)

---

# Function: `ProcessCommands200To299`

> **Qualified Name:** `CRunningScript::ProcessCommands200To299`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4f62f8` |
| **Signature** | `Int8 ProcessCommands200To299(CRunningScript * this, Int32 CurrCommand)` |
| **Return Type** | `typedef Int8 char` |
| **Namespace** | `CRunningScript` |
| **Class** | `CRunningScript` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 1008 |
| **Body Range** | `0x4f62f8` .. `0x4f72b7` |

## Function Metadata

**Comment:**

script.cpp:7820
DWARF DIE: 607818
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: Int8 ProcessCommands200To299(CRunningScript * this, Int32 CurrCommand)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4f62f8
 * Qualified namespace: CRunningScript
 * Class / struct (namespace): CRunningScript
 * Signature: Int8 ProcessCommands200To299(CRunningScript * this, Int32 CurrCommand)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LocateCharCommand @ 0x330fa0 | CRunningScript
 * CALLEE: LocateCharCharCommand @ 0x3286c0 | CRunningScript
 * CALLEE: CollectParameters @ 0x4f1fcc | CRunningScript
 * CALLEE: ? @ (const, 0x10000000, 4) | (global)
 * CALLEE: ? @ (const, 0x10000003, 4) | (global)
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * CALLEE: Process @ 0x4efc7c | CMissionCleanup
 * CALLEE: GetPadState @ 0x319320 | CRunningScript
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: Create @ 0x32a380 | CObject
 * CALLEE: FindGroundZForCoord @ 0x31ab70 | CWorld
 * CALLEE: GetDistanceFromCentreOfMassToBaseOfModel @ 0x325e20 | CEntity
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: RemoveReferencesToDeletedObject @ 0x32e610 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddToMovingList @ 0x31b310 | CPhysical
 * CALLEE: SetWantedLevelNoDrop @ 0x320410 | CPlayerPed
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: SetWantedLevel @ 0x32c4a0 | CPlayerPed
 * CALLEE: GetHorn @ 0x328220 | CPad
 * CALLEE: GrantAmmo @ 0x321fc0 | CPed
 * CALLEE: UpdateCompareFlag @ 0x330ac0 | CRunningScript
 * CALLEE: RemoveFromInterestingVehicleList @ 0x319a90 | CCarCtrl
 * CALLEE: SetVehicleCreatedBy @ 0x31d660 | CVehicle
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: SetupBigBuilding @ 0x323390 | CEntity
 * CALLEE: ClearSpaceForMissionEntity @ 0x32ff00 | CTheScripts
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: StoreParameters @ 0x4f22d0 | CRunningScript
 * TYPE: float | float
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: Int32 * | Int32
 * TYPE: ushort | ushort
 * TYPE: StorageType * | StorageType
 * TYPE: CEntity * | CEntity
 * TYPE: CMissionCleanup * | CMissionCleanup
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: RwObject * | RwObject
 * TYPE: CMatrix * | CMatrix
 * TYPE: ulong | ulong
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: uint | uint
 * TYPE: CPad * | CPad
 * TYPE: CWanted * | CWanted
 * TYPE: CCopPed * | CCopPed
 * TYPE: CPed * | CPed
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script.cpp:7820
   DWARF DIE: 607818
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: Int8 ProcessCommands200To299(CRunningScript * this, Int32 CurrCommand)
    */

Int8 __thiscall CRunningScript::ProcessCommands200To299(CRunningScript *this,Int32 CurrCommand)

{
  RwMatrix *pMatrix;
  CPedFlags *pCVar1;
  CRunningScript *pCVar2;
  uint uVar3;
  UInt16 UVar4;
  CRunningScript *pCVar5;
  Int32 IVar6;
  bool LatestResult;
  Int16 IVar7;
  int32 nModelIndex;
  int iVar8;
  CObject *this_00;
  CPhysical *pCVar9;
  CWanted *pCVar10;
  CPad *pCVar11;
  CPed *this_01;
  CCopPed *this_02;
  Int32 IVar12;
  UInt8 UVar13;
  uint uVar14;
  uint uVar15;
  CMatrix *pCVar16;
  RwObject *pRVar17;
  ulong uVar18;
  StorageType *pauVar19;
  StorageType *pauVar20;
  CMissionCleanup *pCVar21;
  long lVar22;
  uint8 *puVar23;
  StorageType *pauVar24;
  ushort uVar25;
  CEntity *pEntity;
  CVehicle *pCVar26;
  CBaseModelInfo *pCVar27;
  CVehicle *pVeh;
  Int32 *pIVar28;
  float fVar29;
  float fVar30;
  RwReal RVar31;
  RwReal RVar32;
  float fVar33;
  float fVar34;
  undefined1[8] local_c8 [8];
  float local_c0;
  bool local_98;
  
                    /* Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: Int32 ArrayIndex@[???]
                       Unresolved local var: float NewZ@[???]
                       Unresolved local var: float NewX@[???]
                       Unresolved local var: float NewY@[???]
                       Unresolved local var: CObject * pObj@[???]
                       Unresolved local var: Bool8 LatestCmpFlagResult@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CVehicle * pVehicle2@[???]
                       Unresolved local var: Int32 NewStoreVehicleIndex@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: CVector TempCoors@[???]
                       Unresolved local var: Int16 ButtonState@[???]
                       Unresolved local var: CVehicle * pOldStoreVehicle@[???] */
  switch(CurrCommand) {
  case 0xd6:
    CollectParameters(this,1);
    IVar12 = ScriptParams[0];
    uVar3 = ScriptParams[0] & 0xffff;
    UVar4 = (UInt16)ScriptParams[0];
    this->AndOrState = UVar4;
    if (uVar3 == 0) {
      this->CmpFlag = '\0';
      return '\0';
    }
    if (uVar3 < 9) {
      this->CmpFlag = '\x01';
      this->AndOrState = UVar4 + 1;
      return '\0';
    }
    if ((IVar12 - 0x15U & 0xffff) < 8) {
      this->CmpFlag = '\0';
      this->AndOrState = UVar4 + 1;
      return '\0';
    }
    break;
  case 0xd7:
                    /* Begin: lexical_block_0
                       Unresolved local var: CRunningScript * pNewOne@[???] */
    CollectParameters(this,1);
    pCVar5 = CTheScripts::pIdleScripts;
                    /* Begin: inline CRunningScript * StartNewScript(UInt8 * pStartPC)
                       Unresolved local var: CRunningScript * pNewOne@[???] */
                    /* Begin: inline void RemoveScriptFromList(CRunningScript * this, CRunningScript
                       * * ppList) */
    pCVar2 = (CRunningScript *)&CTheScripts::pIdleScripts;
    if (CTheScripts::pIdleScripts->pPrevious != (CRunningScript *)0x0) {
      pCVar2 = CTheScripts::pIdleScripts->pPrevious;
    }
    lVar22 = (long)ScriptParams[0];
    pCVar2->pNext = CTheScripts::pIdleScripts->pNext;
    if (pCVar5->pNext != (CRunningScript *)0x0) {
      pCVar5->pNext->pPrevious = pCVar5->pPrevious;
    }
                    /* Begin: inline void Init(CRunningScript * this)
                       Unresolved local var: UInt16 loop@[???] */
    pCVar5->ScriptName[6] = '\0';
    pCVar5->ActivateTime = 0;
    builtin_memcpy(pCVar5->ScriptName,"noname",6);
    pCVar5->pNext = (CRunningScript *)0x0;
    memset(&pCVar5->BaseAddressOfThisScript,0,0x52);
    pCVar5->bActive = '\0';
    pCVar5->CmpFlag = '\0';
    pCVar5->IsThisAMissionScript = '\0';
    pCVar5->bIsThisAStreamedScript = '\0';
    pCVar5->bIsThisAMiniGameScript = '\0';
    pCVar5->ScriptBrainType = -1;
    memset(pCVar5->Locals,0,0xa8);
    pCVar5->DoneDeatharrest = '\0';
    pCVar5->EndOfScriptedCutscenePC = 0;
    pCVar5->ThisMustBeTheOnlyMissionRunning = '\0';
    pCVar5->PCPointer = CTheScripts::ScriptSpace + lVar22;
                    /* Begin: inline void AddScriptToList(CRunningScript * this, CRunningScript * *
                       ppList) */
    pCVar5->AndOrState = 0;
    pCVar5->NotForLatestExpression = '\0';
    pCVar5->DeatharrestCheckEnabled = '\x01';
    pCVar5->pNext = CTheScripts::pActiveScripts;
    pCVar5->pPrevious = (CRunningScript *)0x0;
    if (CTheScripts::pActiveScripts != (CRunningScript *)0x0) {
      CTheScripts::pActiveScripts->pPrevious = pCVar5;
    }
    CTheScripts::pActiveScripts = pCVar5;
    pCVar5->bActive = '\x01';
    return '\0';
  case 0xd8:
    if (this->IsThisAMissionScript != '\0') {
      CMissionCleanup::Process(&CTheScripts::MissionCleanUp);
    }
    break;
  case 0xd9:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x585] & 1) == 0) {
      pCVar26 = (CVehicle *)0x0;
    }
    else {
      pCVar26 = *(CVehicle **)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x708);
    }
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CVehicle,_CPlane> * this, CVehicle * pT)
                       Unresolved local var: int32 index@[???] */
    pauVar24 = CPools::ms_pVehiclePool->m_aStorage;
    iVar8 = (int)((long)pCVar26 - (long)pauVar24 >> 3);
    uVar14 = (uint)CPools::ms_pVehiclePool->m_aFlags[iVar8 * -0x513fd6bb] | iVar8 * -0x3fd6bb00;
    uVar3 = uVar14;
    if ((uVar14 != CTheScripts::StoreVehicleIndex) &&
       (uVar3 = CTheScripts::StoreVehicleIndex, this->IsThisAMissionScript != '\0')) {
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
                    /* Begin: inline Int32 GetVehicleCreatedBy(CVehicle * this) */
      if ((-1 < CTheScripts::StoreVehicleIndex) &&
         ((((uVar3 = (uint)CTheScripts::StoreVehicleIndex >> 8,
            (uint)CPools::ms_pVehiclePool->m_aFlags[uVar3] ==
            (CTheScripts::StoreVehicleIndex & 0xffU) &&
            (pVeh = (CVehicle *)(pauVar24 + uVar3), pVeh != (CVehicle *)0x0)) &&
           (CCarCtrl::RemoveFromInterestingVehicleList(pVeh), pauVar24[uVar3][0x610] == '\x02')) &&
          (CTheScripts::StoreVehicleWasRandom != '\0')))) {
        CVehicle::SetVehicleCreatedBy(pVeh,1,false);
        uVar25 = 0;
        *(ulong *)(pauVar24[uVar3] + 0x568) =
             *(ulong *)(pauVar24[uVar3] + 0x568) & 0xfffffffffffffff7;
        IVar12 = CTheScripts::StoreVehicleIndex;
        uVar3 = (uint)CTheScripts::StoreVehicleIndex >> 8;
        pIVar28 = &CTheScripts::MissionCleanUp.cleanup_entities[0].Id;
        do {
                    /* Begin: inline void RemoveEntityFromList(CMissionCleanup * this, Int32 Id,
                       UInt8 Type)
                       Unresolved local var: UInt16 loop@[???] */
          if ((((cleanup_entity_struct *)(pIVar28 + -1))->Type == '\x01') && (*pIVar28 == IVar12)) {
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
            if ((-1 < IVar12) &&
               ((uint)CPools::ms_pVehiclePool->m_aFlags[uVar3] == (IVar12 & 0xffU))) {
              pCVar9 = (CPhysical *)(CPools::ms_pVehiclePool->m_aStorage + uVar3);
              if (pCVar9 != (CPhysical *)0x0) {
                puVar23 = CPools::ms_pVehiclePool->m_aStorage[uVar3] + 0x28;
                uVar18 = *(ulong *)puVar23;
                uVar15 = (uint)uVar18;
                if (((uVar15 >> 0x12 & 1) != 0) &&
                   (*(ulong *)puVar23 = uVar18 & 0xfffffffffffbffff, (uVar15 >> 2 & 1) == 0)) {
                  CPhysical::AddToMovingList(pCVar9);
                }
              }
            }
            *pIVar28 = 0;
            ((cleanup_entity_struct *)(pIVar28 + -1))->Type = '\0';
            CTheScripts::MissionCleanUp.Count = CTheScripts::MissionCleanUp.Count + 0xff;
          }
          uVar25 = uVar25 + 1;
          pIVar28 = pIVar28 + 2;
        } while (uVar25 < 0x4b);
      }
      CTheScripts::StoreVehicleIndex = uVar14;
      uVar3 = uVar14;
      switch(pCVar26->VehicleCreatedBy) {
      case '\x01':
        CVehicle::SetVehicleCreatedBy(pCVar26,2,false);
        pCVar21 = &CTheScripts::MissionCleanUp;
        uVar25 = 0;
        CTheScripts::StoreVehicleWasRandom = '\x01';
        do {
                    /* Begin: inline void AddEntityToList(CMissionCleanup * this, Int32 Id, UInt8
                       Type)
                       Begin: inline cleanup_entity_struct * FindFree(CMissionCleanup * this)
                       Unresolved local var: UInt16 Index@[???]
                       Unresolved local var: cleanup_entity_struct * Curr@[???] */
          if (pCVar21->cleanup_entities[0].Type == '\0') goto LAB_004f7260;
          uVar25 = uVar25 + 1;
          pCVar21 = (CMissionCleanup *)(pCVar21->cleanup_entities + 1);
          uVar3 = CTheScripts::StoreVehicleIndex;
        } while (uVar25 < 0x4b);
        break;
      case '\x02':
      case '\x04':
        CTheScripts::StoreVehicleWasRandom = '\0';
        break;
      case '\x03':
        CVehicle::SetVehicleCreatedBy(pCVar26,2,false);
        pCVar21 = &CTheScripts::MissionCleanUp;
        uVar25 = 0;
        CTheScripts::StoreVehicleWasRandom = '\x01';
        do {
                    /* Begin: inline void AddEntityToList(CMissionCleanup * this, Int32 Id, UInt8
                       Type)
                       Begin: inline cleanup_entity_struct * FindFree(CMissionCleanup * this)
                       Unresolved local var: UInt16 Index@[???]
                       Unresolved local var: cleanup_entity_struct * Curr@[???] */
          if (pCVar21->cleanup_entities[0].Type == '\0') goto LAB_004f7260;
          uVar25 = uVar25 + 1;
          pCVar21 = (CMissionCleanup *)(pCVar21->cleanup_entities + 1);
          uVar3 = CTheScripts::StoreVehicleIndex;
        } while (uVar25 < 0x4b);
      }
    }
    goto switchD_004f6eb8_default;
  default:
    return -1;
  case 0xdb:
    CollectParameters(this,2);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      pauVar19 = (StorageType *)0x0;
      if (-1 < ScriptParams[1]) goto LAB_004f6c6c;
LAB_004f6cf0:
      pauVar24 = (StorageType *)0x0;
      if (((*pauVar19)[0x585] & 1) != 0) goto LAB_004f6ca0;
LAB_004f6cfc:
      pauVar20 = (StorageType *)0x0;
    }
    else {
      pauVar19 = CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
      if (ScriptParams[1] < 0) goto LAB_004f6cf0;
LAB_004f6c6c:
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      if ((uint)CPools::ms_pVehiclePool->m_aFlags[(uint)ScriptParams[1] >> 8] !=
          (ScriptParams[1] & 0xffU)) goto LAB_004f6cf0;
      pauVar24 = CPools::ms_pVehiclePool->m_aStorage + ((uint)ScriptParams[1] >> 8);
      if (((*pauVar19)[0x585] & 1) == 0) goto LAB_004f6cfc;
LAB_004f6ca0:
      pauVar20 = *(StorageType **)(*pauVar19 + 0x708);
    }
    LatestResult = pauVar20 != (StorageType *)0x0 && pauVar20 == pauVar24;
    goto LAB_004f6d18;
  case 0xdd:
    CollectParameters(this,2);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((((CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x585] & 1) != 0) &&
        (lVar22 = *(long *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x708),
        lVar22 != 0)) && (ScriptParams[1] == *(short *)(lVar22 + 0x32))) goto LAB_004f6630;
LAB_004f6c0c:
    LatestResult = false;
    goto LAB_004f6d18;
  case 0xdf:
    CollectParameters(this,1);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if (((CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8][0x585] & 1) == 0) ||
       (*(long *)(CPools::ms_pPedPool->m_aStorage[(uint)ScriptParams[0] >> 8] + 0x708) == 0))
    goto LAB_004f6c0c;
    goto LAB_004f6630;
  case 0xe1:
    CollectParameters(this,2);
    IVar7 = GetPadState(this,(UInt16)ScriptParams[0],(UInt16)ScriptParams[1]);
    if ((IVar7 == 0) || (pCVar11 = CPad::GetPad(0), pCVar11->JustOutOfFrontEnd != '\0'))
    goto LAB_004f6c0c;
LAB_004f6630:
    LatestResult = true;
    goto LAB_004f6d18;
  case 0xe2:
    CollectParameters(this,2);
    IVar7 = GetPadState(this,(UInt16)ScriptParams[0],(UInt16)ScriptParams[1]);
    uVar3 = (int)IVar7;
    goto switchD_004f6eb8_default;
  case 0xec:
  case 0xed:
  case 0xee:
  case 0xef:
  case 0xf0:
  case 0xf1:
  case 0xfe:
  case 0xff:
  case 0x100:
  case 0x101:
  case 0x102:
  case 0x103:
    LocateCharCommand(this,CurrCommand);
    break;
  case 0xf2:
  case 0xf3:
  case 0xf4:
  case 0x104:
  case 0x105:
  case 0x106:
    LocateCharCharCommand(this,CurrCommand);
    break;
  case 0x107:
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: Int32 ModelIndex@[???]
                       Unresolved local var: CBaseModelInfo * pModel@[???]
                       Unresolved local var: CObject * pObject@[???] */
    CollectParameters(this,4);
    nModelIndex = ScriptParams[0];
    if (ScriptParams[0] < 0) {
      nModelIndex = CTheScripts::UsedObjectArray[-ScriptParams[0]].Index;
    }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
    pCVar27 = CModelInfo::ms_modelInfoPtrs[nModelIndex];
                    /* Begin: inline void SetAlpha(CBaseModelInfo * this, uint8 alpha) */
    pCVar27->m_alpha = 0xff;
    this_00 = CObject::Create(nModelIndex,false);
    UVar13 = '\x06';
    if ((this->bIsThisAStreamedScript == '\0') && (UVar13 = '\x02', this->ScriptBrainType != -1)) {
      UVar13 = '\x06';
    }
    this_00->ObjectCreatedBy = UVar13;
    IVar6 = ScriptParams[2];
    IVar12 = ScriptParams[1];
    RVar31 = (RwReal)ScriptParams[2];
    RVar32 = (RwReal)ScriptParams[1];
    fVar29 = (float)ScriptParams[3];
    if ((float)ScriptParams[3] <= -100.0) {
      fVar29 = CWorld::FindGroundZForCoord((float)ScriptParams[1],(float)ScriptParams[2]);
    }
    fVar30 = CEntity::GetDistanceFromCentreOfMassToBaseOfModel((CEntity *)this_00);
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    pCVar16 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar29 = fVar29 + fVar30;
    if (pCVar16 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      x = (RwReal)IVar12;
      (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      y = (RwReal)IVar6;
      (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.
      z = fVar29;
LAB_004f6ee0:
      (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = 0.0;
      pRVar17 = (this_00->super_CPhysical).super_CEntity.m_pRwObject;
    }
    else {
      pCVar16->tx = (float)IVar12;
      ((this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = (float)IVar6;
      ((this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar29;
      pCVar16 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void SetOrientation(CPlaceable * this, float ax, float ay,
                       float az) */
      if (pCVar16 == (CMatrix *)0x0) goto LAB_004f6ee0;
                    /* Begin: lexical_block_10_3_0
                       Unresolved local var: CVector vec@[???] */
      fVar30 = pCVar16->tx;
      fVar33 = pCVar16->ty;
      fVar34 = pCVar16->tz;
      CMatrix::SetRotate(pCVar16,0.0,0.0,0.0);
      pCVar16 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      pCVar16->tx = fVar30 + pCVar16->tx;
      pCVar16->ty = fVar33 + pCVar16->ty;
      pCVar16->tz = fVar34 + pCVar16->tz;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
      pRVar17 = (this_00->super_CPhysical).super_CEntity.m_pRwObject;
    }
    if (pRVar17 != (RwObject *)0x0) {
                    /* Begin: lexical_block_10_4_0 - Disjoint
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
      pCVar16 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pMatrix = (RwMatrix *)((long)pRVar17->parent + 0x20);
      if (pCVar16 == (CMatrix *)0x0) {
        CSimpleTransform::UpdateRwMatrix
                  (&(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pMatrix);
      }
      else {
        CMatrix::UpdateRwMatrix(pCVar16,pMatrix);
      }
    }
    CEntity::UpdateRwFrame((CEntity *)this_00);
    iVar8 = (*pCVar27->_vptr_CBaseModelInfo[4])(pCVar27);
    if (iVar8 != 0) {
      CEntity::SetupBigBuilding((CEntity *)this_00);
    }
    local_c8._0_4_ = RVar32;
    local_c8._4_4_ = RVar31;
    local_c0 = fVar29;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
    CTheScripts::ClearSpaceForMissionEntity((CVector *)local_c8,(CEntity *)this_00);
    CWorld::Add((CEntity *)this_00);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetIndex(CPool<CObject,_CCutsceneObject> * this, CObject
                       * pT)
                       Unresolved local var: int32 index@[???] */
    iVar8 = (int)((long)this_00 - (long)CPools::ms_pObjectPool->m_aStorage >> 5);
    ScriptParams[0] =
         (uint)CPools::ms_pObjectPool->m_aFlags[iVar8 * -0xf0f0f0f] | iVar8 * -0xf0f0f00;
    StoreParameters(this,1);
    if (this->IsThisAMissionScript == '\0') {
      return '\0';
    }
    pCVar21 = &CTheScripts::MissionCleanUp;
    uVar25 = 0;
                    /* Begin: inline void AddEntityToList(CMissionCleanup * this, Int32 Id, UInt8
                       Type)
                       Begin: inline cleanup_entity_struct * FindFree(CMissionCleanup * this)
                       Unresolved local var: UInt16 Index@[???]
                       Unresolved local var: cleanup_entity_struct * Curr@[???] */
    while (pCVar21->cleanup_entities[0].Type != '\0') {
      uVar25 = uVar25 + 1;
      pCVar21 = (CMissionCleanup *)(pCVar21->cleanup_entities + 1);
      if (0x4a < uVar25) {
        return '\0';
      }
    }
    pCVar21->cleanup_entities[0].Id = ScriptParams[0];
    UVar13 = '\x03';
    goto LAB_004f7190;
  case 0x108:
    CollectParameters(this,1);
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
    if (((-1 < ScriptParams[0]) &&
        ((uint)CPools::ms_pObjectPool->m_aFlags[(uint)ScriptParams[0] >> 8] ==
         (ScriptParams[0] & 0xffU))) &&
       (pEntity = (CEntity *)(CPools::ms_pObjectPool->m_aStorage + ((uint)ScriptParams[0] >> 8)),
       pEntity != (CEntity *)0x0)) {
      CWorld::Remove(pEntity);
      CWorld::RemoveReferencesToDeletedObject(pEntity);
      (*(pEntity->super_CPlaceable)._vptr_CPlaceable[1])(pEntity);
    }
    IVar12 = ScriptParams[0];
    if (this->IsThisAMissionScript != '\0') {
      uVar25 = 0;
      uVar3 = (uint)ScriptParams[0] >> 8;
      pIVar28 = &CTheScripts::MissionCleanUp.cleanup_entities[0].Id;
      do {
                    /* Begin: inline void RemoveEntityFromList(CMissionCleanup * this, Int32 Id,
                       UInt8 Type)
                       Unresolved local var: UInt16 loop@[???] */
        if ((((cleanup_entity_struct *)(pIVar28 + -1))->Type == '\x03') && (*pIVar28 == IVar12)) {
                    /* Begin: inline CObject * GetAt(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
          if ((-1 < IVar12) && ((uint)CPools::ms_pObjectPool->m_aFlags[uVar3] == (IVar12 & 0xffU)))
          {
            pCVar9 = (CPhysical *)(CPools::ms_pObjectPool->m_aStorage + uVar3);
            if (pCVar9 != (CPhysical *)0x0) {
              puVar23 = CPools::ms_pObjectPool->m_aStorage[uVar3] + 0x28;
              uVar18 = *(ulong *)puVar23;
              uVar14 = (uint)uVar18;
              if (((uVar14 >> 0x12 & 1) != 0) &&
                 (*(ulong *)puVar23 = uVar18 & 0xfffffffffffbffff, (uVar14 >> 2 & 1) == 0)) {
                CPhysical::AddToMovingList(pCVar9);
              }
            }
          }
          *pIVar28 = 0;
          ((cleanup_entity_struct *)(pIVar28 + -1))->Type = '\0';
          CTheScripts::MissionCleanUp.Count = CTheScripts::MissionCleanUp.Count + 0xff;
        }
        uVar25 = uVar25 + 1;
        pIVar28 = pIVar28 + 2;
      } while (uVar25 < 0x4b);
      return '\0';
    }
    break;
  case 0x109:
    CollectParameters(this,2);
    CWorld::Players[ScriptParams[0]].Score =
         CWorld::Players[ScriptParams[0]].Score + ScriptParams[1];
    return '\0';
  case 0x10a:
    CollectParameters(this,2);
                    /* Begin: lexical_block_14
                       Unresolved local var: Int32 PlayerScore@[???] */
    LatestResult = ScriptParams[1] < CWorld::Players[ScriptParams[0]].Score;
    goto LAB_004f6d18;
  case 0x10b:
    CollectParameters(this,1);
    uVar3 = CWorld::Players[ScriptParams[0]].Score;
switchD_004f6eb8_default:
    ScriptParams[0] = uVar3;
    StoreParameters(this,1);
    break;
  case 0x10c:
    break;
  case 0x10d:
    CollectParameters(this,2);
    IVar12 = ScriptParams[1];
    goto LAB_004f69f8;
  case 0x10e:
    CollectParameters(this,2);
    CPlayerPed::SetWantedLevelNoDrop(CWorld::Players[ScriptParams[0]].pPed,ScriptParams[1]);
    break;
  case 0x10f:
    CollectParameters(this,2);
    pCVar10 = FindPlayerWanted(ScriptParams[0]);
    LatestResult = ScriptParams[1] < (int)pCVar10->m_WantedLevel;
    goto LAB_004f6d18;
  case 0x110:
    CollectParameters(this,1);
    IVar12 = 0;
LAB_004f69f8:
    CPlayerPed::SetWantedLevel(CWorld::Players[ScriptParams[0]].pPed,IVar12);
    break;
  case 0x111:
    CollectParameters(this,1);
    this->DeatharrestCheckEnabled = ScriptParams[0] == 1;
    return '\0';
  case 0x112:
    LatestResult = this->DoneDeatharrest != '\0';
    goto LAB_004f6d18;
  case 0x114:
    CollectParameters(this,3);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
                    /* Begin: inline CPedPool * GetPedPool(void) */
    if ((ScriptParams[0] < 0) ||
       ((uint)CPools::ms_pPedPool->m_aFlags[(uint)ScriptParams[0] >> 8] != (ScriptParams[0] & 0xffU)
       )) {
      this_01 = (CPed *)0x0;
    }
    else {
      this_01 = (CPed *)(CPools::ms_pPedPool->m_aStorage + ((uint)ScriptParams[0] >> 8));
    }
    CPed::GrantAmmo(this_01,ScriptParams[1],ScriptParams[2]);
    break;
  case 0x117:
    CollectParameters(this,1);
    LatestResult = CWorld::Players[ScriptParams[0]].PlayerState == '\x01';
    goto LAB_004f6d18;
  case 0x118:
    LatestResult = true;
    CollectParameters(this,1);
                    /* Begin: inline CPed * GetAt(CPool<CPed,_CCopPed> * this, int32 index) */
    if (-1 < ScriptParams[0]) {
                    /* Begin: inline CPedPool * GetPedPool(void) */
      uVar3 = (uint)ScriptParams[0] >> 8;
      if (((uint)CPools::ms_pPedPool->m_aFlags[uVar3] == (ScriptParams[0] & 0xffU)) &&
         (CPools::ms_pPedPool->m_aStorage + uVar3 != (StorageType *)0x0)) {
                    /* Begin: inline Bool8 IsPedDead(CRunningScript * this, CPed * pPed)
                       Begin: inline int32 GetPedState(CPed * this) */
        uVar3 = *(uint *)(CPools::ms_pPedPool->m_aStorage[uVar3] + 0x54c);
        LatestResult = uVar3 == 0x38 || (uVar3 & 0xfffffffe) == 0x36;
      }
      else {
LAB_004f6bb0:
        LatestResult = true;
      }
    }
    goto LAB_004f6d18;
  case 0x119:
    LatestResult = true;
    CollectParameters(this,1);
                    /* Begin: inline CVehicle * GetAt(CPool<CVehicle,_CPlane> * this, int32 index)
                        */
    if (-1 < ScriptParams[0]) {
                    /* Begin: inline CVehiclePool * GetVehiclePool(void) */
      uVar3 = (uint)ScriptParams[0] >> 8;
                    /* Begin: inline int32 GetStatus(CEntity * this) */
      if ((((uint)CPools::ms_pVehiclePool->m_aFlags[uVar3] != (ScriptParams[0] & 0xffU)) ||
          (pauVar24 = CPools::ms_pVehiclePool->m_aStorage, pauVar24 + uVar3 == (StorageType *)0x0))
         || ((pauVar24[uVar3][0x5a] & 0xf8) == 0x28)) goto LAB_004f6bb0;
      LatestResult = (bool)((byte)((uint)*(undefined4 *)(pauVar24[uVar3] + 0x568) >> 0x1e) & 1);
    }
    goto LAB_004f6d18;
  case 0x122:
    CollectParameters(this,1);
    if (((CWorld::Players[ScriptParams[0]].pPed)->super_CPed).m_nPedState != PED_DRIVING)
    goto LAB_004f6c0c;
    pCVar11 = CPad::GetPad(ScriptParams[0]);
    LatestResult = CPad::GetHorn(pCVar11,true);
LAB_004f6d18:
    UpdateCompareFlag(this,LatestResult);
    break;
  case 0x129:
    CollectParameters(this,3);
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
                    /* Begin: inline void
                       GetCorrectPedModelIndexForEmergencyServiceType(CRunningScript * this, Int32
                       PedType, Int32 * pPedModelIndex) */
    switch(ScriptParams[2]) {
    case 0x118:
    case 0x119:
    case 0x11a:
    case 0x11c:
      if (ScriptParams[1] != 6) break;
      ScriptParams[2] = 0;
LAB_004f7050:
      this_02 = CPed::operator_new(0x9c8);
      CCopPed::CCopPed(this_02,ScriptParams[2]);
      goto LAB_004f709c;
    case 0x11b:
      if (ScriptParams[1] == 6) {
        ScriptParams[2] = 7;
        goto LAB_004f7050;
      }
      break;
    case 0x11d:
      if (ScriptParams[1] == 6) {
        ScriptParams[2] = 2;
        goto LAB_004f7050;
      }
      break;
    case 0x11e:
      if (ScriptParams[1] == 6) {
        ScriptParams[2] = 4;
        goto LAB_004f7050;
      }
      break;
    case 0x11f:
      if (ScriptParams[1] == 6) {
        ScriptParams[2] = 5;
        goto LAB_004f7050;
      }
      break;
    default:
      if (ScriptParams[1] == 6) goto LAB_004f7050;
    }
    uVar3 = ScriptParams[1] | 1;
    this_02 = CPed::operator_new(0x988);
    if (uVar3 == 0x13) {
      CEmergencyPed::CEmergencyPed((CEmergencyPed *)this_02,ScriptParams[1],ScriptParams[2]);
    }
    else {
      CCivilianPed::CCivilianPed((CCivilianPed *)this_02,ScriptParams[1],ScriptParams[2]);
    }
LAB_004f709c:
    CPed::SetCharCreatedBy(&this_02->super_CPed,'\x02');
    pCVar1 = &(this_02->super_CPed).m_nPedFlags;
                    /* Begin: lexical_block_35 - Disjoint
                       Unresolved local var: CTaskSimpleCarSetPedInAsDriver task@[???] */
    *(ulong *)pCVar1 = *(ulong *)pCVar1 & 0xffffffff7fffffff;
    CTaskSimpleCarSetPedInAsDriver::CTaskSimpleCarSetPedInAsDriver
              ((CTaskSimpleCarSetPedInAsDriver *)local_c8,pCVar26,
               (CTaskUtilityLineUpPedWithCar *)0x0);
    local_98 = true;
    CTaskSimpleCarSetPedInAsDriver::ProcessPed
              ((CTaskSimpleCarSetPedInAsDriver *)local_c8,&this_02->super_CPed);
    CTaskSimpleCarSetPedInAsDriver::~CTaskSimpleCarSetPedInAsDriver
              ((CTaskSimpleCarSetPedInAsDriver *)local_c8);
    CWorld::Add((CEntity *)this_02);
                    /* Begin: inline CPedPool * GetPedPool(void) */
    CPopulation::ms_nTotalMissionPeds = CPopulation::ms_nTotalMissionPeds + 1;
                    /* Begin: inline int32 GetIndex(CPool<CPed,_CCopPed> * this, CPed * pT)
                       Unresolved local var: int32 index@[???] */
    iVar8 = (int)((long)this_02 - (long)CPools::ms_pPedPool->m_aStorage >> 3);
    ScriptParams[0] = (uint)CPools::ms_pPedPool->m_aFlags[iVar8 * 0x39409d09] | iVar8 * 0x409d0900;
    StoreParameters(this,1);
    if (this->IsThisAMissionScript != '\0') {
      pCVar21 = &CTheScripts::MissionCleanUp;
      uVar25 = 0;
                    /* Begin: inline void AddEntityToList(CMissionCleanup * this, Int32 Id, UInt8
                       Type)
                       Begin: inline cleanup_entity_struct * FindFree(CMissionCleanup * this)
                       Unresolved local var: UInt16 Index@[???]
                       Unresolved local var: cleanup_entity_struct * Curr@[???] */
      while (pCVar21->cleanup_entities[0].Type != '\0') {
        uVar25 = uVar25 + 1;
        pCVar21 = (CMissionCleanup *)(pCVar21->cleanup_entities + 1);
        if (0x4a < uVar25) {
          return '\0';
        }
      }
      pCVar21->cleanup_entities[0].Id = ScriptParams[0];
      UVar13 = '\x02';
LAB_004f7190:
      pCVar21->cleanup_entities[0].Type = UVar13;
      CTheScripts::MissionCleanUp.Count = CTheScripts::MissionCleanUp.Count + '\x01';
      return '\0';
    }
  }
  return '\0';
LAB_004f7260:
  uVar3 = CTheScripts::StoreVehicleIndex;
  CTheScripts::StoreVehicleWasRandom = '\x01';
  pCVar21->cleanup_entities[0].Id = CTheScripts::StoreVehicleIndex;
  pCVar21->cleanup_entities[0].Type = '\x01';
  CTheScripts::MissionCleanUp.Count = CTheScripts::MissionCleanUp.Count + '\x01';
  goto switchD_004f6eb8_default;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4f6348` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 1 | `0x4f6350` | **CALL** | `` | `(ram, 0x330fa0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 2 | `0x4f6350` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4f6350` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4f6350` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4f6350` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4f6350` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4f6350` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4f6350` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4f6350` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4f6350` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4f6350` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4f6350` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4f6350` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4f6350` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4f6354` | **BRANCH** | `` | `(ram, 0x4f7288, 1)` | Unconditional jump to target address |
| 16 | `0x4f635c` | **CALL** | `` | `(ram, 0x3286c0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 17 | `0x4f635c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4f635c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4f635c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4f635c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4f635c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4f635c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4f635c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4f635c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4f635c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4f635c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4f635c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4f635c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4f635c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4f6360` | **BRANCH** | `` | `(ram, 0x4f7288, 1)` | Unconditional jump to target address |
| 31 | `0x4f636c` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 32 | `0x4f636c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4f636c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4f636c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4f636c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4f636c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4f636c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4f636c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4f636c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4f636c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4f636c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4f636c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4f636c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4f636c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4f636c` | **COPY** | `(unique, 0x100011ae, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 46 | `0x4f637c` | **INT_AND** | `(unique, 0x24300, 4)` | `(ram, 0xb001ac, 4), (const, 0xffff, 4)` | Bitwise AND |
| 47 | `0x4f6380` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 48 | `0x4f6380` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x4f6380` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4f6380` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4f6380` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4f6380` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4f6380` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4f6380` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4f6380` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4f6380` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4f6380` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4f6380` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4f6380` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4f6380` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4f6380` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4f6380` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x4f6384` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 64 | `0x4f6384` | **CBRANCH** | `` | `(ram, 0x4f6ecc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x4f638c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x9, 4)` | Unsigned integer less-than (<) |
| 66 | `0x4f638c` | **CBRANCH** | `` | `(ram, 0x4f6f04, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 67 | `0x4f6394` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x74a00, 2), (const, 0x1, 2)` | Integer addition |
| 68 | `0x4f639c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 69 | `0x4f639c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4f639c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4f639c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4f639c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4f639c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4f639c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4f639c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4f639c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4f639c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4f639c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4f639c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4f639c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4f639c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4f639c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4f63a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 84 | `0x4f63a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4f63a0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4f63a0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x4f63a0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x4f63a0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4f63a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4f63a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4f63a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4f63a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4f63a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4f63a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4f63a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4f63a0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4f63a0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4f63b0` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 99 | `0x4f63b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4f63b0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4f63b0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4f63b0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4f63b0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4f63b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4f63b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4f63b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4f63b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4f63b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4f63b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4f63b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4f63b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x989, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4f63b0` | **COPY** | `(unique, 0x1000119e, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 113 | `0x4f63b8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaa2030, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x4f63c4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000564, 8)` | Load value from memory address |
| 115 | `0x4f63c4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 116 | `0x4f63c4` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(ram, 0xaa2030, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x4f63c4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xaa2030, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x4f63cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 119 | `0x4f63d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x4f63d0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100011be, 8), (unique, 0x100011c6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x4f63d0` | **COPY** | `(unique, 0x100011be, 8)` | `(unique, 0x10001437, 8)` | Direct copy/assignment of a value |
| 122 | `0x4f63d0` | **COPY** | `(unique, 0x100011c6, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 123 | `0x4f63d0` | **CAST** | `(unique, 0x10001437, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 124 | `0x4f63d4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 125 | `0x4f63d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000574, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 126 | `0x4f63d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4f63d8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4f63d8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4f63d8` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4f63d8` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4f63d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x4f63d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4f63d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x4f63d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4f63d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4f63d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4f63d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4f63d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4f63d8` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x4f63e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000057c, 8)` | Load value from memory address |
| 141 | `0x4f63e0` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x1000119e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x4f63e8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100004ac, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 143 | `0x4f63e8` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(const, 0x0, 8), (const, 0xaa2038, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x4f63ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 145 | `0x4f63ec` | **CBRANCH** | `` | `(ram, 0x4f63f8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x4f63f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 147 | `0x4f63f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000119e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x4f63f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 149 | `0x4f63f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4f63f4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4f63f4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4f63f4` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4f63f4` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x4f63f4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x4f63f4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x4f63f4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x4f63f4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x4f63f4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x4f63f4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x4f63f4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x4f63f4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x4f63f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x4f63f8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4f63f8` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4f63f8` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4f63f8` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4f63f8` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4f63f8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4f63f8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x4f63f8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4f63f8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4f63f8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4f63f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x4f63f8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x4f63f8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x4f6404` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000119e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x4f6410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 178 | `0x4f6410` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4f6410` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4f6410` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4f6410` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4f6410` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4f6410` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4f6410` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4f6410` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4f6410` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4f6410` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4f6410` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4f6410` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4f6410` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4f6410` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x1000119e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x4f6410` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000594, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x4f6414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 194 | `0x4f6414` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4f6414` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4f6414` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4f6414` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4f6414` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4f6414` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4f6414` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4f6414` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4f6414` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4f6414` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4f6414` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4f6414` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4f6414` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x4f6414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000119e, 8), (const, 0x11c, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x4f6418` | **COPY** | `(unique, 0x100010f2, 8)` | `(unique, 0x1000119e, 8)` | Direct copy/assignment of a value |
| 209 | `0x4f6418` | **CALLOTHER** | `(unique, 0x1000115a, 8)` | `(const, 0x10000000, 4), (const, 0x7d775f2004f6418, 8)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 210 | `0x4f6418` | **CALLOTHER** | `` | `(const, 0x10000003, 4), (unique, 0x1000111a, 8), (unique, 0x1000115a,...` | Special/user-defined call (intrinsic, syscall, etc.) |
| 211 | `0x4f6418` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3c16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4f6418` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3c16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4f6418` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3c16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4f6418` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3c16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4f6418` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3c16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4f6418` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3c16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4f6418` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3c16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4f6418` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3c16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4f6418` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x3c16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4f6418` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x3c16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4f6418` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x3c16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4f6418` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3c16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4f6418` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3c16, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4f641c` | **PTRSUB** | `(unique, 0x1000111a, 8)` | `(unique, 0x100010f2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4f6420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8), (const, 0x0, 8)` | Store value to memory address |
| 226 | `0x4f6420` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4f6420` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4f6420` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4f6420` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4f6420` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4f6420` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4f6420` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4f6420` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4f6420` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4f6420` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4f6420` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4f6420` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4f6420` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4f6420` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x1000119e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x4f6424` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 241 | `0x4f6424` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4f6424` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4f6424` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4f6424` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4f6424` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4f6424` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4f6424` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4f6424` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4f6424` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4f6424` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4f6424` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4f6424` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4f6424` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4f642c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000119e, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x4f6438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001162, 8), (const, 0x0, 1)` | Store value to memory address |
| 256 | `0x4f6438` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4f6438` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4f6438` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4f6438` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4f6438` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4f6438` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4f6438` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4f6438` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4f6438` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4f6438` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4f6438` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4f6438` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4f6438` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4f6438` | **PTRSUB** | `(unique, 0x10001162, 8)` | `(unique, 0x100010f2, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x4f6438` | **PTRSUB** | `(unique, 0x1000116a, 8)` | `(unique, 0x100010f2, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x4f6438` | **PTRSUB** | `(unique, 0x10001172, 8)` | `(unique, 0x100010f2, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x4f6438` | **PTRSUB** | `(unique, 0x1000117a, 8)` | `(unique, 0x100010f2, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x4f6438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000116a, 8), (const, 0x0, 1)` | Store value to memory address |
| 274 | `0x4f6438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001172, 8), (const, 0x0, 1)` | Store value to memory address |
| 275 | `0x4f6438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000117a, 8), (const, 0x0, 1)` | Store value to memory address |
| 276 | `0x4f643c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 277 | `0x4f643c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4f643c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4f643c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4f643c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4f643c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4f643c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4f643c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4f643c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x4f643c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x4f643c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x4f643c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x4f643c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x4f643c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x4f643c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000119e, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x4f6440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 292 | `0x4f6440` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4f6440` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4f6440` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4f6440` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4f6440` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4f6440` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4f6440` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4f6440` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4f6440` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4f6440` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4f6440` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4f6440` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4f6440` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4f6440` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000119e, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x4f6444` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 307 | `0x4f6444` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4f6444` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4f6444` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4f6444` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4f6444` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4f6444` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4f6444` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4f6444` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4f6444` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4f6444` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4f6444` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4f6444` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4f6444` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4f6448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 321 | `0x4f6448` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4f6448` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4f6448` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4f6448` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4f6448` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4f6448` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4f6448` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4f6448` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4f6448` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x4f6448` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x4f6448` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x4f6448` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x4f6448` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4f6448` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000119e, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x4f644c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 336 | `0x4f644c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4f644c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4f644c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4f644c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4f644c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4f644c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4f644c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4f644c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4f644c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4f644c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x4f644c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x4f644c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x4f644c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x9fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x4f644c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000119e, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x4f6450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 351 | `0x4f6450` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x4f6450` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x4f6450` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x4f6450` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x4f6450` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x4f6450` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x4f6450` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x4f6450` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x4f6450` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x4f6450` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x4f6450` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x4f6450` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x4f6450` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa00, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x4f6450` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000119e, 8), (const, 0x12c, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x4f6454` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 366 | `0x4f6454` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x4f6454` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x4f6454` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4f6454` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4f6454` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4f6454` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4f6454` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4f6454` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4f6454` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4f6454` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4f6454` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4f6454` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4f6454` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4f6454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000119e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x4f6464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001182, 8), (const, 0x0, 2)` | Store value to memory address |
| 381 | `0x4f6464` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4f6464` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4f6464` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4f6464` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4f6464` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4f6464` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4f6464` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4f6464` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4f6464` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4f6464` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4f6464` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4f6464` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4f6464` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4f6464` | **PTRSUB** | `(unique, 0x10001182, 8)` | `(unique, 0x100010f2, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x4f6464` | **PTRSUB** | `(unique, 0x1000118a, 8)` | `(unique, 0x100010f2, 8), (const, 0x122, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x4f6464` | **PTRSUB** | `(unique, 0x10001192, 8)` | `(unique, 0x100010f2, 8), (const, 0x123, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x4f6464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000118a, 8), (const, 0x0, 1)` | Store value to memory address |
| 398 | `0x4f6464` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001192, 8), (const, 0x1, 1)` | Store value to memory address |
| 399 | `0x4f646c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000614, 8), (ram, 0xaa2028, 8)` | Store value to memory address |
| 400 | `0x4f646c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 401 | `0x4f646c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4f646c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4f646c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4f646c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4f646c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4f646c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4f646c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4f646c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4f646c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4f646c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4f646c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4f646c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4f646c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4f646c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4f646c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4f646c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4f646c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4f646c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4f646c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4f646c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4f646c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4f646c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4f646c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4f646c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4f646c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa0f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4f646c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4f646c` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0x1000119e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x4f646c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000119e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x4f6474` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xaa2028, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 430 | `0x4f6474` | **CBRANCH** | `` | `(ram, 0x4f647c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 431 | `0x4f6478` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000119e, 8)` | Store value to memory address |
| 432 | `0x4f6478` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4f6478` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4f6478` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4f6478` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4f6478` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4f6478` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4f6478` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4f6478` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4f6478` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4f6478` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4f6478` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4f6478` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4f6478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xaa2028, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x4f647c` | **COPY** | `(ram, 0xaa2028, 8)` | `(unique, 0x1000119e, 8)` | Direct copy/assignment of a value |
| 446 | `0x4f647c` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x4f647c` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x4f647c` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x4f647c` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x4f647c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x4f647c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x4f647c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x4f647c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x4f647c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x4f647c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x4f647c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x4f647c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x4f6488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 459 | `0x4f6488` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4f6488` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4f6488` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4f6488` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4f6488` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4f6488` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4f6488` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4f6488` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4f6488` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4f6488` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4f6488` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4f6488` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4f6488` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4f6488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000119e, 8), (const, 0x114, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x4f6490` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 474 | `0x4f6490` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x4f6494` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 476 | `0x4f6494` | **CBRANCH** | `` | `(ram, 0x4f7288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 477 | `0x4f64a0` | **CALL** | `` | `(ram, 0x4efc7c, 8), (unique, 0x100004b4, 8)` | Direct function call |
| 478 | `0x4f64a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4f64a0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4f64a0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4f64a0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4f64a0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4f64a0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4f64a0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4f64a0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4f64a0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4f64a0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4f64a0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4f64a0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x4f64a0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x984, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4f64a0` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x4f64a4` | **BRANCH** | `` | `(ram, 0x4f7288, 1)` | Unconditional jump to target address |
| 493 | `0x4f64b0` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 494 | `0x4f64b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4f64b0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4f64b0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4f64b0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4f64b0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4f64b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4f64b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4f64b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4f64b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4f64b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4f64b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4f64b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4f64b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x807, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4f64cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063c, 8)` | Load value from memory address |
| 508 | `0x4f64cc` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x4f64d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100013c3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 510 | `0x4f64d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 511 | `0x4f64d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 512 | `0x4f64d4` | **CAST** | `(unique, 0x100013c3, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 513 | `0x4f64dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 514 | `0x4f64dc` | **PTRADD** | `(unique, 0x10000ce1, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 515 | `0x4f64dc` | **PTRSUB** | `(unique, 0x10000ce9, 8)` | `(unique, 0x10000ce1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x4f64dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ce9, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x4f64e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000416, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 518 | `0x4f64e0` | **CBRANCH** | `` | `(ram, 0x4f6d20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 519 | `0x4f64e0` | **INT_AND** | `(unique, 0x10000416, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 520 | `0x4f64e4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 521 | `0x4f64e8` | **BRANCH** | `` | `(ram, 0x4f6d2c, 1)` | Unconditional jump to target address |
| 522 | `0x4f64fc` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 523 | `0x4f64fc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4f64fc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4f64fc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4f64fc` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4f64fc` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4f64fc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4f64fc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4f64fc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4f64fc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4f64fc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4f64fc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4f64fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4f64fc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4f650c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 537 | `0x4f650c` | **CBRANCH** | `` | `(ram, 0x4f6c60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 538 | `0x4f6518` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100013b3, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 539 | `0x4f6518` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 540 | `0x4f6518` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 541 | `0x4f6518` | **CAST** | `(unique, 0x100013b3, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 542 | `0x4f6520` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x4f6520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x4f6524` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 545 | `0x4f6524` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 546 | `0x4f6528` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 547 | `0x4f6528` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 548 | `0x4f6528` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 549 | `0x4f652c` | **CBRANCH** | `` | `(ram, 0x4f6c60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 550 | `0x4f6530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8)` | Load value from memory address |
| 551 | `0x4f6530` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x4f6538` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x4f6540` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 554 | `0x4f6540` | **CBRANCH** | `` | `(ram, 0x4f6c6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 555 | `0x4f6550` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 556 | `0x4f6550` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4f6550` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4f6550` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4f6550` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4f6550` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4f6550` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4f6550` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4f6550` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4f6550` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4f6550` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4f6550` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4f6550` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4f6550` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x73a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4f656c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000654, 8)` | Load value from memory address |
| 570 | `0x4f656c` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x4f6574` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000139f, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 572 | `0x4f6574` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 573 | `0x4f6574` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 574 | `0x4f6574` | **CAST** | `(unique, 0x1000139f, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 575 | `0x4f657c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 576 | `0x4f657c` | **PTRADD** | `(unique, 0x10000d09, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x4f657c` | **PTRSUB** | `(unique, 0x10000d11, 8)` | `(unique, 0x10000d09, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x4f657c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d11, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 579 | `0x4f6580` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000041f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 580 | `0x4f6580` | **CBRANCH** | `` | `(ram, 0x4f6c0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 581 | `0x4f6580` | **INT_AND** | `(unique, 0x1000041f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 582 | `0x4f658c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100013a3, 8)` | Load value from memory address |
| 583 | `0x4f658c` | **PTRADD** | `(unique, 0x10000d29, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 584 | `0x4f658c` | **PTRSUB** | `(unique, 0x10000d31, 8)` | `(unique, 0x10000d29, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x4f658c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d31, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 586 | `0x4f658c` | **CAST** | `(unique, 0x100013a3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 587 | `0x4f6590` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 588 | `0x4f6590` | **CBRANCH** | `` | `(ram, 0x4f6c0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 589 | `0x4f6594` | **INT_ADD** | `(unique, 0x100013ab, 8)` | `(register, 0x4048, 8), (const, 0x32, 8)` | Integer addition |
| 590 | `0x4f6594` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 591 | `0x4f6594` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100013ab, 8)` | Type cast without changing bit representation |
| 592 | `0x4f659c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 593 | `0x4f659c` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 594 | `0x4f65a0` | **CBRANCH** | `` | `(ram, 0x4f6c0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 595 | `0x4f65b0` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 596 | `0x4f65b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4f65b0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4f65b0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4f65b0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4f65b0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4f65b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4f65b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4f65b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4f65b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4f65b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4f65b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4f65b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4f65b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x712, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4f65cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000065c, 8)` | Load value from memory address |
| 610 | `0x4f65cc` | **PTRSUB** | `(unique, 0x1000065c, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x4f65d4` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x10001393, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 612 | `0x4f65d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 613 | `0x4f65d4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 614 | `0x4f65d4` | **CAST** | `(unique, 0x10001393, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 615 | `0x4f65dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 616 | `0x4f65dc` | **PTRADD** | `(unique, 0x10000d49, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 617 | `0x4f65dc` | **PTRSUB** | `(unique, 0x10000d51, 8)` | `(unique, 0x10000d49, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 618 | `0x4f65dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d51, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 619 | `0x4f65e0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000420, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 620 | `0x4f65e0` | **CBRANCH** | `` | `(ram, 0x4f6c0c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 621 | `0x4f65e0` | **INT_AND** | `(unique, 0x10000420, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 622 | `0x4f65ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001397, 8)` | Load value from memory address |
| 623 | `0x4f65ec` | **PTRADD** | `(unique, 0x10000d69, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x4f65ec` | **PTRSUB** | `(unique, 0x10000d71, 8)` | `(unique, 0x10000d69, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x4f65ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000d71, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 626 | `0x4f65ec` | **CAST** | `(unique, 0x10001397, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 627 | `0x4f65f0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 628 | `0x4f65f0` | **CBRANCH** | `` | `(ram, 0x4f6630, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 629 | `0x4f6600` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 630 | `0x4f6600` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4f6600` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4f6600` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4f6600` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4f6600` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4f6600` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4f6600` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4f6600` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4f6600` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4f6600` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4f6600` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4f6600` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4f6600` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4f6614` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x319320, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 644 | `0x4f6614` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 645 | `0x4f6614` | **SUBPIECE** | `(register, 0x4010, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 646 | `0x4f6614` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4f6614` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x4f6614` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4f6614` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4f6614` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4f6614` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4f6614` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4f6614` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4f6614` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4f6614` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4f6614` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4f6614` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4f6614` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4f661c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 660 | `0x4f661c` | **CBRANCH** | `` | `(ram, 0x4f6c0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 661 | `0x4f6624` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 662 | `0x4f6624` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4f6624` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4f6624` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4f6624` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4f6624` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4f6624` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4f6624` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4f6624` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4f6624` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4f6624` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4f6624` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4f6624` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4f6624` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x707, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4f6628` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 676 | `0x4f6628` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x113, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x4f662c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 678 | `0x4f662c` | **CBRANCH** | `` | `(ram, 0x4f6c0c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 679 | `0x4f6630` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 680 | `0x4f6630` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x4f6630` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x4f6630` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x4f6630` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x4f6630` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x4f6630` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x4f6630` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x4f6630` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x4f6630` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x4f6630` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x4f6630` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 691 | `0x4f6630` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x4f6630` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x4f6634` | **BRANCH** | `` | `(ram, 0x4f6d14, 1)` | Unconditional jump to target address |
| 694 | `0x4f6640` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 695 | `0x4f6640` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4f6640` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4f6640` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4f6640` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4f6640` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4f6640` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4f6640` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4f6640` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4f6640` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4f6640` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4f6640` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4f6640` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4f6640` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4f6654` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x319320, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 709 | `0x4f6654` | **SUBPIECE** | `(register, 0x4008, 2)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 710 | `0x4f6654` | **SUBPIECE** | `(register, 0x4010, 2)` | `(ram, 0xb001b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 711 | `0x4f6654` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4f6654` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4f6654` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4f6654` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4f6654` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4f6654` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4f6654` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4f6654` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4f6654` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4f6654` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4f6654` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4f6654` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4f6654` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4f6658` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 725 | `0x4f6660` | **BRANCH** | `` | `(ram, 0x4f727c, 1)` | Unconditional jump to target address |
| 726 | `0x4f6660` | **COPY** | `(unique, 0x100011f6, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 727 | `0x4f6660` | **COPY** | `(unique, 0x10001216, 4)` | `(unique, 0x7cb00, 4)` | Direct copy/assignment of a value |
| 728 | `0x4f666c` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x4, 2)` | Direct function call |
| 729 | `0x4f666c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4f666c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4f666c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4f666c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4f666c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4f666c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4f666c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4f666c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4f666c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4f666c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4f666c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4f666c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4f666c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x52f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4f667c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 743 | `0x4f667c` | **CBRANCH** | `` | `(ram, 0x4f6698, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 744 | `0x4f667c` | **COPY** | `(unique, 0x100011ce, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 745 | `0x4f6688` | **INT_2COMP** | `(unique, 0x56900, 4)` | `(ram, 0xb001ac, 4)` | Two's complement negation (unary minus) |
| 746 | `0x4f6690` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(unique, 0x56900, 4)` | Sign-extend integer to a larger bit-width |
| 747 | `0x4f6694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 748 | `0x4f6694` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(const, 0x0, 8), (const, 0xaf8404, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x4f6694` | **PTRADD** | `(unique, 0x10000c14, 8)` | `(unique, 0x100004cc, 8), (unique, 0x6db00, 8), (const, 0x1c, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x4f6694` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c14, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x4f6698` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x100011ce, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x4f66a4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 753 | `0x4f66a4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 754 | `0x4f66a4` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x4f66a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004dc, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 756 | `0x4f66ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 757 | `0x4f66ac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4f66ac` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4f66ac` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4f66ac` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4f66ac` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4f66ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4f66ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4f66ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4f66ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4f66ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4f66ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4f66ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x4f66ac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x4f66ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x4f66b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32a380, 8), (register, 0x4000, 4), (const, 0x0, 1)` | Direct function call |
| 772 | `0x4f66b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4f66b0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4f66b0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4f66b0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4f66b0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4f66b0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4f66b0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4f66b0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4f66b0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4f66b0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4f66b0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4f66b0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4f66b0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x55b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4f66b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 786 | `0x4f66b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x117, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x4f66bc` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 788 | `0x4f66c0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 789 | `0x4f66c0` | **CBRANCH** | `` | `(ram, 0x4f66d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 790 | `0x4f66c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 791 | `0x4f66c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x119, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x4f66c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xff, 1)` | Integer inequality comparison (!=) |
| 793 | `0x4f66d0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 794 | `0x4f66d0` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 795 | `0x4f66d0` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x6, 1)` | Direct copy/assignment of a value |
| 796 | `0x4f66d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 797 | `0x4f66d4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (register, 0x4048, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x4f66d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4f66d4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4f66d4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4f66d4` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4f66d4` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4f66d4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4f66d4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4f66d4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4f66d4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4f66d4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4f66d4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4f66d4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4f66d4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x579, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4f66d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x4f66d4` | **COPY** | `(unique, 0x100011b6, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 813 | `0x4f66d4` | **COPY** | `(unique, 0x100011ba, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 814 | `0x4f66dc` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10001313, 4)` | Direct copy/assignment of a value |
| 815 | `0x4f66dc` | **CAST** | `(unique, 0x10001313, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 816 | `0x4f66e4` | **COPY** | `(register, 0x5120, 4)` | `(unique, 0x10001317, 4)` | Direct copy/assignment of a value |
| 817 | `0x4f66e4` | **CAST** | `(unique, 0x10001317, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 818 | `0x4f66ec` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(unique, 0x1000131b, 4), (const, 0xc2c80000, 4)` | Floating-point less-than-or-equal |
| 819 | `0x4f66ec` | **CBRANCH** | `` | `(ram, 0x4f6700, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 820 | `0x4f66ec` | **COPY** | `(unique, 0x100011d2, 4)` | `(unique, 0x1000131f, 4)` | Direct copy/assignment of a value |
| 821 | `0x4f66ec` | **CAST** | `(unique, 0x1000131b, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 822 | `0x4f66ec` | **CAST** | `(unique, 0x1000131f, 4)` | `(ram, 0xb001b8, 4)` | Type cast without changing bit representation |
| 823 | `0x4f66f8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ab70, 8), (unique, 0x10001323, 4), (unique, 0x10001327, 4)` | Direct function call |
| 824 | `0x4f66f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4f66f8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4f66f8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4f66f8` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4f66f8` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4f66f8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4f66f8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4f66f8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4f66f8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4f66f8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4f66f8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4f66f8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4f66f8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4f66f8` | **CAST** | `(unique, 0x10001323, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 838 | `0x4f66f8` | **CAST** | `(unique, 0x10001327, 4)` | `(ram, 0xb001b4, 4)` | Type cast without changing bit representation |
| 839 | `0x4f6700` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x100011d2, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x4f6700` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x4f6700` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x4f6700` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x4f6700` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x4f6700` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x4f6700` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x4f6700` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x4f6700` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x4f6700` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x4f6700` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x4f6700` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x4f6700` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x4f6700` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x4f6704` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x325e20, 8), (unique, 0x1000132b, 8)` | Direct function call |
| 854 | `0x4f6704` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4f6704` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4f6704` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4f6704` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4f6704` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4f6704` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4f6704` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4f6704` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4f6704` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4f6704` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4f6704` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4f6704` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4f6704` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4f6704` | **CAST** | `(unique, 0x1000132b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 868 | `0x4f6708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 869 | `0x4f6708` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x4f6708` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0x10000694, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x4f6708` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0x100006a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x4f6708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x4f670c` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 874 | `0x4f6710` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 875 | `0x4f6710` | **CBRANCH** | `` | `(ram, 0x4f6ed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 876 | `0x4f6714` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000133b, 4)` | Store value to memory address |
| 877 | `0x4f6714` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4f6714` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4f6714` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4f6714` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4f6714` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4f6714` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4f6714` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4f6714` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4f6714` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4f6714` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4f6714` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4f6714` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4f6714` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4f6714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 891 | `0x4f6714` | **CAST** | `(unique, 0x1000133b, 4)` | `(unique, 0x100011b6, 4)` | Type cast without changing bit representation |
| 892 | `0x4f6718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 893 | `0x4f6718` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x4f6718` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100006d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x4f6718` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x100006e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x4f6718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x4f671c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000133f, 4)` | Store value to memory address |
| 898 | `0x4f671c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4f671c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4f671c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4f671c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4f671c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4f671c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4f671c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4f671c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4f671c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4f671c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4f671c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4f671c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4f671c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4f671c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x4f671c` | **CAST** | `(unique, 0x1000133f, 4)` | `(unique, 0x100011ba, 4)` | Type cast without changing bit representation |
| 913 | `0x4f6720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 914 | `0x4f6720` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x4f6720` | **PTRSUB** | `(unique, 0x10000724, 8)` | `(unique, 0x10000714, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x4f6720` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0x10000724, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x4f6720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000734, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x4f6724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 919 | `0x4f6724` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4f6724` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4f6724` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4f6724` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4f6724` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4f6724` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4f6724` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4f6724` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4f6724` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4f6724` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4f6724` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4f6724` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4f6724` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4f6724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x4f6728` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 934 | `0x4f6728` | **PTRSUB** | `(unique, 0x10000754, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x4f6728` | **PTRSUB** | `(unique, 0x10000764, 8)` | `(unique, 0x10000754, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x4f6728` | **PTRSUB** | `(unique, 0x10000774, 8)` | `(unique, 0x10000764, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x4f6728` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000774, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x4f672c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 939 | `0x4f672c` | **CBRANCH** | `` | `(ram, 0x4f6ee0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 940 | `0x4f6730` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 941 | `0x4f6730` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 942 | `0x4f6730` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x4f6730` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x4f6734` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 945 | `0x4f6734` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 946 | `0x4f6744` | **CALL** | `` | `(ram, 0x319cb0, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 947 | `0x4f6744` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4f6744` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4f6744` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4f6744` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4f6744` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4f6744` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4f6744` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4f6744` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4f6744` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4f6744` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4f6744` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4f6744` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4f6744` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4f6748` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 961 | `0x4f6748` | **PTRSUB** | `(unique, 0x100007a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x4f6748` | **PTRSUB** | `(unique, 0x100007b4, 8)` | `(unique, 0x100007a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x4f6748` | **PTRSUB** | `(unique, 0x100007c4, 8)` | `(unique, 0x100007b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x4f6748` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x4f674c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 966 | `0x4f674c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 967 | `0x4f674c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x4f674c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x4f6750` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 970 | `0x4f6750` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x4f6754` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | Floating-point addition |
| 972 | `0x4f6758` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point addition |
| 973 | `0x4f675c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 974 | `0x4f6760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 975 | `0x4f6760` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 976 | `0x4f6760` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4f6760` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4f6760` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4f6760` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4f6760` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4f6760` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4f6760` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x4f6760` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x4f6760` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x4f6760` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x4f6760` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4f6760` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4f6760` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4f6760` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4f6760` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4f6760` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4f6760` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4f6760` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4f6760` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4f6760` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4f6760` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4f6760` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4f6760` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4f6760` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4f6760` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4f6760` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x614, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4f6760` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x4f6760` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x4f6764` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1005 | `0x4f6764` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4f6764` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4f6764` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4f6764` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4f6764` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4f6764` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4f6764` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4f6764` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4f6764` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4f6764` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4f6764` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4f6764` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4f6764` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x616, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4f6764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x4f6768` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1020 | `0x4f6768` | **PTRSUB** | `(unique, 0x1000080c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1021 | `0x4f6768` | **PTRSUB** | `(unique, 0x1000081c, 8)` | `(unique, 0x1000080c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x4f6768` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000081c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x4f677c` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1024 | `0x4f677c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4f677c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4f677c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4f677c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x4f677c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4f677c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4f677c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4f677c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4f677c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4f677c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4f677c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4f677c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4f677c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x454, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4f6794` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 1038 | `0x4f6794` | **CBRANCH** | `` | `(ram, 0x4f67e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1039 | `0x4f679c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100012db, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1040 | `0x4f679c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1041 | `0x4f679c` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1042 | `0x4f679c` | **CAST** | `(unique, 0x100012db, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1043 | `0x4f67a0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1044 | `0x4f67a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x4f67a4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1046 | `0x4f67a4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1047 | `0x4f67a8` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1048 | `0x4f67a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 1049 | `0x4f67a8` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1050 | `0x4f67ac` | **CBRANCH** | `` | `(ram, 0x4f67e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1051 | `0x4f67b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000083c, 8)` | Load value from memory address |
| 1052 | `0x4f67b0` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1053 | `0x4f67b8` | **PTRADD** | `(unique, 0x100012df, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1054 | `0x4f67b8` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100012df, 8)` | Type cast without changing bit representation |
| 1055 | `0x4f67bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1056 | `0x4f67bc` | **CBRANCH** | `` | `(ram, 0x4f67e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1057 | `0x4f67c4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (register, 0x40a0, 8)` | Direct function call |
| 1058 | `0x4f67c4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4f67c4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4f67c4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4f67c4` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4f67c4` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4f67c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4f67c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4f67c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4f67c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4f67c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4f67c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4f67c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4f67c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x487, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4f67cc` | **CALL** | `` | `(ram, 0x32e610, 8), (register, 0x40a0, 8)` | Direct function call |
| 1072 | `0x4f67cc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4f67cc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4f67cc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4f67cc` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4f67cc` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4f67cc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4f67cc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4f67cc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4f67cc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4f67cc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4f67cc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4f67cc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4f67cc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x48a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4f67d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d91, 8)` | Load value from memory address |
| 1086 | `0x4f67d0` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x4f67d0` | **PTRSUB** | `(unique, 0x10000d91, 8)` | `(unique, 0x10000844, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1088 | `0x4f67d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1089 | `0x4f67d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1090 | `0x4f67dc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 1091 | `0x4f67dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4f67dc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4f67dc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4f67dc` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4f67dc` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4f67dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4f67dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4f67dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4f67dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4f67dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4f67dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4f67dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4f67dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x492, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4f67e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1105 | `0x4f67e0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x4f67e0` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x4f67e0` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x4f67e0` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x4f67e0` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x4f67e0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x4f67e0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x4f67e0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1113 | `0x4f67e0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1114 | `0x4f67e0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1115 | `0x4f67e0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1116 | `0x4f67e0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1117 | `0x4f67e0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1118 | `0x4f67e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x4f67e0` | **COPY** | `(unique, 0x100011b2, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 1120 | `0x4f67e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1121 | `0x4f67e4` | **CBRANCH** | `` | `(ram, 0x4f7288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1122 | `0x4f67f4` | **COPY** | `(register, 0x4098, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1123 | `0x4f67f8` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100012e7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1124 | `0x4f67f8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1125 | `0x4f67f8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1126 | `0x4f67f8` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1127 | `0x4f67f8` | **CAST** | `(unique, 0x100012e7, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1128 | `0x4f6800` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x4f6800` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x4f6800` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000854, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x4f6804` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d99, 8)` | Load value from memory address |
| 1132 | `0x4f6804` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x4f6804` | **MULTIEQUAL** | `(register, 0x4098, 2)` | `(register, 0x4098, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x4f6804` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1135 | `0x4f6804` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1136 | `0x4f6804` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x4f6804` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1138 | `0x4f6804` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x4f6804` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x4f6804` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x4f6804` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x4f6804` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x4f6804` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x4f6804` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x4f6804` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1146 | `0x4f6804` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1147 | `0x4f6804` | **PTRADD** | `(unique, 0x100012eb, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1148 | `0x4f6804` | **PTRSUB** | `(unique, 0x10000d99, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x4f6804` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100012eb, 8)` | Type cast without changing bit representation |
| 1150 | `0x4f6808` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 1151 | `0x4f680c` | **CBRANCH** | `` | `(ram, 0x4f6874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x4f6810` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1153 | `0x4f6814` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x100011b2, 4)` | Integer equality comparison (==) |
| 1154 | `0x4f6818` | **CBRANCH** | `` | `(ram, 0x4f6874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1155 | `0x4f681c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100011b2, 4)` | Signed integer less-than (<) |
| 1156 | `0x4f681c` | **CBRANCH** | `` | `(ram, 0x4f6860, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x4f6824` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1158 | `0x4f6824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1159 | `0x4f6828` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40c0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1160 | `0x4f6828` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1161 | `0x4f682c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x100011b2, 4), (const, 0xff, 4)` | Bitwise AND |
| 1162 | `0x4f682c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 1163 | `0x4f682c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1164 | `0x4f6830` | **CBRANCH** | `` | `(ram, 0x4f6860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1165 | `0x4f6834` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000087c, 8)` | Load value from memory address |
| 1166 | `0x4f6834` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x4f683c` | **PTRADD** | `(unique, 0x100012f3, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1168 | `0x4f683c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012f3, 8)` | Type cast without changing bit representation |
| 1169 | `0x4f6840` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1170 | `0x4f6840` | **CBRANCH** | `` | `(ram, 0x4f6860, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1171 | `0x4f6848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100012fb, 8)` | Load value from memory address |
| 1172 | `0x4f6848` | **PTRADD** | `(unique, 0x10000db1, 8)` | `(register, 0x4040, 8), (register, 0x40c0, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 1173 | `0x4f6848` | **PTRSUB** | `(unique, 0x10000db9, 8)` | `(unique, 0x10000db1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x4f6848` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000db9, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1175 | `0x4f6848` | **CAST** | `(unique, 0x100012fb, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1176 | `0x4f684c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 1177 | `0x4f684c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1178 | `0x4f684c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1179 | `0x4f684c` | **CBRANCH** | `` | `(ram, 0x4f6860, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1180 | `0x4f684c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1181 | `0x4f6850` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffbffff, 8)` | Bitwise AND |
| 1182 | `0x4f6854` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001303, 8), (register, 0x4050, 8)` | Store value to memory address |
| 1183 | `0x4f6854` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4f6854` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4f6854` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4f6854` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4f6854` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4f6854` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4f6854` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4f6854` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4f6854` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4f6854` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4f6854` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4f6854` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4f6854` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4f6854` | **CAST** | `(unique, 0x10001303, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1197 | `0x4f6858` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 1198 | `0x4f6858` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1199 | `0x4f6858` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1200 | `0x4f6858` | **CBRANCH** | `` | `(ram, 0x4f6860, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1201 | `0x4f685c` | **CALL** | `` | `(ram, 0x31b310, 8), (register, 0x4000, 8)` | Direct function call |
| 1202 | `0x4f685c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4f685c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4f685c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4f685c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4f685c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x4f685c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x4f685c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x4f685c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x4f685c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x4f685c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x4f685c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x4f685c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x4f685c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x4fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x4f6860` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 4)` | Store value to memory address |
| 1216 | `0x4f6860` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4f6860` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x4f6860` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4f6860` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x4f6860` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4f6860` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x4f6860` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4f6860` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x4f6860` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4f6860` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x4f6860` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4f6860` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x4f6860` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4f6860` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x4f6860` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4f6860` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x4f6860` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4f6860` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x4f6860` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4f6860` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x4f6860` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4f6860` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x4f6860` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4f6860` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x4f6860` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4f6860` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x4f6864` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc9, 8), (const, 0x0, 1)` | Store value to memory address |
| 1243 | `0x4f6864` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4f6864` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4f6864` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4f6864` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4f6864` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4f6864` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4f6864` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4f6864` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4f6864` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4f6864` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4f6864` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4f6864` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4f6864` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4f6864` | **PTRADD** | `(unique, 0x1000130b, 8)` | `(register, 0x40b8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1257 | `0x4f6864` | **PTRSUB** | `(unique, 0x10000dc9, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x4f6864` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000130b, 8)` | Type cast without changing bit representation |
| 1259 | `0x4f686c` | **INT_ADD** | `(unique, 0x74700, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xff, 1)` | Integer addition |
| 1260 | `0x4f6874` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4098, 2), (const, 0x1, 2)` | Integer addition |
| 1261 | `0x4f6874` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x4f6874` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1263 | `0x4f6874` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1264 | `0x4f6874` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1265 | `0x4f6874` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x4f6874` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x4f6874` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x4f6874` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x4f6874` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x4f6874` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x4f6874` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x4f6874` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x4f6874` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x4f6880` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x4b, 2)` | Unsigned integer less-than (<) |
| 1275 | `0x4f6884` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1276 | `0x4f6888` | **CBRANCH** | `` | `(ram, 0x4f6804, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1277 | `0x4f6898` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1278 | `0x4f6898` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4f6898` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4f6898` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4f6898` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4f6898` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4f6898` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4f6898` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4f6898` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4f6898` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4f6898` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4f6898` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x4f6898` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4f6898` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x42f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4f68b8` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1292 | `0x4f68c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1293 | `0x4f68c0` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x4f68c0` | **PTRADD** | `(unique, 0x10000c24, 8)` | `(unique, 0x1000051c, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1295 | `0x4f68c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c24, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x4f68c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (ram, 0xb001b0, 4)` | Integer addition |
| 1297 | `0x4f68c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 1298 | `0x4f68c8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4f68c8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4f68c8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4f68c8` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x4f68c8` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x4f68c8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4f68c8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4f68c8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4f68c8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4f68c8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4f68c8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4f68c8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4f68c8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4f68c8` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x4f68c8` | **PTRADD** | `(unique, 0x10000c34, 8)` | `(unique, 0x1000052c, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1313 | `0x4f68c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c34, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x4f68d8` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1315 | `0x4f68d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4f68d8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4f68d8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4f68d8` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4f68d8` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4f68d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4f68d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4f68d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4f68d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4f68d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4f68d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4f68d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4f68d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4f68f4` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1329 | `0x4f68fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1330 | `0x4f68fc` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x4f68fc` | **PTRADD** | `(unique, 0x10000c44, 8)` | `(unique, 0x100004fc, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1332 | `0x4f68fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c44, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1333 | `0x4f6904` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(ram, 0xb001b0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1334 | `0x4f6908` | **BRANCH** | `` | `(ram, 0x4f6d14, 1)` | Unconditional jump to target address |
| 1335 | `0x4f6914` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1336 | `0x4f6914` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4f6914` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4f6914` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x4f6914` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x4f6914` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x4f6914` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x4f6914` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x4f6914` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x4f6914` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x4f6914` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x4f6914` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x4f6914` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x4f6914` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x4f6928` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1350 | `0x4f6938` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1351 | `0x4f6938` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x4f6938` | **PTRADD** | `(unique, 0x10000c54, 8)` | `(unique, 0x1000050c, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1353 | `0x4f6938` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c54, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x4f6940` | **BRANCH** | `` | `(ram, 0x4f727c, 1)` | Unconditional jump to target address |
| 1355 | `0x4f6940` | **COPY** | `(unique, 0x100011f2, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 1356 | `0x4f6940` | **COPY** | `(unique, 0x10001212, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1357 | `0x4f694c` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1358 | `0x4f694c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x4f694c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x4f694c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4f694c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4f694c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4f694c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4f694c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4f694c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4f694c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x4f694c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4f694c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x4f694c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4f694c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4f6968` | **BRANCH** | `` | `(ram, 0x4f69f8, 1)` | Unconditional jump to target address |
| 1372 | `0x4f6968` | **COPY** | `(unique, 0x100011da, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 1373 | `0x4f6974` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1374 | `0x4f6974` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4f6974` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4f6974` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4f6974` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4f6974` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4f6974` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4f6974` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4f6974` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4f6974` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4f6974` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4f6974` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4f6974` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4f6974` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4f6988` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1388 | `0x4f6998` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dd1, 8)` | Load value from memory address |
| 1389 | `0x4f6998` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x4f6998` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004e4, 8), (register, 0x4048, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1391 | `0x4f6998` | **PTRSUB** | `(unique, 0x10000dd1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1392 | `0x4f699c` | **CALL** | `` | `(ram, 0x320410, 8), (register, 0x4000, 8), (ram, 0xb001b0, 4)` | Direct function call |
| 1393 | `0x4f699c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4f699c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4f699c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4f699c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4f699c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4f699c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4f699c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4f699c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4f699c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4f699c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4f699c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4f699c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4f699c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4f69a0` | **BRANCH** | `` | `(ram, 0x4f7288, 1)` | Unconditional jump to target address |
| 1407 | `0x4f69ac` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x2, 2)` | Direct function call |
| 1408 | `0x4f69ac` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4f69ac` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4f69ac` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4f69ac` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4f69ac` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x4f69ac` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4f69ac` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x4f69ac` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4f69ac` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4f69ac` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4f69ac` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4f69ac` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4f69ac` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x4f69bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 1422 | `0x4f69bc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4f69bc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4f69bc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4f69bc` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4f69bc` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4f69bc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4f69bc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4f69bc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4f69bc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4f69bc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4f69bc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4f69bc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4f69bc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x4f69c0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1436 | `0x4f69c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x4f69cc` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(ram, 0xb001b0, 4), (unique, 0x100012d7, 4)` | Signed integer less-than (<) |
| 1438 | `0x4f69cc` | **CAST** | `(unique, 0x100012d7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1439 | `0x4f69d0` | **BRANCH** | `` | `(ram, 0x4f6d14, 1)` | Unconditional jump to target address |
| 1440 | `0x4f69dc` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1441 | `0x4f69dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x4f69dc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x4f69dc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x4f69dc` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4f69dc` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4f69dc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4f69dc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4f69dc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4f69dc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4f69dc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4f69dc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4f69dc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4f69dc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4f69ec` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1455 | `0x4f69f0` | **INT_SEXT** | `(unique, 0x10000302, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1456 | `0x4f69f4` | **COPY** | `(unique, 0x100011d6, 4)` | `(register, 0x4008, 4)` | Direct copy/assignment of a value |
| 1457 | `0x4f69f8` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(unique, 0x100011d6, 4), (unique, 0x100011da, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x4f69f8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x4f69f8` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x4f69f8` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x4f69f8` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x4f69f8` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x4f69f8` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x4f69f8` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x4f69f8` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x4f69f8` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x4f69f8` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x4f69f8` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x4f69f8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x4f69f8` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x4f6a00` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dd9, 8)` | Load value from memory address |
| 1472 | `0x4f6a00` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1473 | `0x4f6a00` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004ec, 8), (unique, 0x10000302, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1474 | `0x4f6a00` | **PTRSUB** | `(unique, 0x10000dd9, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1475 | `0x4f6a04` | **CALL** | `` | `(ram, 0x32c4a0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1476 | `0x4f6a04` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4f6a04` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4f6a04` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x4f6a04` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x4f6a04` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x4f6a04` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x4f6a04` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x4f6a04` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x4f6a04` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x4f6a04` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4f6a04` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4f6a04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4f6a04` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x399, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4f6a08` | **BRANCH** | `` | `(ram, 0x4f7288, 1)` | Unconditional jump to target address |
| 1490 | `0x4f6a14` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1491 | `0x4f6a14` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4f6a14` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4f6a14` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4f6a14` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x4f6a14` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x4f6a14` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x4f6a14` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x4f6a14` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4f6a14` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4f6a14` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x4f6a14` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x4f6a14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x4f6a14` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x36a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4f6a28` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001ac, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1505 | `0x4f6a30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 1506 | `0x4f6a30` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4f6a30` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4f6a30` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4f6a30` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4f6a30` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4f6a30` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4f6a30` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4f6a30` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4f6a30` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x4f6a30` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x4f6a30` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x4f6a30` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4f6a30` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x380, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4f6a30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x123, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x4f6a38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1521 | `0x4f6a38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x4f6a3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1523 | `0x4f6a44` | **BRANCH** | `` | `(ram, 0x4f6d14, 1)` | Unconditional jump to target address |
| 1524 | `0x4f6a50` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1525 | `0x4f6a50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4f6a50` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4f6a50` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4f6a50` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4f6a50` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4f6a50` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4f6a50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4f6a50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4f6a50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4f6a50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4f6a50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4f6a50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4f6a50` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x31b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4f6a60` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1539 | `0x4f6a60` | **CBRANCH** | `` | `(ram, 0x4f6ca8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1540 | `0x4f6a6c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100012cb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1541 | `0x4f6a6c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1542 | `0x4f6a6c` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1543 | `0x4f6a6c` | **CAST** | `(unique, 0x100012cb, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1544 | `0x4f6a74` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1545 | `0x4f6a74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x4f6a78` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1547 | `0x4f6a78` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1548 | `0x4f6a7c` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1549 | `0x4f6a7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1550 | `0x4f6a7c` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1551 | `0x4f6a80` | **CBRANCH** | `` | `(ram, 0x4f6ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1552 | `0x4f6a84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e4, 8)` | Load value from memory address |
| 1553 | `0x4f6a84` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1554 | `0x4f6a8c` | **PTRADD** | `(unique, 0x100012cf, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1555 | `0x4f6a8c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012cf, 8)` | Type cast without changing bit representation |
| 1556 | `0x4f6a90` | **BRANCH** | `` | `(ram, 0x4f6cac, 1)` | Unconditional jump to target address |
| 1557 | `0x4f6a9c` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1558 | `0x4f6a9c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4f6a9c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4f6a9c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4f6a9c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4f6a9c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x4f6a9c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4f6a9c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4f6a9c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4f6a9c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4f6a9c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4f6a9c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4f6a9c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4f6a9c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4f6ab0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1572 | `0x4f6ac0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1573 | `0x4f6ac0` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x4f6ac0` | **PTRADD** | `(unique, 0x10000c64, 8)` | `(unique, 0x1000053c, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1575 | `0x4f6ac0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c64, 8), (const, 0x118, 8)` | Pointer subtraction or struct field offset access |
| 1576 | `0x4f6ac4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1577 | `0x4f6acc` | **BRANCH** | `` | `(ram, 0x4f6d14, 1)` | Unconditional jump to target address |
| 1578 | `0x4f6ad8` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1579 | `0x4f6adc` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1580 | `0x4f6adc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4f6adc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4f6adc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4f6adc` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4f6adc` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4f6adc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4f6adc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4f6adc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4f6adc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4f6adc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4f6adc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4f6adc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4f6adc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4f6aec` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 1594 | `0x4f6aec` | **CBRANCH** | `` | `(ram, 0x4f6bb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1595 | `0x4f6afc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100012bf, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1596 | `0x4f6afc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1597 | `0x4f6afc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1598 | `0x4f6afc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1599 | `0x4f6afc` | **CAST** | `(unique, 0x100012bf, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1600 | `0x4f6b00` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1601 | `0x4f6b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x4f6b04` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1603 | `0x4f6b04` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1604 | `0x4f6b08` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1605 | `0x4f6b08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 1606 | `0x4f6b08` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1607 | `0x4f6b0c` | **CBRANCH** | `` | `(ram, 0x4f6bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1608 | `0x4f6b10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100008fc, 8)` | Load value from memory address |
| 1609 | `0x4f6b10` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x4f6b18` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1611 | `0x4f6b1c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1612 | `0x4f6b1c` | **CBRANCH** | `` | `(ram, 0x4f6bb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1613 | `0x4f6b28` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100012c3, 8)` | Load value from memory address |
| 1614 | `0x4f6b28` | **PTRADD** | `(unique, 0x10000df9, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1615 | `0x4f6b28` | **PTRSUB** | `(unique, 0x10000e01, 8)` | `(unique, 0x10000df9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1616 | `0x4f6b28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000e01, 8), (const, 0x54c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1617 | `0x4f6b28` | **CAST** | `(unique, 0x100012c3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1618 | `0x4f6b2c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x48f00, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 1619 | `0x4f6b30` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x36, 4)` | Integer equality comparison (==) |
| 1620 | `0x4f6b38` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x38, 4)` | Integer equality comparison (==) |
| 1621 | `0x4f6b40` | **BOOL_OR** | `(unique, 0x10000439, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 1622 | `0x4f6b44` | **BRANCH** | `` | `(ram, 0x4f6bb4, 1)` | Unconditional jump to target address |
| 1623 | `0x4f6b50` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1624 | `0x4f6b54` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1625 | `0x4f6b54` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4f6b54` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4f6b54` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4f6b54` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x4f6b54` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4f6b54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4f6b54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x4f6b54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x4f6b54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x4f6b54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x4f6b54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x4f6b54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x4f6b54` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x4f6b64` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001ac, 4)` | Signed integer less-than (<) |
| 1639 | `0x4f6b64` | **CBRANCH** | `` | `(ram, 0x4f6bb4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1640 | `0x4f6b74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100012ae, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1641 | `0x4f6b74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1642 | `0x4f6b74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1643 | `0x4f6b74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1644 | `0x4f6b74` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1645 | `0x4f6b74` | **CAST** | `(unique, 0x100012ae, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1646 | `0x4f6b78` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1647 | `0x4f6b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1648 | `0x4f6b7c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1649 | `0x4f6b7c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1650 | `0x4f6b80` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1651 | `0x4f6b80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1652 | `0x4f6b80` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1653 | `0x4f6b84` | **CBRANCH** | `` | `(ram, 0x4f6bb0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1654 | `0x4f6b88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000090c, 8)` | Load value from memory address |
| 1655 | `0x4f6b88` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x4f6b90` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1657 | `0x4f6b94` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1658 | `0x4f6b94` | **CBRANCH** | `` | `(ram, 0x4f6bb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1659 | `0x4f6ba0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1660 | `0x4f6ba0` | **PTRADD** | `(unique, 0x10000e21, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1661 | `0x4f6ba0` | **PTRSUB** | `(unique, 0x10000e29, 8)` | `(unique, 0x10000e21, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x4f6ba0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e29, 8), (const, 0x5a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1663 | `0x4f6ba4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 1664 | `0x4f6ba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x28, 1)` | Integer equality comparison (==) |
| 1665 | `0x4f6bac` | **CBRANCH** | `` | `(ram, 0x4f71a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1666 | `0x4f6bb0` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1667 | `0x4f6bb0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x4f6bb0` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x4f6bb0` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x4f6bb0` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x4f6bb0` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x4f6bb0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1673 | `0x4f6bb0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1674 | `0x4f6bb0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1675 | `0x4f6bb0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1676 | `0x4f6bb0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1677 | `0x4f6bb0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1678 | `0x4f6bb0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1679 | `0x4f6bb0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x4f6bc8` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 1681 | `0x4f6bc8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x4f6bc8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x4f6bc8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x4f6bc8` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x4f6bc8` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x4f6bc8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x4f6bc8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x4f6bc8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x4f6bc8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x4f6bc8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x4f6bc8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x4f6bc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x4f6bc8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x216, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x4f6bd8` | **INT_SEXT** | `(register, 0x4000, 8)` | `(ram, 0xb001ac, 4)` | Sign-extend integer to a larger bit-width |
| 1695 | `0x4f6be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e39, 8)` | Load value from memory address |
| 1696 | `0x4f6be8` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1697 | `0x4f6be8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100004f4, 8), (register, 0x4000, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1698 | `0x4f6be8` | **PTRSUB** | `(unique, 0x10000e39, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1699 | `0x4f6bec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1700 | `0x4f6bec` | **PTRSUB** | `(unique, 0x1000106e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x4f6bec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000106e, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x4f6bf0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x32, 4)` | Integer inequality comparison (!=) |
| 1703 | `0x4f6bf4` | **CBRANCH** | `` | `(ram, 0x4f6c0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1704 | `0x4f6bf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (ram, 0xb001ac, 4)` | Direct function call |
| 1705 | `0x4f6bf8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x4f6bf8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4f6bf8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4f6bf8` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4f6bf8` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x4f6bf8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x4f6bf8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x4f6bf8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4f6bf8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x4f6bf8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4f6bf8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4f6bf8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4f6bf8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4f6c00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328220, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 1719 | `0x4f6c00` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x4f6c00` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4f6c00` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4f6c00` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4f6c00` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4f6c00` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4f6c00` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4f6c00` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4f6c00` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4f6c00` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4f6c00` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4f6c00` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4f6c00` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4f6c08` | **BRANCH** | `` | `(ram, 0x4f6d14, 1)` | Unconditional jump to target address |
| 1733 | `0x4f6c0c` | **COPY** | `(register, 0x4008, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1734 | `0x4f6c0c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x4f6c0c` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x4f6c0c` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x4f6c0c` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x4f6c0c` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x4f6c0c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x4f6c0c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x4f6c0c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x4f6c0c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x4f6c0c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x4f6c0c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x4f6c0c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x4f6c0c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x4f6c10` | **BRANCH** | `` | `(ram, 0x4f6d14, 1)` | Unconditional jump to target address |
| 1748 | `0x4f6c1c` | **CALL** | `` | `(ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x3, 2)` | Direct function call |
| 1749 | `0x4f6c1c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4f6c1c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4f6c1c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4f6c1c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4f6c1c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4f6c1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4f6c1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4f6c1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4f6c1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4f6c1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4f6c1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4f6c1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4f6c1c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4f6c2c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(ram, 0xb001ac, 4), (const, 0x0, 4)` | Signed integer less-than (<) |
| 1763 | `0x4f6c2c` | **CBRANCH** | `` | `(ram, 0x4f6cb8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1764 | `0x4f6c38` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x1000123a, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1765 | `0x4f6c38` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1766 | `0x4f6c38` | **INT_ZEXT** | `(register, 0x4050, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1767 | `0x4f6c38` | **CAST** | `(unique, 0x1000123a, 4)` | `(ram, 0xb001ac, 4)` | Type cast without changing bit representation |
| 1768 | `0x4f6c40` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1769 | `0x4f6c40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1770 | `0x4f6c44` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4058, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1771 | `0x4f6c44` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1772 | `0x4f6c48` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001ac, 4), (const, 0xff, 4)` | Bitwise AND |
| 1773 | `0x4f6c48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1774 | `0x4f6c48` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1775 | `0x4f6c4c` | **CBRANCH** | `` | `(ram, 0x4f6cb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1776 | `0x4f6c50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000924, 8)` | Load value from memory address |
| 1777 | `0x4f6c50` | **PTRSUB** | `(unique, 0x10000924, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1778 | `0x4f6c58` | **PTRADD** | `(unique, 0x1000123e, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1779 | `0x4f6c58` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000123e, 8)` | Type cast without changing bit representation |
| 1780 | `0x4f6c5c` | **BRANCH** | `` | `(ram, 0x4f6cbc, 1)` | Unconditional jump to target address |
| 1781 | `0x4f6c60` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1782 | `0x4f6c68` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xb001b0, 4)` | Signed integer less-than (<) |
| 1783 | `0x4f6c68` | **CBRANCH** | `` | `(ram, 0x4f6cf0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1784 | `0x4f6c6c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x4f6c74` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100013b7, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1786 | `0x4f6c74` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1787 | `0x4f6c74` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1788 | `0x4f6c74` | **CAST** | `(unique, 0x100013b7, 4)` | `(ram, 0xb001b0, 4)` | Type cast without changing bit representation |
| 1789 | `0x4f6c7c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1790 | `0x4f6c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1791 | `0x4f6c80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1792 | `0x4f6c80` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1793 | `0x4f6c84` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xb001b0, 4), (const, 0xff, 4)` | Bitwise AND |
| 1794 | `0x4f6c84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 4), (unique, 0x9400, 4)` | Integer inequality comparison (!=) |
| 1795 | `0x4f6c84` | **INT_ZEXT** | `(register, 0x4060, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1796 | `0x4f6c88` | **CBRANCH** | `` | `(ram, 0x4f6cf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1797 | `0x4f6c8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000934, 8)` | Load value from memory address |
| 1798 | `0x4f6c8c` | **PTRSUB** | `(unique, 0x10000934, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1799 | `0x4f6c94` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4058, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1800 | `0x4f6c98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1801 | `0x4f6c98` | **PTRSUB** | `(unique, 0x10000e51, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1802 | `0x4f6c98` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e51, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1803 | `0x4f6c9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000446, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1804 | `0x4f6c9c` | **CBRANCH** | `` | `(ram, 0x4f6cfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1805 | `0x4f6c9c` | **INT_AND** | `(unique, 0x10000446, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1806 | `0x4f6ca0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100013bb, 8)` | Load value from memory address |
| 1807 | `0x4f6ca0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1808 | `0x4f6ca0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x4f6ca0` | **PTRSUB** | `(unique, 0x10000e61, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1810 | `0x4f6ca0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e61, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1811 | `0x4f6ca0` | **CAST** | `(unique, 0x100013bb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1812 | `0x4f6ca4` | **BRANCH** | `` | `(ram, 0x4f6d00, 1)` | Unconditional jump to target address |
| 1813 | `0x4f6ca8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1814 | `0x4f6cac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x4f6cb0` | **CALL** | `` | `(ram, 0x321fc0, 8), (register, 0x4000, 8), (ram, 0xb001b0, 4), (ram, ...` | Direct function call |
| 1816 | `0x4f6cb0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x4f6cb0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4f6cb0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x4f6cb0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x4f6cb0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x4f6cb0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x4f6cb0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x4f6cb0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x4f6cb0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x4f6cb0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x4f6cb0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x4f6cb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x4f6cb0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x4f6cb4` | **BRANCH** | `` | `(ram, 0x4f7288, 1)` | Unconditional jump to target address |
| 1830 | `0x4f6cb8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1831 | `0x4f6cbc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x4f6cdc` | **BRANCHIND** | `` | `(ram, 0xb001b4, 4)` | Indirect (computed) branch; target from register/memory |
| 1833 | `0x4f6ce0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 1834 | `0x4f6ce4` | **CBRANCH** | `` | `(ram, 0x4f7068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1835 | `0x4f6ce8` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1836 | `0x4f6cec` | **BRANCH** | `` | `(ram, 0x4f704c, 1)` | Unconditional jump to target address |
| 1837 | `0x4f6cf0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1838 | `0x4f6cf0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x4f6cf4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1840 | `0x4f6cf4` | **PTRSUB** | `(unique, 0x10000e71, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1841 | `0x4f6cf4` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e71, 8), (const, 0x585, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1842 | `0x4f6cf8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000447, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1843 | `0x4f6cf8` | **CBRANCH** | `` | `(ram, 0x4f6ca0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1844 | `0x4f6cf8` | **INT_AND** | `(unique, 0x10000447, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1845 | `0x4f6cfc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1846 | `0x4f6cfc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x4f6d00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1848 | `0x4f6d00` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x4f6d00` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x4f6d08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 1851 | `0x4f6d10` | **BOOL_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 1852 | `0x4f6d18` | **CALL** | `` | `(ram, 0x330ac0, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1853 | `0x4f6d18` | **MULTIEQUAL** | `(register, 0x4008, 1)` | `(register, 0x40a0, 1), (register, 0x40a0, 1), (unique, 0x81f00, 1), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x4f6d18` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4f6d18` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x4f6d18` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4f6d18` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x4f6d18` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x4f6d18` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x4f6d18` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x4f6d18` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x4f6d18` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x4f6d18` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1864 | `0x4f6d18` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x4f6d18` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1866 | `0x4f6d18` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x4f6d18` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x4f6d18` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x4f6d18` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x4f6d18` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x4f6d18` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x4f6d18` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x4f6d18` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x4f6d18` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x4f6d18` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x4f6d18` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x4f6d18` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x4f6d18` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x240, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x4f6d18` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x4f6d1c` | **BRANCH** | `` | `(ram, 0x4f7288, 1)` | Unconditional jump to target address |
| 1881 | `0x4f6d28` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x100013c7, 8)` | Load value from memory address |
| 1882 | `0x4f6d28` | **PTRADD** | `(unique, 0x10000e89, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x9c8, 8)` | Pointer arithmetic with element-size scaling |
| 1883 | `0x4f6d28` | **PTRSUB** | `(unique, 0x10000e91, 8)` | `(unique, 0x10000e89, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1884 | `0x4f6d28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000e91, 8), (const, 0x708, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1885 | `0x4f6d28` | **CAST** | `(unique, 0x100013c7, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1886 | `0x4f6d2c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x4f6d4c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000093c, 8)` | Load value from memory address |
| 1888 | `0x4f6d4c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 1889 | `0x4f6d4c` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x4f6d4c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1891 | `0x4f6d50` | **INT_SUB** | `(register, 0x4050, 8)` | `(unique, 0x100013cf, 8), (unique, 0x100013d7, 8)` | Integer subtraction |
| 1892 | `0x4f6d50` | **CAST** | `(unique, 0x100013cf, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1893 | `0x4f6d50` | **CAST** | `(unique, 0x100013d7, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 1894 | `0x4f6d54` | **INT_SRIGHT** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 1895 | `0x4f6d58` | **INT_MULT** | `(register, 0x4050, 4)` | `(unique, 0x10000372, 4), (const, 0xaec02945, 4)` | Integer multiplication |
| 1896 | `0x4f6d5c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 1897 | `0x4f6d5c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1898 | `0x4f6d5c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1899 | `0x4f6d5c` | **SUBPIECE** | `(unique, 0x10000372, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1900 | `0x4f6d64` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x40b8, 4), (unique, 0x10000382, 4)` | Bitwise OR |
| 1901 | `0x4f6d64` | **INT_ZEXT** | `(register, 0x40b8, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1902 | `0x4f6d64` | **INT_MULT** | `(unique, 0x10000382, 4)` | `(unique, 0x10000372, 4), (const, 0xc0294500, 4)` | Integer multiplication |
| 1903 | `0x4f6d6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x28400, 4), (ram, 0xaff060, 4)` | Integer inequality comparison (!=) |
| 1904 | `0x4f6d70` | **CBRANCH** | `` | `(ram, 0x4f7278, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1905 | `0x4f6d70` | **COPY** | `(unique, 0x100011fa, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 1906 | `0x4f6d70` | **COPY** | `(unique, 0x1000121a, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 1907 | `0x4f6d74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1908 | `0x4f6d74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x4f6d78` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1910 | `0x4f6d78` | **CBRANCH** | `` | `(ram, 0x4f6ffc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1911 | `0x4f6d78` | **COPY** | `(unique, 0x10001206, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 1912 | `0x4f6d78` | **COPY** | `(unique, 0x1000122a, 4)` | `(unique, 0x10001206, 4)` | Direct copy/assignment of a value |
| 1913 | `0x4f6d7c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (ram, 0xaff060, 4)` | Signed integer less-than (<) |
| 1914 | `0x4f6d7c` | **CBRANCH** | `` | `(ram, 0x4f6e94, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1915 | `0x4f6d80` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100013df, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1916 | `0x4f6d80` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1917 | `0x4f6d80` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1918 | `0x4f6d80` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1919 | `0x4f6d80` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1920 | `0x4f6d80` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1921 | `0x4f6d80` | **CAST** | `(unique, 0x100013df, 4)` | `(ram, 0xaff060, 4)` | Type cast without changing bit representation |
| 1922 | `0x4f6d84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (register, 0x40d8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1923 | `0x4f6d84` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1924 | `0x4f6d88` | **INT_AND** | `(unique, 0x9400, 4)` | `(ram, 0xaff060, 4), (const, 0xff, 4)` | Bitwise AND |
| 1925 | `0x4f6d88` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 1926 | `0x4f6d88` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1927 | `0x4f6d8c` | **CBRANCH** | `` | `(ram, 0x4f6e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1928 | `0x4f6d94` | **PTRADD** | `(unique, 0x100013e3, 8)` | `(unique, 0x48400, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1929 | `0x4f6d94` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x100013e3, 8)` | Type cast without changing bit representation |
| 1930 | `0x4f6d98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1931 | `0x4f6d98` | **CBRANCH** | `` | `(ram, 0x4f6e94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1932 | `0x4f6da0` | **CALL** | `` | `(ram, 0x319a90, 8), (register, 0x40a8, 8)` | Direct function call |
| 1933 | `0x4f6da0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4f6da0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x4f6da0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4f6da0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x4f6da0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4f6da0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x4f6da0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4f6da0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x4f6da0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4f6da0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x4f6da0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x4f6da0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x4f6da0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x88a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x4f6dac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1947 | `0x4f6dac` | **PTRADD** | `(unique, 0x10000eb1, 8)` | `(unique, 0x48400, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1948 | `0x4f6dac` | **PTRSUB** | `(unique, 0x10000eb9, 8)` | `(unique, 0x10000eb1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1949 | `0x4f6dac` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eb9, 8), (const, 0x610, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1950 | `0x4f6db0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1951 | `0x4f6db4` | **CBRANCH** | `` | `(ram, 0x4f6e94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1952 | `0x4f6dc4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff05c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1953 | `0x4f6dc4` | **CBRANCH** | `` | `(ram, 0x4f6e94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1954 | `0x4f6dd4` | **CALL** | `` | `(ram, 0x31d660, 8), (register, 0x40a8, 8), (const, 0x1, 4), (const, 0...` | Direct function call |
| 1955 | `0x4f6dd4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x4f6dd4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x4f6dd4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x4f6dd4` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x4f6dd4` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x4f6dd4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x4f6dd4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1962 | `0x4f6dd4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1963 | `0x4f6dd4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1964 | `0x4f6dd4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1965 | `0x4f6dd4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x4f6dd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x4f6dd4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x4f6de0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100013eb, 8)` | Load value from memory address |
| 1969 | `0x4f6de0` | **PTRADD** | `(unique, 0x10000ee9, 8)` | `(unique, 0x48400, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1970 | `0x4f6de0` | **PTRSUB** | `(unique, 0x10000ef1, 8)` | `(unique, 0x10000ee9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1971 | `0x4f6de0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000ef1, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1972 | `0x4f6de0` | **CAST** | `(unique, 0x100013eb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1973 | `0x4f6de8` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 1974 | `0x4f6dec` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff7, 8)` | Bitwise AND |
| 1975 | `0x4f6df0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100013f3, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1976 | `0x4f6df0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4f6df0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x4f6df0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x4f6df0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x4f6df0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1981 | `0x4f6df0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1982 | `0x4f6df0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1983 | `0x4f6df0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1984 | `0x4f6df0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x4f6df0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x4f6df0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x4f6df0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x4f6df0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x8b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x4f6df0` | **PTRADD** | `(unique, 0x10000f01, 8)` | `(unique, 0x48400, 8), (register, 0x40d8, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 1990 | `0x4f6df0` | **PTRSUB** | `(unique, 0x10000f09, 8)` | `(unique, 0x10000f01, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1991 | `0x4f6df0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000f09, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1992 | `0x4f6df0` | **COPY** | `(unique, 0x100011a6, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 1993 | `0x4f6df0` | **CAST** | `(unique, 0x100013f3, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1994 | `0x4f6dfc` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x100013fb, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1995 | `0x4f6dfc` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1996 | `0x4f6dfc` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1997 | `0x4f6dfc` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(unique, 0x50c00, 4)` | Zero-extend integer to a larger bit-width |
| 1998 | `0x4f6dfc` | **CAST** | `(unique, 0x100013fb, 4)` | `(ram, 0xaff060, 4)` | Type cast without changing bit representation |
| 1999 | `0x4f6e00` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 2000 | `0x4f6e00` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x100004c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2001 | `0x4f6e00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000954, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2002 | `0x4f6e04` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0x10000f19, 8)` | Load value from memory address |
| 2003 | `0x4f6e04` | **MULTIEQUAL** | `(register, 0x40e0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2004 | `0x4f6e04` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2005 | `0x4f6e04` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2006 | `0x4f6e04` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2007 | `0x4f6e04` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2008 | `0x4f6e04` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2009 | `0x4f6e04` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x4f6e04` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2011 | `0x4f6e04` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x4f6e04` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2013 | `0x4f6e04` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x4f6e04` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2015 | `0x4f6e04` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x4f6e04` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2017 | `0x4f6e04` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x4f6e04` | **PTRADD** | `(unique, 0x100013ff, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2019 | `0x4f6e04` | **PTRSUB** | `(unique, 0x10000f19, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2020 | `0x4f6e04` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100013ff, 8)` | Type cast without changing bit representation |
| 2021 | `0x4f6e08` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4d400, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 2022 | `0x4f6e0c` | **CBRANCH** | `` | `(ram, 0x4f6e80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2023 | `0x4f6e10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40e0, 8)` | Load value from memory address |
| 2024 | `0x4f6e14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (unique, 0x100011a6, 4)` | Integer equality comparison (==) |
| 2025 | `0x4f6e18` | **CBRANCH** | `` | `(ram, 0x4f6e80, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2026 | `0x4f6e1c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x100011a6, 4)` | Signed integer less-than (<) |
| 2027 | `0x4f6e1c` | **CBRANCH** | `` | `(ram, 0x4f6e6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2028 | `0x4f6e24` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2029 | `0x4f6e24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2030 | `0x4f6e28` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2031 | `0x4f6e28` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2032 | `0x4f6e2c` | **INT_AND** | `(unique, 0x9400, 4)` | `(unique, 0x100011a6, 4), (const, 0xff, 4)` | Bitwise AND |
| 2033 | `0x4f6e2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (unique, 0x9400, 4)` | Integer equality comparison (==) |
| 2034 | `0x4f6e2c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2035 | `0x4f6e30` | **CBRANCH** | `` | `(ram, 0x4f6e6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2036 | `0x4f6e34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097c, 8)` | Load value from memory address |
| 2037 | `0x4f6e34` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2038 | `0x4f6e3c` | **PTRADD** | `(unique, 0x10001407, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2039 | `0x4f6e3c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001407, 8)` | Type cast without changing bit representation |
| 2040 | `0x4f6e40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2041 | `0x4f6e40` | **CBRANCH** | `` | `(ram, 0x4f6e6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2042 | `0x4f6e48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000140f, 8)` | Load value from memory address |
| 2043 | `0x4f6e48` | **PTRADD** | `(unique, 0x10000f31, 8)` | `(register, 0x4040, 8), (register, 0x40d0, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2044 | `0x4f6e48` | **PTRSUB** | `(unique, 0x10000f39, 8)` | `(unique, 0x10000f31, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2045 | `0x4f6e48` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000f39, 8), (const, 0x28, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2046 | `0x4f6e48` | **CAST** | `(unique, 0x1000140f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2047 | `0x4f6e4c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x12, 4)` | Unsigned (logical) right bit shift |
| 2048 | `0x4f6e4c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2049 | `0x4f6e4c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2050 | `0x4f6e4c` | **CBRANCH** | `` | `(ram, 0x4f6e6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2051 | `0x4f6e4c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2052 | `0x4f6e50` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffbffff, 8)` | Bitwise AND |
| 2053 | `0x4f6e54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001417, 8), (register, 0x4050, 8)` | Store value to memory address |
| 2054 | `0x4f6e54` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x4f6e54` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x4f6e54` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x4f6e54` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x4f6e54` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x4f6e54` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x4f6e54` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2061 | `0x4f6e54` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x4f6e54` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2063 | `0x4f6e54` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x4f6e54` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2065 | `0x4f6e54` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x4f6e54` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x910, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2067 | `0x4f6e54` | **CAST** | `(unique, 0x10001417, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 2068 | `0x4f6e58` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 2069 | `0x4f6e58` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2070 | `0x4f6e58` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2071 | `0x4f6e58` | **CBRANCH** | `` | `(ram, 0x4f6e6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2072 | `0x4f6e5c` | **CALL** | `` | `(ram, 0x31b310, 8), (register, 0x4000, 8)` | Direct function call |
| 2073 | `0x4f6e5c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x4f6e5c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2075 | `0x4f6e5c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x4f6e5c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2077 | `0x4f6e5c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x4f6e5c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2079 | `0x4f6e5c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x4f6e5c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2081 | `0x4f6e5c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x4f6e5c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2083 | `0x4f6e5c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x4f6e5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2085 | `0x4f6e5c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x4f6e6c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40e0, 8), (const, 0x0, 4)` | Store value to memory address |
| 2087 | `0x4f6e6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x4f6e6c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x4f6e6c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x4f6e6c` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x4f6e6c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x4f6e6c` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x4f6e6c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x4f6e6c` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x4f6e6c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x4f6e6c` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x4f6e6c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x4f6e6c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x4f6e6c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x4f6e6c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x4f6e6c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x4f6e6c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x4f6e6c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x4f6e6c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x4f6e6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x4f6e6c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2107 | `0x4f6e6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x4f6e6c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2109 | `0x4f6e6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x4f6e6c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2111 | `0x4f6e6c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x91e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x4f6e6c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2113 | `0x4f6e70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f49, 8), (const, 0x0, 1)` | Store value to memory address |
| 2114 | `0x4f6e70` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x4f6e70` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x4f6e70` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x4f6e70` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x4f6e70` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x4f6e70` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x4f6e70` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x4f6e70` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x4f6e70` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x4f6e70` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x4f6e70` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x4f6e70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x4f6e70` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x922, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x4f6e70` | **PTRADD** | `(unique, 0x1000141f, 8)` | `(register, 0x40e0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2128 | `0x4f6e70` | **PTRSUB** | `(unique, 0x10000f49, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2129 | `0x4f6e70` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000141f, 8)` | Type cast without changing bit representation |
| 2130 | `0x4f6e78` | **INT_ADD** | `(unique, 0x74700, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xff, 1)` | Integer addition |
| 2131 | `0x4f6e80` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer addition |
| 2132 | `0x4f6e80` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2133 | `0x4f6e80` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2134 | `0x4f6e80` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2135 | `0x4f6e80` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2136 | `0x4f6e80` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2137 | `0x4f6e80` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2138 | `0x4f6e80` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2139 | `0x4f6e80` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2140 | `0x4f6e80` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2141 | `0x4f6e80` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2142 | `0x4f6e80` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2143 | `0x4f6e80` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2144 | `0x4f6e80` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2145 | `0x4f6e88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x4b, 2)` | Unsigned integer less-than (<) |
| 2146 | `0x4f6e8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40e0, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 2147 | `0x4f6e90` | **CBRANCH** | `` | `(ram, 0x4f6e04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2148 | `0x4f6e94` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2149 | `0x4f6e94` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2150 | `0x4f6e94` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2151 | `0x4f6e94` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2152 | `0x4f6e94` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2153 | `0x4f6e94` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2154 | `0x4f6e94` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2155 | `0x4f6e94` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 2156 | `0x4f6e94` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2157 | `0x4f6e94` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2158 | `0x4f6e94` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2159 | `0x4f6e94` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 2160 | `0x4f6e98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2161 | `0x4f6e98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 2162 | `0x4f6eb8` | **BRANCHIND** | `` | `(unique, 0x4a100, 1)` | Indirect (computed) branch; target from register/memory |
| 2163 | `0x4f6eb8` | **COPY** | `(unique, 0x100011fe, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 2164 | `0x4f6eb8` | **COPY** | `(unique, 0x1000121e, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 2165 | `0x4f6ec4` | **COPY** | `(ram, 0xaff05c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2166 | `0x4f6ec8` | **BRANCH** | `` | `(ram, 0x4f7278, 1)` | Unconditional jump to target address |
| 2167 | `0x4f6ec8` | **COPY** | `(unique, 0x10001222, 4)` | `(unique, 0x28400, 4)` | Direct copy/assignment of a value |
| 2168 | `0x4f6ed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2169 | `0x4f6ed0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x4f6ed0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x4f6ed0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x4f6ed0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x4f6ed0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x4f6ed0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x4f6ed0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x4f6ed0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2177 | `0x4f6ed0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2178 | `0x4f6ed0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2179 | `0x4f6ed0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2180 | `0x4f6ed0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2181 | `0x4f6ed0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2182 | `0x4f6ed0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 2183 | `0x4f6ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001086, 8), (unique, 0x10001333, 4)` | Store value to memory address |
| 2184 | `0x4f6ed8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (unique, 0x10001337, 4)` | Store value to memory address |
| 2185 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x4f6ed8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4f6ed8` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2212 | `0x4f6ed8` | **PTRSUB** | `(unique, 0x100009b4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2213 | `0x4f6ed8` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2214 | `0x4f6ed8` | **PTRSUB** | `(unique, 0x100009cc, 8)` | `(unique, 0x100009a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2215 | `0x4f6ed8` | **PTRSUB** | `(unique, 0x100009dc, 8)` | `(unique, 0x100009bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2216 | `0x4f6ed8` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0x100009cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2217 | `0x4f6ed8` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x100009dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2218 | `0x4f6ed8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2219 | `0x4f6ed8` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x100009fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x4f6ed8` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x10000a14, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2221 | `0x4f6ed8` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x10000a24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2222 | `0x4f6ed8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a34, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2223 | `0x4f6ed8` | **PTRSUB** | `(unique, 0x10000f51, 8)` | `(unique, 0x100009b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2224 | `0x4f6ed8` | **PTRSUB** | `(unique, 0x10001086, 8)` | `(unique, 0x10000f51, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2225 | `0x4f6ed8` | **CAST** | `(unique, 0x10001333, 4)` | `(unique, 0x100011b6, 4)` | Type cast without changing bit representation |
| 2226 | `0x4f6ed8` | **CAST** | `(unique, 0x10001337, 4)` | `(unique, 0x100011ba, 4)` | Type cast without changing bit representation |
| 2227 | `0x4f6edc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 2228 | `0x4f6edc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4f6edc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x4f6edc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2231 | `0x4f6edc` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2232 | `0x4f6edc` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2233 | `0x4f6edc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2234 | `0x4f6edc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2235 | `0x4f6edc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2236 | `0x4f6edc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2237 | `0x4f6edc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2238 | `0x4f6edc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2239 | `0x4f6edc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2240 | `0x4f6edc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2241 | `0x4f6edc` | **PTRSUB** | `(unique, 0x10000a4c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2242 | `0x4f6edc` | **PTRSUB** | `(unique, 0x10000a5c, 8)` | `(unique, 0x10000a4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2243 | `0x4f6edc` | **PTRSUB** | `(unique, 0x10000a6c, 8)` | `(unique, 0x10000a5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2244 | `0x4f6edc` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x10000a6c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2245 | `0x4f6edc` | **PTRSUB** | `(unique, 0x10000a8c, 8)` | `(unique, 0x10000a7c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2246 | `0x4f6edc` | **PTRSUB** | `(unique, 0x10000a9c, 8)` | `(unique, 0x10000a8c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2247 | `0x4f6edc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a9c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2248 | `0x4f6ee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 2249 | `0x4f6ee0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2250 | `0x4f6ee0` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x4f6ee0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2252 | `0x4f6ee0` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x4f6ee0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2254 | `0x4f6ee0` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x4f6ee0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2256 | `0x4f6ee0` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2257 | `0x4f6ee0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2258 | `0x4f6ee0` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2259 | `0x4f6ee0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2260 | `0x4f6ee0` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2261 | `0x4f6ee0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2262 | `0x4f6ee0` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x4f6ee0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2264 | `0x4f6ee0` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2265 | `0x4f6ee0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4f6ee0` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2267 | `0x4f6ee0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4f6ee0` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2269 | `0x4f6ee0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4f6ee0` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2271 | `0x4f6ee0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4f6ee0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2273 | `0x4f6ee0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4f6ee0` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2275 | `0x4f6ee0` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2276 | `0x4f6ee0` | **PTRSUB** | `(unique, 0x10000ac4, 8)` | `(unique, 0x10000ab4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2277 | `0x4f6ee0` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(unique, 0x10000ac4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2278 | `0x4f6ee0` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(unique, 0x10000ad4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2279 | `0x4f6ee0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ae4, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2280 | `0x4f6ee4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2281 | `0x4f6ee4` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2282 | `0x4f6ee4` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0x10000afc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2283 | `0x4f6ee4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b0c, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2284 | `0x4f6ee8` | **INT_NOTEQUAL** | `(unique, 0x10000c7c, 1)` | `(unique, 0x10000c74, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2285 | `0x4f6ee8` | **CBRANCH** | `` | `(ram, 0x4f6f30, 1), (unique, 0x10000c7c, 1)` | Conditional branch based on boolean condition |
| 2286 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000c74, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2287 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000c7d, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2288 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000c85, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2289 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000c8d, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2290 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000c8e, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2291 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000c8f, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2292 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000c93, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2293 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000c97, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2294 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000c9b, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2295 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000c9f, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2296 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000ca3, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2297 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000cab, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2298 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000cb3, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2299 | `0x4f6ee8` | **MULTIEQUAL** | `(unique, 0x10000cbb, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2300 | `0x4f6eec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2301 | `0x4f6eec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c74, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2302 | `0x4f6ef0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2303 | `0x4f6ef0` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2304 | `0x4f6ef0` | **PTRSUB** | `(unique, 0x10000b3c, 8)` | `(unique, 0x10000b2c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2305 | `0x4f6ef0` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000b3c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2306 | `0x4f6ef0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b4c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2307 | `0x4f6ef4` | **INT_ADD** | `(unique, 0x1000134b, 8)` | `(unique, 0x10001343, 8), (const, 0x20, 8)` | Integer addition |
| 2308 | `0x4f6ef4` | **CAST** | `(unique, 0x10001343, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 2309 | `0x4f6ef4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000134b, 8)` | Type cast without changing bit representation |
| 2310 | `0x4f6ef8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2311 | `0x4f6ef8` | **CBRANCH** | `` | `(ram, 0x4f6f28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2312 | `0x4f6efc` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2313 | `0x4f6efc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(unique, 0x10000c7d, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4f6efc` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(unique, 0x10000c85, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4f6efc` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(unique, 0x10000c8d, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4f6efc` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(unique, 0x10000c8e, 1), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4f6efc` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(unique, 0x10000c8f, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4f6efc` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000c93, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x4f6efc` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10000c97, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x4f6efc` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x10000c9b, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x4f6efc` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x10000c9f, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x4f6efc` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000ca3, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x4f6efc` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000cab, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x4f6efc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000cb3, 8), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x4f6efc` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(unique, 0x10000cbb, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x4f6f00` | **BRANCH** | `` | `(ram, 0x4f6f30, 1)` | Unconditional jump to target address |
| 2327 | `0x4f6f04` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x100011ae, 4), (const, 0x15, 4)` | Integer subtraction |
| 2328 | `0x4f6f08` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 2329 | `0x4f6f10` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x24300, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 2330 | `0x4f6f10` | **CBRANCH** | `` | `(ram, 0x4f7288, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 2331 | `0x4f6f14` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x74a00, 2), (const, 0x1, 2)` | Integer addition |
| 2332 | `0x4f6f1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 2333 | `0x4f6f1c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x4f6f1c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x4f6f1c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x4f6f1c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x4f6f1c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x4f6f1c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x4f6f1c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x4f6f1c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x4f6f1c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x4f6f1c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x4f6f1c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x4f6f1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x4f6f1c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x4f6f1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x115, 8)` | Pointer subtraction or struct field offset access |
| 2347 | `0x4f6f20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 2348 | `0x4f6f20` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2349 | `0x4f6f20` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x4f6f20` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x4f6f20` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x4f6f20` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x4f6f20` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x4f6f20` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x4f6f20` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x4f6f20` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x4f6f20` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x4f6f20` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x4f6f20` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x4f6f20` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xa70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x4f6f20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x120, 8)` | Pointer subtraction or struct field offset access |
| 2362 | `0x4f6f28` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2363 | `0x4f6f28` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(unique, 0x10000b74, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2364 | `0x4f6f28` | **PTRSUB** | `(unique, 0x10000b94, 8)` | `(unique, 0x10000b84, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2365 | `0x4f6f28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2366 | `0x4f6f2c` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 2367 | `0x4f6f2c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(unique, 0x10000c7d, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x4f6f2c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(unique, 0x10000c85, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x4f6f2c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(unique, 0x10000c8d, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x4f6f2c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(unique, 0x10000c8e, 1), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x4f6f2c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(unique, 0x10000c8f, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x4f6f2c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x10000c93, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x4f6f2c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(unique, 0x10000c97, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x4f6f2c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(unique, 0x10000c9b, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x4f6f2c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(unique, 0x10000c9f, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x4f6f2c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(unique, 0x10000ca3, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x4f6f2c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(unique, 0x10000cab, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x4f6f2c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(unique, 0x10000cb3, 8), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x4f6f2c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(unique, 0x10000cbb, 4), (const, 0x6c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x4f6f30` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (unique, 0x10000c7d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2381 | `0x4f6f30` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (unique, 0x10000c85, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2382 | `0x4f6f30` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (unique, 0x10000c8d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x4f6f30` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (unique, 0x10000c8e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2384 | `0x4f6f30` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4), (unique, 0x10000c8f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2385 | `0x4f6f30` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (unique, 0x10000c93, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2386 | `0x4f6f30` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (unique, 0x10000c97, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2387 | `0x4f6f30` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (unique, 0x10000c9b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2388 | `0x4f6f30` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (unique, 0x10000c9f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2389 | `0x4f6f30` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (unique, 0x10000ca3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2390 | `0x4f6f30` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (unique, 0x10000cab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2391 | `0x4f6f30` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (unique, 0x10000cb3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2392 | `0x4f6f30` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (unique, 0x10000cbb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2393 | `0x4f6f34` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10001353, 8)` | Direct function call |
| 2394 | `0x4f6f34` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x4f6f34` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x4f6f34` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x4f6f34` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x4f6f34` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x4f6f34` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x4f6f34` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x4f6f34` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x4f6f34` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x4f6f34` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x4f6f34` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x4f6f34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x4f6f34` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x61e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x4f6f34` | **CAST** | `(unique, 0x10001353, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2408 | `0x4f6f38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f59, 8)` | Load value from memory address |
| 2409 | `0x4f6f38` | **PTRSUB** | `(unique, 0x10000f59, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2410 | `0x4f6f40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2411 | `0x4f6f40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2412 | `0x4f6f44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 2413 | `0x4f6f44` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2414 | `0x4f6f44` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2415 | `0x4f6f44` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2416 | `0x4f6f44` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2417 | `0x4f6f44` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2418 | `0x4f6f44` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2419 | `0x4f6f44` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2420 | `0x4f6f44` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x4f6f44` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x4f6f44` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x4f6f44` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x4f6f44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x4f6f44` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x626, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x4f6f48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2427 | `0x4f6f48` | **CBRANCH** | `` | `(ram, 0x4f6f54, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2428 | `0x4f6f50` | **CALL** | `` | `(ram, 0x323390, 8), (unique, 0x1000135b, 8)` | Direct function call |
| 2429 | `0x4f6f50` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x4f6f50` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x4f6f50` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x4f6f50` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x4f6f50` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x4f6f50` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x4f6f50` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x4f6f50` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x4f6f50` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x4f6f50` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x4f6f50` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x4f6f50` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x4f6f50` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x62b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x4f6f50` | **CAST** | `(unique, 0x1000135b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2443 | `0x4f6f54` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2444 | `0x4f6f54` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2445 | `0x4f6f54` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2446 | `0x4f6f54` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2447 | `0x4f6f54` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2448 | `0x4f6f54` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2449 | `0x4f6f54` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2450 | `0x4f6f54` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2451 | `0x4f6f54` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2452 | `0x4f6f54` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2453 | `0x4f6f54` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2454 | `0x4f6f54` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2455 | `0x4f6f54` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2456 | `0x4f6f54` | **PTRSUB** | `(unique, 0x10001363, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 2457 | `0x4f6f54` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001363, 8)` | Type cast without changing bit representation |
| 2458 | `0x4f6f64` | **CALL** | `` | `(ram, 0x32ff00, 8), (unique, 0x23700, 8), (unique, 0x1000136b, 8)` | Direct function call |
| 2459 | `0x4f6f64` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x100011de, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x4f6f64` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x100011e2, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x4f6f64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x100011e6, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x4f6f64` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x4f6f64` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x4f6f64` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x4f6f64` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x4f6f64` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x4f6f64` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x4f6f64` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x4f6f64` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x4f6f64` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x4f6f64` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x4f6f64` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x4f6f64` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x4f6f64` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x63b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x4f6f64` | **COPY** | `(unique, 0x100011de, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 2476 | `0x4f6f64` | **COPY** | `(unique, 0x100011e2, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2477 | `0x4f6f64` | **COPY** | `(unique, 0x100011e6, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2478 | `0x4f6f64` | **CAST** | `(unique, 0x1000136b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2479 | `0x4f6f6c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10001373, 8)` | Direct function call |
| 2480 | `0x4f6f6c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x4f6f6c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x4f6f6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x4f6f6c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x4f6f6c` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x4f6f6c` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x4f6f6c` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x4f6f6c` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x4f6f6c` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x4f6f6c` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x4f6f6c` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x4f6f6c` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x4f6f6c` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x4f6f6c` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x4f6f6c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4f6f6c` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x63e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x4f6f6c` | **CAST** | `(unique, 0x10001373, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2497 | `0x4f6f8c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bb4, 8)` | Load value from memory address |
| 2498 | `0x4f6f8c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2499 | `0x4f6f8c` | **PTRSUB** | `(unique, 0x10000bb4, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2500 | `0x4f6f8c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2501 | `0x4f6f90` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x1000137b, 8), (unique, 0x10001383, 8)` | Integer subtraction |
| 2502 | `0x4f6f90` | **CAST** | `(unique, 0x1000137b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2503 | `0x4f6f90` | **CAST** | `(unique, 0x10001383, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2504 | `0x4f6f94` | **INT_SRIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x5, 8)` | Signed (arithmetic) right bit shift |
| 2505 | `0x4f6f98` | **INT_MULT** | `(register, 0x4048, 4)` | `(unique, 0x100003ba, 4), (const, 0xf0f0f0f1, 4)` | Integer multiplication |
| 2506 | `0x4f6f9c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 2507 | `0x4f6f9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2508 | `0x4f6f9c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2509 | `0x4f6f9c` | **SUBPIECE** | `(unique, 0x100003ba, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2510 | `0x4f6fa0` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4040, 4), (unique, 0x100003da, 4)` | Bitwise OR |
| 2511 | `0x4f6fa0` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2512 | `0x4f6fa0` | **INT_MULT** | `(unique, 0x100003da, 4)` | `(unique, 0x100003ba, 4), (const, 0xf0f0f100, 4)` | Integer multiplication |
| 2513 | `0x4f6fa8` | **CALL** | `` | `(ram, 0x4f22d0, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2514 | `0x4f6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x4f6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x4f6fa8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x4f6fa8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x4f6fa8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4f6fa8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x4f6fa8` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x4f6fa8` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x4f6fa8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x28400, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x4f6fa8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x4f6fa8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x4f6fa8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2526 | `0x4f6fa8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x4f6fa8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2528 | `0x4f6fa8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2529 | `0x4f6fa8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x4f6fac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2531 | `0x4f6fac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 2532 | `0x4f6fb0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2533 | `0x4f6fb0` | **CBRANCH** | `` | `(ram, 0x4f7288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2534 | `0x4f6fbc` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 2535 | `0x4f6fc0` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2536 | `0x4f6fc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001096, 8)` | Load value from memory address |
| 2537 | `0x4f6fc8` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2538 | `0x4f6fc8` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2539 | `0x4f6fc8` | **PTRSUB** | `(unique, 0x10000f61, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2540 | `0x4f6fc8` | **PTRSUB** | `(unique, 0x10001096, 8)` | `(unique, 0x10000f61, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2541 | `0x4f6fcc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2542 | `0x4f6fcc` | **CBRANCH** | `` | `(ram, 0x4f6fec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2543 | `0x4f6fd0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4050, 2), (const, 0x1, 2)` | Integer addition |
| 2544 | `0x4f6fdc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4a, 2), (unique, 0x22f00, 2)` | Unsigned integer less-than (<) |
| 2545 | `0x4f6fe0` | **PTRSUB** | `(unique, 0x10000f69, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2546 | `0x4f6fe0` | **PTRADD** | `(unique, 0x1000138b, 8)` | `(unique, 0x10000f69, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2547 | `0x4f6fe0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000138b, 8)` | Type cast without changing bit representation |
| 2548 | `0x4f6fe4` | **CBRANCH** | `` | `(ram, 0x4f6fc8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2549 | `0x4f6ff0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xb001ac, 4)` | Store value to memory address |
| 2550 | `0x4f6ff0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x4f6ff0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x4f6ff0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x4f6ff0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x4f6ff0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x4f6ff0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x4f6ff0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x4f6ff0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4f6ff0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4f6ff0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4f6ff0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4f6ff0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4f6ff0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x6a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4f6ff0` | **PTRSUB** | `(unique, 0x10000f81, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2564 | `0x4f6ff0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f81, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2565 | `0x4f6ff4` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x3, 1)` | Direct copy/assignment of a value |
| 2566 | `0x4f6ff8` | **BRANCH** | `` | `(ram, 0x4f7190, 1)` | Unconditional jump to target address |
| 2567 | `0x4f7004` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2568 | `0x4f7008` | **CBRANCH** | `` | `(ram, 0x4f7050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2569 | `0x4f7010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2570 | `0x4f7014` | **CBRANCH** | `` | `(ram, 0x4f7068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2571 | `0x4f7018` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x7, 4)` | Direct copy/assignment of a value |
| 2572 | `0x4f701c` | **BRANCH** | `` | `(ram, 0x4f704c, 1)` | Unconditional jump to target address |
| 2573 | `0x4f7020` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2574 | `0x4f7024` | **CBRANCH** | `` | `(ram, 0x4f7068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2575 | `0x4f7028` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2576 | `0x4f702c` | **BRANCH** | `` | `(ram, 0x4f704c, 1)` | Unconditional jump to target address |
| 2577 | `0x4f7030` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2578 | `0x4f7034` | **CBRANCH** | `` | `(ram, 0x4f7068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2579 | `0x4f7038` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 2580 | `0x4f703c` | **BRANCH** | `` | `(ram, 0x4f704c, 1)` | Unconditional jump to target address |
| 2581 | `0x4f7040` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xb001b0, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 2582 | `0x4f7044` | **CBRANCH** | `` | `(ram, 0x4f7068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2583 | `0x4f7048` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x5, 4)` | Direct copy/assignment of a value |
| 2584 | `0x4f7050` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (register, 0x4040, 4), (register, 0x4040, 4), (re...` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x4f7054` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x9c8, 8)` | Direct function call |
| 2586 | `0x4f7054` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2587 | `0x4f7054` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2588 | `0x4f7054` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2589 | `0x4f7054` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2590 | `0x4f7054` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2591 | `0x4f7054` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2592 | `0x4f7054` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2593 | `0x4f7054` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2594 | `0x4f7054` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2595 | `0x4f7054` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2596 | `0x4f7054` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2597 | `0x4f7054` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2598 | `0x4f7054` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2599 | `0x4f7060` | **CALL** | `` | `(ram, 0x327000, 8), (register, 0x4000, 8), (ram, 0xb001b4, 4)` | Direct function call |
| 2600 | `0x4f7060` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2601 | `0x4f7060` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x4f7060` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x4f7060` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x4f7060` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x4f7060` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x4f7060` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x4f7060` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4f7060` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x4f7060` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x4f7060` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x4f7060` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x4f7060` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x210, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x4f7064` | **BRANCH** | `` | `(ram, 0x4f709c, 1)` | Unconditional jump to target address |
| 2614 | `0x4f706c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(ram, 0xb001b0, 4), (const, 0x1, 4)` | Bitwise OR |
| 2615 | `0x4f7070` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x322f20, 8), (const, 0x988, 8)` | Direct function call |
| 2616 | `0x4f7070` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x4f7070` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x4f7070` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x4f7070` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x4f7070` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x4f7070` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x4f7070` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x4f7070` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x4f7070` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x4f7070` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x4f7070` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x4f7070` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x4f7070` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x4f7074` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x13, 4)` | Integer equality comparison (==) |
| 2630 | `0x4f707c` | **CBRANCH** | `` | `(ram, 0x4f7090, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2631 | `0x4f7088` | **CALL** | `` | `(ram, 0x321cf0, 8), (unique, 0x1000124e, 8), (ram, 0xb001b0, 4), (ram...` | Direct function call |
| 2632 | `0x4f7088` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x4f7088` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x4f7088` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x4f7088` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x4f7088` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x4f7088` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x4f7088` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x4f7088` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x4f7088` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x4f7088` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x4f7088` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x4f7088` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x4f7088` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x4f7088` | **CAST** | `(unique, 0x1000124e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2646 | `0x4f708c` | **BRANCH** | `` | `(ram, 0x4f709c, 1)` | Unconditional jump to target address |
| 2647 | `0x4f7098` | **CALL** | `` | `(ram, 0x32b250, 8), (unique, 0x10001246, 8), (ram, 0xb001b0, 4), (ram...` | Direct function call |
| 2648 | `0x4f7098` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x4f7098` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x4f7098` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x4f7098` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x4f7098` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x4f7098` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x4f7098` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x4f7098` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x4f7098` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x4f7098` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x4f7098` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x4f7098` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x4f7098` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x207, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x4f7098` | **CAST** | `(unique, 0x10001246, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 2662 | `0x4f709c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2663 | `0x4f709c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x4f709c` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x4f709c` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x4f709c` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2667 | `0x4f709c` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2668 | `0x4f709c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2669 | `0x4f709c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2670 | `0x4f709c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2671 | `0x4f709c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2672 | `0x4f709c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2673 | `0x4f709c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2674 | `0x4f709c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2675 | `0x4f709c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2676 | `0x4f70a4` | **CALL** | `` | `(ram, 0x322d90, 8), (unique, 0x10001256, 8), (const, 0x2, 1)` | Direct function call |
| 2677 | `0x4f70a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x4f70a4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x4f70a4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x4f70a4` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x4f70a4` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x4f70a4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x4f70a4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x4f70a4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x4f70a4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x4f70a4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x4f70a4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x4f70a4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x4f70a4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x4f70a4` | **PTRSUB** | `(unique, 0x10001256, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2691 | `0x4f70a8` | **PTRSUB** | `(unique, 0x10000bcc, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2692 | `0x4f70a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000bcc, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 2693 | `0x4f70ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000125e, 8)` | Load value from memory address |
| 2694 | `0x4f70ac` | **CAST** | `(unique, 0x1000125e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2695 | `0x4f70b0` | **PTRSUB** | `(unique, 0x10001266, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 2696 | `0x4f70b0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001266, 8)` | Type cast without changing bit representation |
| 2697 | `0x4f70bc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffff7fffffff, 8)` | Bitwise AND |
| 2698 | `0x4f70c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000126e, 8), (register, 0x4048, 8)` | Store value to memory address |
| 2699 | `0x4f70c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x4f70c0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x4f70c0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x4f70c0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x4f70c0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x4f70c0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x4f70c0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x4f70c0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x4f70c0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x4f70c0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x4f70c0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x4f70c0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x4f70c0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x4f70c0` | **CAST** | `(unique, 0x1000126e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2713 | `0x4f70c4` | **CALL** | `` | `(ram, 0x31e640, 8), (unique, 0x23700, 8), (register, 0x40a0, 8), (con...` | Direct function call |
| 2714 | `0x4f70c4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x4f70c4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x4f70c4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x4f70c4` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x4f70c4` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x4f70c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x4f70c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x4f70c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x4f70c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x4f70c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x4f70c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x4f70c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x4f70c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x4f70cc` | **PTRSUB** | `(unique, 0x10001276, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 2728 | `0x4f70cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001276, 8)` | Type cast without changing bit representation |
| 2729 | `0x4f70d4` | **COPY** | `(stack, 0xffffffffffffff68, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2730 | `0x4f70d8` | **CALL** | `` | `(ram, 0x3232a0, 8), (unique, 0x23700, 8), (unique, 0x1000127e, 8)` | Direct function call |
| 2731 | `0x4f70d8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x4f70d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x4f70d8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x4f70d8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x4f70d8` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x4f70d8` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x4f70d8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x4f70d8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x4f70d8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x4f70d8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x4f70d8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x4f70d8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x4f70d8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x4f70d8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x4f70d8` | **PTRSUB** | `(unique, 0x1000127e, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2746 | `0x4f70dc` | **PTRSUB** | `(unique, 0x10001286, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 2747 | `0x4f70dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001286, 8)` | Type cast without changing bit representation |
| 2748 | `0x4f70e0` | **CALL** | `` | `(ram, 0x31b070, 8), (unique, 0x23700, 8)` | Direct function call |
| 2749 | `0x4f70e0` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x4f70e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x4f70e0` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x4f70e0` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x4f70e0` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x4f70e0` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x4f70e0` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x4f70e0` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x4f70e0` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2758 | `0x4f70e0` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2759 | `0x4f70e0` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2760 | `0x4f70e0` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2761 | `0x4f70e0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2762 | `0x4f70e0` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2763 | `0x4f70e8` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000128e, 8)` | Direct function call |
| 2764 | `0x4f70e8` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2765 | `0x4f70e8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2766 | `0x4f70e8` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2767 | `0x4f70e8` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2768 | `0x4f70e8` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2769 | `0x4f70e8` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2770 | `0x4f70e8` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2771 | `0x4f70e8` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2772 | `0x4f70e8` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2773 | `0x4f70e8` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2774 | `0x4f70e8` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2775 | `0x4f70e8` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2776 | `0x4f70e8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2777 | `0x4f70e8` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2778 | `0x4f70e8` | **CAST** | `(unique, 0x1000128e, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 2779 | `0x4f7108` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd90aac, 4), (const, 0x1, 4)` | Integer addition |
| 2780 | `0x4f7114` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bfc, 8)` | Load value from memory address |
| 2781 | `0x4f7114` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2782 | `0x4f7114` | **PTRSUB** | `(unique, 0x10000bfc, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2783 | `0x4f7114` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2784 | `0x4f7124` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10001296, 8), (unique, 0x1000129e, 8)` | Integer subtraction |
| 2785 | `0x4f7124` | **CAST** | `(unique, 0x10001296, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 2786 | `0x4f7124` | **CAST** | `(unique, 0x1000129e, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2787 | `0x4f7128` | **INT_SRIGHT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Signed (arithmetic) right bit shift |
| 2788 | `0x4f7130` | **INT_MULT** | `(register, 0x4040, 4)` | `(unique, 0x100003fe, 4), (const, 0x39409d09, 4)` | Integer multiplication |
| 2789 | `0x4f7134` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 2790 | `0x4f7134` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0xb700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2791 | `0x4f7134` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2792 | `0x4f7134` | **SUBPIECE** | `(unique, 0x100003fe, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2793 | `0x4f7138` | **INT_OR** | `(unique, 0x28400, 4)` | `(register, 0x4048, 4), (unique, 0x1000040e, 4)` | Bitwise OR |
| 2794 | `0x4f7138` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 2795 | `0x4f7138` | **INT_MULT** | `(unique, 0x1000040e, 4)` | `(unique, 0x100003fe, 4), (const, 0x409d0900, 4)` | Integer multiplication |
| 2796 | `0x4f7140` | **CALL** | `` | `(ram, 0x4f22d0, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 2797 | `0x4f7140` | **INDIRECT** | `(stack, 0xffffffffffffff68, 1)` | `(stack, 0xffffffffffffff68, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2798 | `0x4f7140` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2799 | `0x4f7140` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2800 | `0x4f7140` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2801 | `0x4f7140` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x4f7140` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x4f7140` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(unique, 0x28400, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x4f7140` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x4f7140` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x4f7140` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x4f7140` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x4f7140` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x4f7140` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x4f7140` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(unique, 0x22f00, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x4f7144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2812 | `0x4f7144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x116, 8)` | Pointer subtraction or struct field offset access |
| 2813 | `0x4f7148` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2814 | `0x4f7148` | **CBRANCH** | `` | `(ram, 0x4f7288, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2815 | `0x4f7154` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 2816 | `0x4f7158` | **COPY** | `(register, 0x4050, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2817 | `0x4f7160` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000109e, 8)` | Load value from memory address |
| 2818 | `0x4f7160` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2819 | `0x4f7160` | **MULTIEQUAL** | `(register, 0x4050, 2)` | `(register, 0x4050, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2820 | `0x4f7160` | **PTRSUB** | `(unique, 0x10000f99, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2821 | `0x4f7160` | **PTRSUB** | `(unique, 0x1000109e, 8)` | `(unique, 0x10000f99, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2822 | `0x4f7164` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2823 | `0x4f7164` | **CBRANCH** | `` | `(ram, 0x4f7184, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2824 | `0x4f7168` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4050, 2), (const, 0x1, 2)` | Integer addition |
| 2825 | `0x4f7174` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x4a, 2), (unique, 0x22f00, 2)` | Unsigned integer less-than (<) |
| 2826 | `0x4f7178` | **PTRSUB** | `(unique, 0x10000fa1, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2827 | `0x4f7178` | **PTRADD** | `(unique, 0x100012a6, 8)` | `(unique, 0x10000fa1, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2828 | `0x4f7178` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100012a6, 8)` | Type cast without changing bit representation |
| 2829 | `0x4f717c` | **CBRANCH** | `` | `(ram, 0x4f7160, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2830 | `0x4f7188` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xb001ac, 4)` | Store value to memory address |
| 2831 | `0x4f7188` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x4f7188` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x4f7188` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x4f7188` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x4f7188` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2836 | `0x4f7188` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2837 | `0x4f7188` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2838 | `0x4f7188` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2839 | `0x4f7188` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2840 | `0x4f7188` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2841 | `0x4f7188` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2842 | `0x4f7188` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2843 | `0x4f7188` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2844 | `0x4f7188` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2845 | `0x4f7188` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000fb9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2846 | `0x4f718c` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 2847 | `0x4f7190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010a6, 8), (register, 0x4048, 1)` | Store value to memory address |
| 2848 | `0x4f7190` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2849 | `0x4f7190` | **MULTIEQUAL** | `(register, 0x4048, 1)` | `(register, 0x4048, 1), (register, 0x4048, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2850 | `0x4f7190` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x4f7190` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2852 | `0x4f7190` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x4f7190` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2854 | `0x4f7190` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x4f7190` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2856 | `0x4f7190` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x4f7190` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2858 | `0x4f7190` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x4f7190` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2860 | `0x4f7190` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x4f7190` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2862 | `0x4f7190` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x4f7190` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2864 | `0x4f7190` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x4f7190` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2866 | `0x4f7190` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x4f7190` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2868 | `0x4f7190` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x4f7190` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2870 | `0x4f7190` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x4f7190` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2872 | `0x4f7190` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x4f7190` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2874 | `0x4f7190` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x4f7190` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2876 | `0x4f7190` | **PTRSUB** | `(unique, 0x10000fd1, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2877 | `0x4f7190` | **PTRSUB** | `(unique, 0x100010a6, 8)` | `(unique, 0x10000fd1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2878 | `0x4f7198` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x1, 1)` | Integer addition |
| 2879 | `0x4f71ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100012b2, 8)` | Load value from memory address |
| 2880 | `0x4f71ac` | **PTRADD** | `(unique, 0x10000fe1, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0xc68, 8)` | Pointer arithmetic with element-size scaling |
| 2881 | `0x4f71ac` | **PTRSUB** | `(unique, 0x10000fe9, 8)` | `(unique, 0x10000fe1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2882 | `0x4f71ac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000fe9, 8), (const, 0x568, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2883 | `0x4f71ac` | **CAST** | `(unique, 0x100012b2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 2884 | `0x4f71b0` | **INT_AND** | `(unique, 0x100012be, 1)` | `(unique, 0x100004a9, 1), (const, 0x1, 1)` | Bitwise AND |
| 2885 | `0x4f71b0` | **SUBPIECE** | `(unique, 0x100004a9, 1)` | `(unique, 0x1000119a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2886 | `0x4f71b0` | **INT_RIGHT** | `(unique, 0x1000119a, 4)` | `(unique, 0x100012ba, 4), (const, 0x1e, 4)` | Unsigned (logical) right bit shift |
| 2887 | `0x4f71b0` | **CAST** | `(unique, 0x100012ba, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 2888 | `0x4f71b0` | **CAST** | `(unique, 0x81f00, 1)` | `(unique, 0x100012be, 1)` | Type cast without changing bit representation |
| 2889 | `0x4f71b4` | **BRANCH** | `` | `(ram, 0x4f6bb4, 1)` | Unconditional jump to target address |
| 2890 | `0x4f71c4` | **CALL** | `` | `(ram, 0x31d660, 8), (register, 0x40a0, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 2891 | `0x4f71c4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x4f71c4` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x4f71c4` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x4f71c4` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x4f71c4` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(unique, 0x100011fe, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x4f71c4` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x4f71c4` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x4f71c4` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x4f71c4` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x4f71c4` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x4f71c4` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x4f71c4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x4f71c4` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x4f71d8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 2905 | `0x4f71e0` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2906 | `0x4f71e4` | **COPY** | `(ram, 0xaff05c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2907 | `0x4f71ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100010ae, 8)` | Load value from memory address |
| 2908 | `0x4f71ec` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2909 | `0x4f71ec` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2910 | `0x4f71ec` | **PTRSUB** | `(unique, 0x10000ff9, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2911 | `0x4f71ec` | **PTRSUB** | `(unique, 0x100010ae, 8)` | `(unique, 0x10000ff9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2912 | `0x4f71f0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2913 | `0x4f71f0` | **CBRANCH** | `` | `(ram, 0x4f7260, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2914 | `0x4f71f4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 2915 | `0x4f71fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x4b, 2)` | Unsigned integer less-than (<) |
| 2916 | `0x4f7200` | **PTRSUB** | `(unique, 0x10001001, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2917 | `0x4f7200` | **PTRADD** | `(unique, 0x1000142f, 8)` | `(unique, 0x10001001, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2918 | `0x4f7200` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000142f, 8)` | Type cast without changing bit representation |
| 2919 | `0x4f7204` | **CBRANCH** | `` | `(ram, 0x4f71ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2920 | `0x4f7204` | **COPY** | `(unique, 0x1000120e, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 2921 | `0x4f7204` | **COPY** | `(unique, 0x10001232, 4)` | `(unique, 0x1000120e, 4)` | Direct copy/assignment of a value |
| 2922 | `0x4f7218` | **CALL** | `` | `(ram, 0x31d660, 8), (register, 0x40a0, 8), (const, 0x2, 4), (const, 0...` | Direct function call |
| 2923 | `0x4f7218` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2924 | `0x4f7218` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2925 | `0x4f7218` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2926 | `0x4f7218` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2927 | `0x4f7218` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(unique, 0x100011fe, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2928 | `0x4f7218` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2929 | `0x4f7218` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2930 | `0x4f7218` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2931 | `0x4f7218` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2932 | `0x4f7218` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2933 | `0x4f7218` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2934 | `0x4f7218` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2935 | `0x4f7218` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xad0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2936 | `0x4f722c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xaf5c70, 8)` | Pointer subtraction or struct field offset access |
| 2937 | `0x4f7234` | **COPY** | `(register, 0x4048, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 2938 | `0x4f7238` | **COPY** | `(ram, 0xaff05c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2939 | `0x4f7240` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100010b6, 8)` | Load value from memory address |
| 2940 | `0x4f7240` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x4f7240` | **MULTIEQUAL** | `(register, 0x4048, 2)` | `(register, 0x4048, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x4f7240` | **PTRSUB** | `(unique, 0x10001019, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2943 | `0x4f7240` | **PTRSUB** | `(unique, 0x100010b6, 8)` | `(unique, 0x10001019, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2944 | `0x4f7244` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2945 | `0x4f7244` | **CBRANCH** | `` | `(ram, 0x4f7260, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2946 | `0x4f7248` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x4048, 2), (const, 0x1, 2)` | Integer addition |
| 2947 | `0x4f7250` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (const, 0x4b, 2)` | Unsigned integer less-than (<) |
| 2948 | `0x4f7254` | **PTRSUB** | `(unique, 0x10001021, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2949 | `0x4f7254` | **PTRADD** | `(unique, 0x10001427, 8)` | `(unique, 0x10001021, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2950 | `0x4f7254` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001427, 8)` | Type cast without changing bit representation |
| 2951 | `0x4f7258` | **CBRANCH** | `` | `(ram, 0x4f7240, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 2952 | `0x4f7258` | **COPY** | `(unique, 0x1000120a, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 2953 | `0x4f7258` | **COPY** | `(unique, 0x1000122e, 4)` | `(unique, 0x1000120a, 4)` | Direct copy/assignment of a value |
| 2954 | `0x4f7260` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x4f7260` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x4f7260` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x4f7260` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2958 | `0x4f7260` | **COPY** | `(ram, 0xaff05c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2959 | `0x4f7260` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2960 | `0x4f7260` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2961 | `0x4f7260` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2962 | `0x4f7260` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2963 | `0x4f7260` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2964 | `0x4f7260` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2965 | `0x4f7260` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2966 | `0x4f7260` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2967 | `0x4f7260` | **COPY** | `(unique, 0x100011aa, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 2968 | `0x4f7264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xaff060, 4)` | Store value to memory address |
| 2969 | `0x4f7264` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x4f7264` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x4f7264` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x4f7264` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x4f7264` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x4f7264` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x4f7264` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x4f7264` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x4f7264` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x4f7264` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x4f7264` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x4f7264` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb05, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x4f7264` | **PTRSUB** | `(unique, 0x10001039, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2982 | `0x4f7264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001039, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 2983 | `0x4f7268` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100010be, 8), (const, 0x1, 1)` | Store value to memory address |
| 2984 | `0x4f7268` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x4f7268` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x4f7268` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x4f7268` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x4f7268` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x4f7268` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x4f7268` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x4f7268` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x4f7268` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x4f7268` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x4f7268` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x4f7268` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0xb08, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x4f7268` | **PTRSUB** | `(unique, 0x10001051, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2997 | `0x4f7268` | **PTRSUB** | `(unique, 0x100010be, 8)` | `(unique, 0x10001051, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2998 | `0x4f7270` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x1, 1)` | Integer addition |
| 2999 | `0x4f7274` | **COPY** | `(unique, 0x10001226, 4)` | `(unique, 0x100011aa, 4)` | Direct copy/assignment of a value |
| 3000 | `0x4f727c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3001 | `0x4f727c` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3002 | `0x4f727c` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3003 | `0x4f727c` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3004 | `0x4f727c` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(unique, 0x100011f2, 4), (unique, 0x100011f6, 4), (unique, 0x100011fa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3005 | `0x4f727c` | **MULTIEQUAL** | `(unique, 0x10001236, 4)` | `(unique, 0x10001212, 4), (unique, 0x10001216, 4), (unique, 0x1000121a...` | SSA phi-node: merge values from multiple control-flow paths |
| 3006 | `0x4f727c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3007 | `0x4f727c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3008 | `0x4f727c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3009 | `0x4f727c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3010 | `0x4f727c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3011 | `0x4f727c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3012 | `0x4f727c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3013 | `0x4f727c` | **COPY** | `(ram, 0xb001ac, 4)` | `(unique, 0x10001236, 4)` | Direct copy/assignment of a value |
| 3014 | `0x4f7284` | **CALL** | `` | `(ram, 0x4f22d0, 8), (register, 0x4000, 8), (const, 0x1, 2)` | Direct function call |
| 3015 | `0x4f7284` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x4f7284` | **INDIRECT** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x4f7284` | **INDIRECT** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x4f7284` | **INDIRECT** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x4f7284` | **INDIRECT** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x4f7284` | **INDIRECT** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x4f7284` | **INDIRECT** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x4f7284` | **INDIRECT** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x4f7284` | **INDIRECT** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x4f7284` | **INDIRECT** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x4f7284` | **INDIRECT** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x4f7284` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x4f7284` | **INDIRECT** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (const, 0x404, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x4f728c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3029 | `0x4f728c` | **MULTIEQUAL** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xaa2030, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3030 | `0x4f728c` | **MULTIEQUAL** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3031 | `0x4f728c` | **MULTIEQUAL** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xaff05c, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3032 | `0x4f728c` | **MULTIEQUAL** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xaff060, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 3033 | `0x4f728c` | **MULTIEQUAL** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb001ac, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3034 | `0x4f728c` | **MULTIEQUAL** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb001b0, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3035 | `0x4f728c` | **MULTIEQUAL** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb001b4, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3036 | `0x4f728c` | **MULTIEQUAL** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb001b8, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 3037 | `0x4f728c` | **MULTIEQUAL** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3038 | `0x4f728c` | **MULTIEQUAL** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3039 | `0x4f728c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 3040 | `0x4f728c` | **MULTIEQUAL** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd90aac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 3041 | `0x4f72b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3042 | `0x4f72b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3043 | `0x4f72b4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3044 | `0x4f72b4` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 3045 | `0x4f72b4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3046 | `0x4f72b4` | **COPY** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1)` | Direct copy/assignment of a value |
| 3047 | `0x4f72b4` | **COPY** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 3048 | `0x4f72b4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3049 | `0x4f72b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3050 | `0x4f72b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3051 | `0x4f72b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3052 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3053 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3054 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3055 | `0x4f72b4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3056 | `0x4f72b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3057 | `0x4f72b4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3058 | `0x4f72b4` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 3059 | `0x4f72b4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3060 | `0x4f72b4` | **COPY** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1)` | Direct copy/assignment of a value |
| 3061 | `0x4f72b4` | **COPY** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 3062 | `0x4f72b4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3063 | `0x4f72b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3064 | `0x4f72b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3065 | `0x4f72b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3066 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3067 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3068 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3069 | `0x4f72b4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3070 | `0x4f72b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3071 | `0x4f72b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3072 | `0x4f72b4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3073 | `0x4f72b4` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 3074 | `0x4f72b4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3075 | `0x4f72b4` | **COPY** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1)` | Direct copy/assignment of a value |
| 3076 | `0x4f72b4` | **COPY** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 3077 | `0x4f72b4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3078 | `0x4f72b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3079 | `0x4f72b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3080 | `0x4f72b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3081 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3082 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3083 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3084 | `0x4f72b4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3085 | `0x4f72b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3086 | `0x4f72b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3087 | `0x4f72b4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3088 | `0x4f72b4` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 3089 | `0x4f72b4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3090 | `0x4f72b4` | **COPY** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1)` | Direct copy/assignment of a value |
| 3091 | `0x4f72b4` | **COPY** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 3092 | `0x4f72b4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3093 | `0x4f72b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3094 | `0x4f72b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3095 | `0x4f72b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3096 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3097 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3098 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3099 | `0x4f72b4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3100 | `0x4f72b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3101 | `0x4f72b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3102 | `0x4f72b4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3103 | `0x4f72b4` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 3104 | `0x4f72b4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3105 | `0x4f72b4` | **COPY** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1)` | Direct copy/assignment of a value |
| 3106 | `0x4f72b4` | **COPY** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 3107 | `0x4f72b4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3108 | `0x4f72b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3109 | `0x4f72b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3110 | `0x4f72b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3111 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3112 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3113 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3114 | `0x4f72b4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3115 | `0x4f72b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3116 | `0x4f72b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3117 | `0x4f72b4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3118 | `0x4f72b4` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 3119 | `0x4f72b4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3120 | `0x4f72b4` | **COPY** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1)` | Direct copy/assignment of a value |
| 3121 | `0x4f72b4` | **COPY** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 3122 | `0x4f72b4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3123 | `0x4f72b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3124 | `0x4f72b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3125 | `0x4f72b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3126 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3127 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3128 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3129 | `0x4f72b4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3130 | `0x4f72b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3131 | `0x4f72b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3132 | `0x4f72b4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3133 | `0x4f72b4` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 3134 | `0x4f72b4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3135 | `0x4f72b4` | **COPY** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1)` | Direct copy/assignment of a value |
| 3136 | `0x4f72b4` | **COPY** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 3137 | `0x4f72b4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3138 | `0x4f72b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3139 | `0x4f72b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3140 | `0x4f72b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3141 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3142 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3143 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3144 | `0x4f72b4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3145 | `0x4f72b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3146 | `0x4f72b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3147 | `0x4f72b4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3148 | `0x4f72b4` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 3149 | `0x4f72b4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3150 | `0x4f72b4` | **COPY** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1)` | Direct copy/assignment of a value |
| 3151 | `0x4f72b4` | **COPY** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 3152 | `0x4f72b4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3153 | `0x4f72b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3154 | `0x4f72b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3155 | `0x4f72b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3156 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3157 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3158 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3159 | `0x4f72b4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3160 | `0x4f72b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3161 | `0x4f72b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3162 | `0x4f72b4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3163 | `0x4f72b4` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 3164 | `0x4f72b4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3165 | `0x4f72b4` | **COPY** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1)` | Direct copy/assignment of a value |
| 3166 | `0x4f72b4` | **COPY** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 3167 | `0x4f72b4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3168 | `0x4f72b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3169 | `0x4f72b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3170 | `0x4f72b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3171 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3172 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3173 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3174 | `0x4f72b4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3175 | `0x4f72b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3176 | `0x4f72b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3177 | `0x4f72b4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3178 | `0x4f72b4` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 3179 | `0x4f72b4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3180 | `0x4f72b4` | **COPY** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1)` | Direct copy/assignment of a value |
| 3181 | `0x4f72b4` | **COPY** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 3182 | `0x4f72b4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3183 | `0x4f72b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3184 | `0x4f72b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3185 | `0x4f72b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3186 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3187 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3188 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3189 | `0x4f72b4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3190 | `0x4f72b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3191 | `0x4f72b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3192 | `0x4f72b4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3193 | `0x4f72b4` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 3194 | `0x4f72b4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(unique, 0x22f00, 1)` | Direct copy/assignment of a value |
| 3195 | `0x4f72b4` | **COPY** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1)` | Direct copy/assignment of a value |
| 3196 | `0x4f72b4` | **COPY** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 3197 | `0x4f72b4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3198 | `0x4f72b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3199 | `0x4f72b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3200 | `0x4f72b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3201 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3202 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3203 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3204 | `0x4f72b4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3205 | `0x4f72b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3206 | `0x4f72b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 3207 | `0x4f72b4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3208 | `0x4f72b4` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 3209 | `0x4f72b4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3210 | `0x4f72b4` | **COPY** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1)` | Direct copy/assignment of a value |
| 3211 | `0x4f72b4` | **COPY** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 3212 | `0x4f72b4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3213 | `0x4f72b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3214 | `0x4f72b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3215 | `0x4f72b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3216 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3217 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3218 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3219 | `0x4f72b4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3220 | `0x4f72b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 3221 | `0x4f72b4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3222 | `0x4f72b4` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 3223 | `0x4f72b4` | **COPY** | `(ram, 0xaa2030, 8)` | `(ram, 0xaa2030, 8)` | Direct copy/assignment of a value |
| 3224 | `0x4f72b4` | **COPY** | `(ram, 0xaf5ec8, 1)` | `(ram, 0xaf5ec8, 1)` | Direct copy/assignment of a value |
| 3225 | `0x4f72b4` | **COPY** | `(ram, 0xaff05c, 1)` | `(ram, 0xaff05c, 1)` | Direct copy/assignment of a value |
| 3226 | `0x4f72b4` | **COPY** | `(ram, 0xaff060, 4)` | `(ram, 0xaff060, 4)` | Direct copy/assignment of a value |
| 3227 | `0x4f72b4` | **COPY** | `(ram, 0xb001ac, 4)` | `(ram, 0xb001ac, 4)` | Direct copy/assignment of a value |
| 3228 | `0x4f72b4` | **COPY** | `(ram, 0xb001b0, 4)` | `(ram, 0xb001b0, 4)` | Direct copy/assignment of a value |
| 3229 | `0x4f72b4` | **COPY** | `(ram, 0xb001b4, 4)` | `(ram, 0xb001b4, 4)` | Direct copy/assignment of a value |
| 3230 | `0x4f72b4` | **COPY** | `(ram, 0xb001b8, 4)` | `(ram, 0xb001b8, 4)` | Direct copy/assignment of a value |
| 3231 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bb8, 8)` | `(ram, 0xcc3bb8, 8)` | Direct copy/assignment of a value |
| 3232 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bc0, 8)` | `(ram, 0xcc3bc0, 8)` | Direct copy/assignment of a value |
| 3233 | `0x4f72b4` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 3234 | `0x4f72b4` | **COPY** | `(ram, 0xd90aac, 4)` | `(ram, 0xd90aac, 4)` | Direct copy/assignment of a value |
| 3235 | `0x4f72b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_2COMP | Two's complement negation (unary minus) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_ADD | Floating-point addition |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_OR | Boolean OR |
| BOOL_AND | Boolean AND |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_MULT | Integer multiplication |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar34 | (register, 0x51a0, 4) | ? | — | 1493 | 1548 | 55 |
| local_c8 | (unique, 0x100011de, 4) | ? | — | 10329 | 15456 | 5127 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 10329 | 10330 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 10330 | 10331 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 10331 | 10331 | 0 |
| RVar31 | (register, 0x5100, 4) | ? | — | 1404 | 15457 | 14053 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1456 | 1459 | 3 |
| fVar30 | (register, 0x5160, 4) | ? | — | 1481 | 1538 | 57 |
| fVar33 | (register, 0x5180, 4) | ? | — | 1487 | 1543 | 56 |
| local_c0 | (unique, 0x100011e6, 4) | ? | — | 10525 | 15458 | 4933 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10525 | 10526 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10526 | 10527 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 10527 | 10527 | 0 |
| RVar32 | (register, 0x5120, 4) | ? | — | 1422 | 15456 | 14034 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 355 | 10585 | 10230 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 10585 | 10586 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 10586 | 10587 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 10587 | 10588 | 1 |
| local_98 | (stack, 0xffffffffffffff68, 1) | ? | — | 10588 | 10588 | 0 |
| pVeh | (register, 0x40a8, 8) | ? | — | 2182 | 15545 | 13363 |
| pCVar27 | (register, 0x40a8, 8) | ? | — | 1363 | 14916 | 13553 |
| fVar29 | (unique, 0x100011d2, 4) | ? | — | 9958 | 15453 | 5495 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1450 | 9958 | 8508 |
| fVar29 | (register, 0x5140, 4) | ? | — | 1459 | 15458 | 13999 |
| fVar29 | (register, 0x5140, 4) | ? | — | 1459 | 9958 | 8499 |
| pIVar28 | (unique, 0x23700, 8) | ? | — | 6666 | 14672 | 8006 |
| pIVar28 | (unique, 0x23700, 8) | ? | — | 6666 | 14677 | 8011 |
| pIVar28 | (unique, 0x23700, 8) | ? | — | 6693 | 14704 | 8011 |
| pIVar28 | (unique, 0x23700, 8) | ? | — | 6693 | 14709 | 8016 |
| pIVar28 | (register, 0x40b8, 8) | ? | — | 1210 | 14677 | 13467 |
| pIVar28 | (register, 0x40e0, 8) | ? | — | 2260 | 14709 | 12449 |
| uVar25 | (unique, 0x22f00, 2) | ? | — | 466 | 12516 | 12050 |
| uVar25 | (unique, 0x22f00, 2) | ? | — | 1305 | 12470 | 11165 |
| uVar25 | (unique, 0x22f00, 2) | ? | — | 1677 | 12510 | 10833 |
| uVar25 | (unique, 0x22f00, 2) | ? | — | 2357 | 12501 | 10144 |
| uVar25 | (unique, 0x22f00, 2) | ? | — | 2800 | 12527 | 9727 |
| uVar25 | (unique, 0x22f00, 2) | ? | — | 2875 | 12523 | 9648 |
| uVar25 | (register, 0x4048, 2) | ? | — | 12525 | 12527 | 2 |
| uVar25 | (register, 0x4048, 2) | ? | — | 12527 | 12528 | 1 |
| uVar25 | (register, 0x4048, 2) | ? | — | 12521 | 12523 | 2 |
| uVar25 | (register, 0x4048, 2) | ? | — | 12523 | 12524 | 1 |
| uVar25 | (register, 0x4050, 2) | ? | — | 12514 | 12516 | 2 |
| uVar25 | (register, 0x4050, 2) | ? | — | 12516 | 12517 | 1 |
| uVar25 | (register, 0x4050, 2) | ? | — | 12508 | 12510 | 2 |
| uVar25 | (register, 0x4050, 2) | ? | — | 12510 | 12511 | 1 |
| uVar25 | (register, 0x4098, 2) | ? | — | 12468 | 12470 | 2 |
| uVar25 | (register, 0x4098, 2) | ? | — | 12470 | 12471 | 1 |
| uVar25 | (register, 0x40a8, 2) | ? | — | 12499 | 12501 | 2 |
| uVar25 | (register, 0x40a8, 2) | ? | — | 12501 | 12502 | 1 |
| pauVar24 | (unique, 0x48400, 8) | ? | — | 2100 | 15543 | 13443 |
| pauVar24 | (register, 0x4048, 8) | ? | — | 628 | 14933 | 14305 |
| pauVar24 | (register, 0x4048, 8) | ? | — | 1989 | 6199 | 4210 |
| pauVar24 | (register, 0x4048, 8) | ? | — | 6189 | 6199 | 10 |
| pauVar24 | (register, 0x4048, 8) | ? | — | 6188 | 6199 | 11 |
| pauVar24 | (register, 0x4048, 8) | ? | — | 1963 | 6189 | 4226 |
| pauVar24 | (register, 0x4048, 8) | ? | — | 6188 | 14882 | 8694 |
| pCVar26 | (register, 0x40a0, 8) | ? | — | 343 | 6628 | 6285 |
| pCVar26 | (register, 0x40a0, 8) | ? | — | 6628 | 15480 | 8852 |
| pCVar26 | (register, 0x40a0, 8) | ? | — | 530 | 6628 | 6098 |
| pCVar26 | (register, 0x40a0, 8) | ? | — | 2768 | 15542 | 12774 |
| pCVar26 | (register, 0x40a0, 8) | ? | — | 2084 | 6633 | 4549 |
| pCVar26 | (register, 0x40a0, 8) | ? | — | 2426 | 6633 | 4207 |
| pEntity | (register, 0x40a0, 8) | ? | — | 1155 | 15504 | 14349 |
| pCVar21 | (unique, 0x23700, 8) | ? | — | 6454 | 15531 | 9077 |
| pCVar21 | (unique, 0x23700, 8) | ? | — | 6466 | 15493 | 9027 |
| pCVar21 | (unique, 0x23700, 8) | ? | — | 6317 | 15554 | 9237 |
| pCVar21 | (unique, 0x23700, 8) | ? | — | 6319 | 15555 | 9236 |
| pCVar21 | (register, 0x4040, 8) | ? | — | 1656 | 6454 | 4798 |
| pCVar21 | (register, 0x4040, 8) | ? | — | 445 | 6466 | 6021 |
| pCVar21 | (register, 0x4040, 8) | ? | — | 2777 | 6317 | 3540 |
| pCVar21 | (register, 0x4040, 8) | ? | — | 2852 | 6319 | 3467 |
| pCVar21 | (register, 0x4050, 8) | ? | — | 6320 | 14947 | 8627 |
| pCVar21 | (register, 0x4050, 8) | ? | — | 6317 | 14941 | 8624 |
| pCVar21 | (register, 0x4050, 8) | ? | — | 6319 | 14937 | 8618 |
| pCVar21 | (register, 0x4058, 8) | ? | — | 6456 | 14931 | 8475 |
| pCVar21 | (register, 0x4058, 8) | ? | — | 6456 | 14928 | 8472 |
| pCVar21 | (register, 0x4058, 8) | ? | — | 6454 | 14921 | 8467 |
| pauVar20 | (register, 0x4040, 8) | ? | — | 1978 | 5989 | 4011 |
| pauVar20 | (register, 0x4040, 8) | ? | — | 1972 | 5989 | 4017 |
| pauVar20 | (register, 0x4040, 8) | ? | — | 1998 | 5989 | 3991 |
| puVar23 | (register, 0x4048, 8) | ? | — | 14865 | 15509 | 644 |
| puVar23 | (register, 0x4048, 8) | ? | — | 14913 | 15552 | 639 |
| lVar22 | (register, 0x4048, 8) | ? | — | 1883 | 1886 | 3 |
| lVar22 | (register, 0x4058, 8) | ? | — | 2472 | 2483 | 11 |
| pRVar17 | (unique, 0x10000c74, 8) | ? | — | 1734 | 14802 | 13068 |
| pRVar17 | (register, 0x4040, 8) | ? | — | 1733 | 14802 | 13069 |
| pRVar17 | (register, 0x4040, 8) | ? | — | 1560 | 14802 | 13242 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1477 | 14647 | 13170 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1707 | 1718 | 11 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1458 | 14621 | 13163 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1519 | 14660 | 13141 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 5985 | 14885 | 8900 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 5984 | 14887 | 8903 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 5983 | 14883 | 8900 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 5983 | 14840 | 8857 |
| pauVar19 | (register, 0x4040, 8) | ? | — | 2043 | 5984 | 3941 |
| uVar18 | (register, 0x4040, 8) | ? | — | 1262 | 5805 | 4543 |
| uVar18 | (register, 0x4040, 8) | ? | — | 2312 | 5842 | 3530 |
| CurrCommand | (register, 0x4008, 4) | ? | — | 96 | 1748 | 1652 |
| UVar13 | (unique, 0x3b200, 1) | ? | — | 12452 | 12544 | 92 |
| UVar13 | (register, 0x4040, 1) | ? | — | 1401 | 12452 | 11051 |
| UVar13 | (register, 0x4040, 1) | ? | — | 12450 | 12452 | 2 |
| UVar13 | (register, 0x4048, 1) | ? | — | 492 | 12520 | 12028 |
| UVar13 | (register, 0x4048, 1) | ? | — | 12518 | 12520 | 2 |
| UVar13 | (register, 0x4048, 1) | ? | — | 12519 | 12520 | 1 |
| UVar13 | (register, 0x4048, 1) | ? | — | 12452 | 12543 | 91 |
| IVar12 | (unique, 0x100011a6, 4) | ? | — | 2266 | 15444 | 13178 |
| IVar12 | (unique, 0x100011ae, 4) | ? | — | 2640 | 15446 | 12806 |
| IVar12 | (unique, 0x100011b2, 4) | ? | — | 1216 | 15447 | 14231 |
| IVar12 | (unique, 0x100011b6, 4) | ? | — | 15448 | 15520 | 72 |
| IVar12 | (unique, 0x100011d6, 4) | ? | — | 10029 | 15454 | 5425 |
| IVar12 | (unique, 0x100011da, 4) | ? | — | 10029 | 15455 | 5426 |
| IVar12 | (register, 0x4008, 4) | ? | — | 921 | 10029 | 9108 |
| uVar15 | (register, 0x4040, 4) | ? | — | 2313 | 5842 | 3529 |
| uVar14 | (unique, 0x28400, 4) | ? | — | 2127 | 15473 | 13346 |
| uVar14 | (register, 0x4040, 4) | ? | — | 1263 | 5805 | 4542 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 567 | 570 | 3 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1799 | 14608 | 12809 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 934 | 14683 | 13749 |
| this_02 | (register, 0x4000, 8) | ? | — | 291 | 15482 | 15191 |
| this_02 | (register, 0x4000, 8) | ? | — | 522 | 6649 | 6127 |
| this_02 | (register, 0x40a8, 8) | ? | — | 6649 | 15491 | 8842 |
| this_01 | (register, 0x4000, 8) | ? | — | 852 | 5495 | 4643 |
| this_01 | (register, 0x4000, 8) | ? | — | 5495 | 15501 | 10006 |
| this_01 | (register, 0x4000, 8) | ? | — | 854 | 5495 | 4641 |
| iVar8 | (unique, 0x10000372, 4) | ? | — | 2107 | 10107 | 8000 |
| iVar8 | (unique, 0x100003ba, 4) | ? | — | 1618 | 10146 | 8528 |
| iVar8 | (unique, 0x100003fe, 4) | ? | — | 407 | 10187 | 9780 |
| iVar8 | (register, 0x4000, 4) | ? | — | 1574 | 1575 | 1 |
| nModelIndex | (unique, 0x48f00, 4) | ? | — | 1352 | 9943 | 8591 |
| nModelIndex | (unique, 0x100011ce, 4) | ? | — | 9943 | 15452 | 5509 |
| nModelIndex | (register, 0x4000, 4) | ? | — | 1359 | 9943 | 8584 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1257 | 15507 | 14250 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 2307 | 15550 | 13243 |
| this_00 | (register, 0x4000, 8) | ? | — | 1371 | 15529 | 14158 |
| IVar6 | (unique, 0x100011ba, 4) | ? | — | 15449 | 15521 | 72 |
| pCVar5 | (unique, 0x100010f2, 8) | ? | — | 15364 | 15405 | 41 |
| pCVar5 | (unique, 0x1000119e, 8) | ? | — | 2583 | 15443 | 12860 |
| IVar7 | (register, 0x4000, 2) | ? | — | 1767 | 1769 | 2 |
| IVar7 | (register, 0x4000, 2) | ? | — | 1791 | 1794 | 3 |
| LatestResult | (unique, 0x5a00, 1) | ? | — | 952 | 10096 | 9144 |
| LatestResult | (unique, 0x5a00, 1) | ? | — | 1065 | 10096 | 9031 |
| LatestResult | (unique, 0x24900, 1) | ? | — | 10096 | 10246 | 150 |
| LatestResult | (unique, 0x81f00, 1) | ? | — | 10096 | 15497 | 5401 |
| LatestResult | (unique, 0x10000439, 1) | ? | — | 10096 | 10259 | 163 |
| LatestResult | (register, 0x108, 1) | ? | — | 783 | 10096 | 9313 |
| LatestResult | (register, 0x108, 1) | ? | — | 863 | 10096 | 9233 |
| LatestResult | (register, 0x4000, 1) | ? | — | 570 | 10096 | 9526 |
| LatestResult | (register, 0x4008, 1) | ? | — | 576 | 10096 | 9520 |
| LatestResult | (register, 0x4008, 1) | ? | — | 10096 | 10253 | 157 |
| LatestResult | (register, 0x4008, 1) | ? | — | 10096 | 10249 | 153 |
| LatestResult | (register, 0x40a0, 1) | ? | — | 10096 | 12477 | 2381 |
| LatestResult | (register, 0x40a0, 1) | ? | — | 10096 | 12478 | 2382 |
| LatestResult | (register, 0x40a0, 1) | ? | — | 10096 | 12480 | 2384 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3943 | 14578 | 10635 |
| pCVar2 | (unique, 0x100011be, 8) | ? | — | 3943 | 15450 | 11507 |
| pCVar2 | (unique, 0x100011c6, 8) | ? | — | 3943 | 15451 | 11508 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 14783 | 15486 | 703 |
| UVar4 | (unique, 0x74a00, 2) | ? | — | 2607 | 4227 | 1620 |
| uVar3 | (unique, 0x24300, 4) | ? | — | 2603 | 2621 | 18 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 730 | 750 | 20 |
| uVar3 | (unique, 0x50c00, 4) | ? | — | 602 | 15429 | 14827 |
| uVar3 | (unique, 0x50c00, 4) | ? | — | 694 | 15425 | 14731 |
| uVar3 | (unique, 0x50c00, 4) | ? | — | 1184 | 15420 | 14236 |
| uVar3 | (unique, 0x50c00, 4) | ? | — | 2156 | 15438 | 13282 |
| uVar3 | (unique, 0x50c00, 4) | ? | — | 2235 | 15441 | 13206 |
| uVar3 | (unique, 0x59b00, 4) | ? | — | 288 | 297 | 9 |
| uVar3 | (unique, 0x100011aa, 4) | ? | — | 15445 | 15474 | 29 |
| uVar3 | (unique, 0x10001212, 4) | ? | — | 13465 | 15469 | 2004 |
| uVar3 | (unique, 0x10001216, 4) | ? | — | 13465 | 15470 | 2005 |
| uVar3 | (unique, 0x1000121a, 4) | ? | — | 13465 | 15471 | 2006 |
| uVar3 | (unique, 0x1000121e, 4) | ? | — | 13465 | 15472 | 2007 |
| uVar3 | (unique, 0x10001222, 4) | ? | — | 13465 | 15473 | 2008 |
| uVar3 | (unique, 0x10001226, 4) | ? | — | 13465 | 15474 | 2009 |
| uVar3 | (unique, 0x1000122a, 4) | ? | — | 13465 | 15475 | 2010 |
| uVar3 | (unique, 0x1000122e, 4) | ? | — | 13465 | 15476 | 2011 |
| uVar3 | (unique, 0x10001232, 4) | ? | — | 13465 | 15477 | 2012 |
| uVar3 | (unique, 0x10001236, 4) | ? | — | 13465 | 15478 | 2013 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 1718 | 15523 | 13805 |
| this | (register, 0x4000, 8) | ? | — | 181 | 14789 | 14608 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| CurrCommand | typedef Int32 sdword | 1 |
| this | CRunningScript * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| LatestResult | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar29 | (register, 0x5140, 4) | 0x4f6700 | FLOAT_ADD@0x4f670c |
| pIVar28 | (register, 0x40b8, 8) | 0x4f6804 | PTRADD@0x4f6804, LOAD@0x4f6810, STORE@0x4f6860, PTRADD@0x4f6864, PTRADD@0x4f6884 |
| pIVar28 | (register, 0x40e0, 8) | 0x4f6e04 | PTRADD@0x4f6e04, LOAD@0x4f6e10, STORE@0x4f6e6c, PTRADD@0x4f6e70, PTRADD@0x4f6e8c |
| uVar25 | (register, 0x4048, 2) | 0x4f7240 | INT_ADD@0x4f7248 |
| uVar25 | (register, 0x4048, 2) | 0x4f71ec | INT_ADD@0x4f71f4 |
| uVar25 | (register, 0x4050, 2) | 0x4f7160 | INT_ADD@0x4f7168 |
| uVar25 | (register, 0x4050, 2) | 0x4f6fc8 | INT_ADD@0x4f6fd0 |
| uVar25 | (register, 0x4098, 2) | 0x4f6804 | INT_ADD@0x4f6874 |
| uVar25 | (register, 0x40a8, 2) | 0x4f6e04 | INT_ADD@0x4f6e80 |
| pauVar24 | (register, 0x4048, 8) | 0x4f6d00 | INT_EQUAL@0x4f6d08 |
| pauVar24 | (register, 0x4048, 8) | 0x4f6cfc | MULTIEQUAL@0x4f6d00 |
| pauVar24 | (register, 0x4048, 8) | 0x4f6ca0 | MULTIEQUAL@0x4f6d00 |
| pCVar26 | (register, 0x40a0, 8) | 0x4f6cbc | CALL@0x4f70c4 |
| pCVar26 | (register, 0x40a0, 8) | 0x4f6d2c | CAST@0x4f6d50, PTRSUB@0x4f6e98, CALL@0x4f7218, CALL@0x4f71c4 |
| pCVar21 | (register, 0x4050, 8) | 0x4f7260 | PTRSUB@0x4f7264, PTRSUB@0x4f7268 |
| pCVar21 | (register, 0x4050, 8) | 0x4f7240 | PTRSUB@0x4f7240, PTRSUB@0x4f7254, MULTIEQUAL@0x4f7260 |
| pCVar21 | (register, 0x4050, 8) | 0x4f71ec | PTRSUB@0x4f71ec, MULTIEQUAL@0x4f7260, PTRSUB@0x4f7200 |
| pCVar21 | (register, 0x4058, 8) | 0x4f7190 | PTRSUB@0x4f7190 |
| pCVar21 | (register, 0x4058, 8) | 0x4f7160 | PTRSUB@0x4f7160, PTRSUB@0x4f7178, PTRSUB@0x4f7188, MULTIEQUAL@0x4f7190 |
| pCVar21 | (register, 0x4058, 8) | 0x4f6fc8 | PTRSUB@0x4f6fc8, PTRSUB@0x4f6fe0, PTRSUB@0x4f6ff0, MULTIEQUAL@0x4f7190 |
| pauVar20 | (register, 0x4040, 8) | 0x4f6d00 | INT_NOTEQUAL@0x4f6d00, INT_EQUAL@0x4f6d08 |
| pRVar17 | (unique, 0x10000c74, 8) | 0x4f6ee8 | INT_NOTEQUAL@0x4f6ee8, PTRSUB@0x4f6eec |
| pauVar19 | (register, 0x4040, 8) | 0x4f6ca0 | PTRSUB@0x4f6ca0 |
| pauVar19 | (register, 0x4040, 8) | 0x4f6cf0 | PTRSUB@0x4f6cf4, MULTIEQUAL@0x4f6ca0 |
| pauVar19 | (register, 0x4040, 8) | 0x4f6c6c | MULTIEQUAL@0x4f6cf0, PTRSUB@0x4f6c98, MULTIEQUAL@0x4f6ca0 |
| UVar13 | (register, 0x4040, 1) | 0x4f66d4 | STORE@0x4f66d4 |
| UVar13 | (register, 0x4048, 1) | 0x4f7190 | STORE@0x4f7190 |
| IVar12 | (register, 0x4008, 4) | 0x4f69f8 | CALL@0x4f6a04 |
| this_02 | (register, 0x40a8, 8) | 0x4f709c | PTRSUB@0x4f70a4, PTRSUB@0x4f70a8, PTRSUB@0x4f70d8, CAST@0x4f70e8, CAST@0x4f7124 |
| this_01 | (register, 0x4000, 8) | 0x4f6cac | CALL@0x4f6cb0 |
| nModelIndex | (register, 0x4000, 4) | 0x4f6698 | INT_SEXT@0x4f66a4, CALL@0x4f66b0 |
| LatestResult | (register, 0x4008, 1) | 0x4f6d18 | CALL@0x4f6d18 |
| pCVar2 | (unique, 0x3b500, 8) | 0x4f63d0 | PTRSUB@0x4f63d8 |
| uVar3 | (unique, 0x10001236, 4) | 0x4f727c | COPY@0x4f727c |

### SSA Def-Use Graph

Nodes: 180 | Edges: 561

## Decompiler AST

Nodes: 6642 | Edges: 6641

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4f62f8 | — |
| block_1 | BlockNode | B1 | 0x4f6c14 | — |
| block_2 | BlockNode | B2 | 0x4f6c30 | — |
| block_3 | BlockNode | B3 | 0x4f6cb8 | — |
| block_4 | BlockNode | B4 | 0x4f6c50 | — |
| block_5 | BlockNode | B5 | 0x4f6cbc | — |
| block_6 | BlockNode | B6 | 0x4f7004 | — |
| block_7 | BlockNode | B7 | 0x4f7040 | — |
| block_8 | BlockNode | B8 | 0x4f7048 | — |
| block_9 | BlockNode | B9 | 0x4f7030 | — |
| block_10 | BlockNode | B10 | 0x4f7038 | — |
| block_11 | BlockNode | B11 | 0x4f7020 | — |
| block_12 | BlockNode | B12 | 0x4f7028 | — |
| block_13 | BlockNode | B13 | 0x4f7010 | — |
| block_14 | BlockNode | B14 | 0x4f7018 | — |
| block_15 | BlockNode | B15 | 0x4f6ce0 | — |
| block_16 | BlockNode | B16 | 0x4f6ce8 | — |
| block_17 | BlockNode | B17 | 0x4f7050 | — |
| block_18 | BlockNode | B18 | 0x4f7068 | — |
| block_19 | BlockNode | B19 | 0x4f7090 | — |
| block_20 | BlockNode | B20 | 0x4f7080 | — |
| block_21 | BlockNode | B21 | 0x4f709c | — |
| block_22 | BlockNode | B22 | 0x4f714c | — |
| block_23 | BlockNode | B23 | 0x4f7160 | — |
| block_24 | BlockNode | B24 | 0x4f7168 | — |
| block_25 | BlockNode | B25 | 0x4f728c | — |
| block_26 | BlockNode | B26 | 0x4f7184 | — |
| block_27 | BlockNode | B27 | 0x4f6bc0 | — |
| block_28 | BlockNode | B28 | 0x4f6bf8 | — |
| block_29 | BlockNode | B29 | 0x4f6b48 | — |
| block_30 | BlockNode | B30 | 0x4f6b68 | — |
| block_31 | BlockNode | B31 | 0x4f6b88 | — |
| block_32 | BlockNode | B32 | 0x4f6b98 | — |
| block_33 | BlockNode | B33 | 0x4f71a4 | — |
| block_34 | BlockNode | B34 | 0x4f6ad0 | — |
| block_35 | BlockNode | B35 | 0x4f6af0 | — |
| block_36 | BlockNode | B36 | 0x4f6b10 | — |
| block_37 | BlockNode | B37 | 0x4f6bb0 | — |
| block_38 | BlockNode | B38 | 0x4f6b20 | — |
| block_39 | BlockNode | B39 | 0x4f6a94 | — |
| block_40 | BlockNode | B40 | 0x4f6a48 | — |
| block_41 | BlockNode | B41 | 0x4f6a64 | — |
| block_42 | BlockNode | B42 | 0x4f6ca8 | — |
| block_43 | BlockNode | B43 | 0x4f6a84 | — |
| block_44 | BlockNode | B44 | 0x4f6cac | — |
| block_45 | BlockNode | B45 | 0x4f6a38 | — |
| block_46 | BlockNode | B46 | 0x4f6a0c | — |
| block_47 | BlockNode | B47 | 0x4f69d4 | — |
| block_48 | BlockNode | B48 | 0x4f69a4 | — |
| block_49 | BlockNode | B49 | 0x4f696c | — |
| block_50 | BlockNode | B50 | 0x4f6944 | — |
| block_51 | BlockNode | B51 | 0x4f69f8 | — |
| block_52 | BlockNode | B52 | 0x4f690c | — |
| block_53 | BlockNode | B53 | 0x4f68d0 | — |
| block_54 | BlockNode | B54 | 0x4f6890 | — |
| block_55 | BlockNode | B55 | 0x4f6774 | — |
| block_56 | BlockNode | B56 | 0x4f6798 | — |
| block_57 | BlockNode | B57 | 0x4f67b0 | — |
| block_58 | BlockNode | B58 | 0x4f67c0 | — |
| block_59 | BlockNode | B59 | 0x4f67e0 | — |
| block_60 | BlockNode | B60 | 0x4f67e8 | — |
| block_61 | BlockNode | B61 | 0x4f6804 | — |
| block_62 | BlockNode | B62 | 0x4f6810 | — |
| block_63 | BlockNode | B63 | 0x4f681c | — |
| block_64 | BlockNode | B64 | 0x4f6820 | — |
| block_65 | BlockNode | B65 | 0x4f6834 | — |
| block_66 | BlockNode | B66 | 0x4f6844 | — |
| block_67 | BlockNode | B67 | 0x4f6850 | — |
| block_68 | BlockNode | B68 | 0x4f685c | — |
| block_69 | BlockNode | B69 | 0x4f6860 | — |
| block_70 | BlockNode | B70 | 0x4f6874 | — |
| block_71 | BlockNode | B71 | 0x4f728c | — |
| block_72 | BlockNode | B72 | 0x4f6664 | — |
| block_73 | BlockNode | B73 | 0x4f6680 | — |
| block_74 | BlockNode | B74 | 0x4f6698 | — |
| block_75 | BlockNode | B75 | 0x4f66c4 | — |
| block_76 | BlockNode | B76 | 0x4f66d0 | — |
| block_77 | BlockNode | B77 | 0x4f66d4 | — |
| block_78 | BlockNode | B78 | 0x4f66f0 | — |
| block_79 | BlockNode | B79 | 0x4f6700 | — |
| block_80 | BlockNode | B80 | 0x4f6ed8 | — |
| block_81 | BlockNode | B81 | 0x4f6714 | — |
| block_82 | BlockNode | B82 | 0x4f6ee0 | — |
| block_83 | BlockNode | B83 | 0x4f6730 | — |
| block_84 | BlockNode | B84 | 0x4f6ee8 | — |
| block_85 | BlockNode | B85 | 0x4f6eec | — |
| block_86 | BlockNode | B86 | 0x4f6f28 | — |
| block_87 | BlockNode | B87 | 0x4f6efc | — |
| block_88 | BlockNode | B88 | 0x4f6f30 | — |
| block_89 | BlockNode | B89 | 0x4f6f4c | — |
| block_90 | BlockNode | B90 | 0x4f6f54 | — |
| block_91 | BlockNode | B91 | 0x4f728c | — |
| block_92 | BlockNode | B92 | 0x4f6fb4 | — |
| block_93 | BlockNode | B93 | 0x4f6fc8 | — |
| block_94 | BlockNode | B94 | 0x4f6fd0 | — |
| block_95 | BlockNode | B95 | 0x4f728c | — |
| block_96 | BlockNode | B96 | 0x4f6fec | — |
| block_97 | BlockNode | B97 | 0x4f7190 | — |
| block_98 | BlockNode | B98 | 0x4f6358 | — |
| block_99 | BlockNode | B99 | 0x4f634c | — |
| block_100 | BlockNode | B100 | 0x4f6638 | — |
| block_101 | BlockNode | B101 | 0x4f65f8 | — |
| block_102 | BlockNode | B102 | 0x4f6620 | — |
| block_103 | BlockNode | B103 | 0x4f65a8 | — |
| block_104 | BlockNode | B104 | 0x4f65e4 | — |
| block_105 | BlockNode | B105 | 0x4f6548 | — |
| block_106 | BlockNode | B106 | 0x4f6584 | — |
| block_107 | BlockNode | B107 | 0x4f6594 | — |
| block_108 | BlockNode | B108 | 0x4f6c0c | — |
| block_109 | BlockNode | B109 | 0x4f6630 | — |
| block_110 | BlockNode | B110 | 0x4f64f4 | — |
| block_111 | BlockNode | B111 | 0x4f6510 | — |
| block_112 | BlockNode | B112 | 0x4f6c60 | — |
| block_113 | BlockNode | B113 | 0x4f6530 | — |
| block_114 | BlockNode | B114 | 0x4f6c6c | — |
| block_115 | BlockNode | B115 | 0x4f6cf0 | — |
| block_116 | BlockNode | B116 | 0x4f6c8c | — |
| block_117 | BlockNode | B117 | 0x4f6cfc | — |
| block_118 | BlockNode | B118 | 0x4f6ca0 | — |
| block_119 | BlockNode | B119 | 0x4f6d00 | — |
| block_120 | BlockNode | B120 | 0x4f6d18 | — |
| block_121 | BlockNode | B121 | 0x4f64ec | — |
| block_122 | BlockNode | B122 | 0x4f64a8 | — |
| block_123 | BlockNode | B123 | 0x4f6d20 | — |
| block_124 | BlockNode | B124 | 0x4f64e4 | — |
| block_125 | BlockNode | B125 | 0x4f6d2c | — |
| block_126 | BlockNode | B126 | 0x4f6d74 | — |
| block_127 | BlockNode | B127 | 0x4f6d7c | — |
| block_128 | BlockNode | B128 | 0x4f6d80 | — |
| block_129 | BlockNode | B129 | 0x4f6d90 | — |
| block_130 | BlockNode | B130 | 0x4f6d9c | — |
| block_131 | BlockNode | B131 | 0x4f6db8 | — |
| block_132 | BlockNode | B132 | 0x4f6dc8 | — |
| block_133 | BlockNode | B133 | 0x4f6e04 | — |
| block_134 | BlockNode | B134 | 0x4f6e10 | — |
| block_135 | BlockNode | B135 | 0x4f6e1c | — |
| block_136 | BlockNode | B136 | 0x4f6e20 | — |
| block_137 | BlockNode | B137 | 0x4f6e34 | — |
| block_138 | BlockNode | B138 | 0x4f6e44 | — |
| block_139 | BlockNode | B139 | 0x4f6e50 | — |
| block_140 | BlockNode | B140 | 0x4f6e5c | — |
| block_141 | BlockNode | B141 | 0x4f6e6c | — |
| block_142 | BlockNode | B142 | 0x4f6e80 | — |
| block_143 | BlockNode | B143 | 0x4f6e94 | — |
| block_144 | BlockNode | B144 | 0x4f720c | — |
| block_145 | BlockNode | B145 | 0x4f7240 | — |
| block_146 | BlockNode | B146 | 0x4f7248 | — |
| block_147 | BlockNode | B147 | 0x4f6ebc | — |
| block_148 | BlockNode | B148 | 0x4f71b8 | — |
| block_149 | BlockNode | B149 | 0x4f71ec | — |
| block_150 | BlockNode | B150 | 0x4f7260 | — |
| block_151 | BlockNode | B151 | 0x4f71f4 | — |
| block_152 | BlockNode | B152 | 0x4f727c | — |
| block_153 | BlockNode | B153 | 0x4f6490 | — |
| block_154 | BlockNode | B154 | 0x4f6498 | — |
| block_155 | BlockNode | B155 | 0x4f63a8 | — |
| block_156 | BlockNode | B156 | 0x4f63d0 | — |
| block_157 | BlockNode | B157 | 0x4f63d0 | — |
| block_158 | BlockNode | B158 | 0x4f63f0 | — |
| block_159 | BlockNode | B159 | 0x4f63f8 | — |
| block_160 | BlockNode | B160 | 0x4f6478 | — |
| block_161 | BlockNode | B161 | 0x4f647c | — |
| block_162 | BlockNode | B162 | 0x4f6364 | — |
| block_163 | BlockNode | B163 | 0x4f6ecc | — |
| block_164 | BlockNode | B164 | 0x4f6388 | — |
| block_165 | BlockNode | B165 | 0x4f6390 | — |
| block_166 | BlockNode | B166 | 0x4f6f04 | — |
| block_167 | BlockNode | B167 | 0x4f6f14 | — |
| block_168 | BlockNode | B168 | 0x4f728c | — |
| stmt_0 | StmtNode | branch | 0x4f6348 | 0 |
| expr_1 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | call | 0x4f6350 | 1 |
| expr_3 | ExprNode | None (ram, 0x330fa0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4f6350 | 2 |
| expr_5 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x6d4, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4f6350 | 3 |
| expr_7 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x6d4, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4f6350 | 4 |
| expr_9 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0x6d4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4f6350 | 5 |
| expr_11 | ExprNode | (ram, 0xaff05c, 1) (ram, 0xaff05c, 1), (const, 0x6d4, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4f6350 | 6 |
| expr_13 | ExprNode | (ram, 0xaff060, 4) (ram, 0xaff060, 4), (const, 0x6d4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4f6350 | 7 |
| expr_15 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x6d4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4f6350 | 8 |
| expr_17 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x6d4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4f6350 | 9 |
| expr_19 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x6d4, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4f6350 | 10 |
| expr_21 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x6d4, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4f6350 | 11 |
| expr_23 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x6d4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4f6350 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x6d4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4f6350 | 13 |
| expr_27 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x6d4, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4f6350 | 14 |
| expr_29 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x6d4, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x4f6354 | 15 |
| expr_31 | ExprNode | None (ram, 0x4f7288, 1) | — | — |
| stmt_32 | StmtNode | call | 0x4f635c | 16 |
| expr_33 | ExprNode | None (ram, 0x3286c0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4f635c | 17 |
| expr_35 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x6d0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4f635c | 18 |
| expr_37 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x6d0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4f635c | 19 |
| expr_39 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0x6d0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4f635c | 20 |
| expr_41 | ExprNode | (ram, 0xaff05c, 1) (ram, 0xaff05c, 1), (const, 0x6d0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4f635c | 21 |
| expr_43 | ExprNode | (ram, 0xaff060, 4) (ram, 0xaff060, 4), (const, 0x6d0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4f635c | 22 |
| expr_45 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x6d0, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4f635c | 23 |
| expr_47 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x6d0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4f635c | 24 |
| expr_49 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x6d0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4f635c | 25 |
| expr_51 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x6d0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4f635c | 26 |
| expr_53 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x6d0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4f635c | 27 |
| expr_55 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x6d0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4f635c | 28 |
| expr_57 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x6d0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4f635c | 29 |
| expr_59 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x6d0, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x4f6360 | 30 |
| expr_61 | ExprNode | None (ram, 0x4f7288, 1) | — | — |
| stmt_62 | StmtNode | call | 0x4f636c | 31 |
| expr_63 | ExprNode | None (ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x4f636c | 32 |
| expr_65 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xa24, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4f636c | 33 |
| expr_67 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0xa24, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4f636c | 34 |
| expr_69 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0xa24, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4f636c | 35 |
| expr_71 | ExprNode | (ram, 0xaff05c, 1) (ram, 0xaff05c, 1), (const, 0xa24, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4f636c | 36 |
| expr_73 | ExprNode | (ram, 0xaff060, 4) (ram, 0xaff060, 4), (const, 0xa24, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4f636c | 37 |
| expr_75 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa24, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4f636c | 38 |
| expr_77 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa24, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4f636c | 39 |
| expr_79 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa24, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4f636c | 40 |
| expr_81 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa24, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4f636c | 41 |
| expr_83 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa24, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4f636c | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa24, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4f636c | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa24, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4f636c | 44 |
| expr_89 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xa24, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4f636c | 45 |
| expr_91 | ExprNode | (unique, 0x100011ae, 4) (ram, 0xb001ac, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4f637c | 46 |
| expr_93 | ExprNode | (unique, 0x24300, 4) (ram, 0xb001ac, 4), (const, 0xffff, 4) | — | — |
| stmt_94 | StmtNode | store | 0x4f6380 | 47 |
| expr_95 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x4f6380 | 48 |
| expr_97 | ExprNode | (unique, 0x74a00, 2) (ram, 0xb001ac, 4), (const, 0x0, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4f6380 | 49 |
| expr_99 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xa2f, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4f6380 | 50 |
| expr_101 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0xa2f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4f6380 | 51 |
| expr_103 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0xa2f, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4f6380 | 52 |
| expr_105 | ExprNode | (ram, 0xaff05c, 1) (ram, 0xaff05c, 1), (const, 0xa2f, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4f6380 | 53 |
| expr_107 | ExprNode | (ram, 0xaff060, 4) (ram, 0xaff060, 4), (const, 0xa2f, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4f6380 | 54 |
| expr_109 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa2f, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4f6380 | 55 |
| expr_111 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa2f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4f6380 | 56 |
| expr_113 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa2f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4f6380 | 57 |
| expr_115 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa2f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4f6380 | 58 |
| expr_117 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa2f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4f6380 | 59 |
| expr_119 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa2f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4f6380 | 60 |
| expr_121 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa2f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4f6380 | 61 |
| expr_123 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xa2f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4f6380 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4f6384 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x4f6384 | 64 |
| expr_129 | ExprNode | None (ram, 0x4f6ecc, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x4f638c | 65 |
| expr_131 | ExprNode | (unique, 0x1d00, 1) (unique, 0x24300, 4), (const, 0x9, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x4f638c | 66 |
| expr_133 | ExprNode | None (ram, 0x4f6f04, 1), (unique, 0x1d00, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x4f6394 | 67 |
| expr_135 | ExprNode | (unique, 0x74a00, 2) (unique, 0x74a00, 2), (const, 0x1, 2) | — | — |
| stmt_136 | StmtNode | store | 0x4f639c | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x4f639c | 69 |
| expr_139 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xa4b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4f639c | 70 |
| expr_141 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0xa4b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4f639c | 71 |
| expr_143 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0xa4b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4f639c | 72 |
| expr_145 | ExprNode | (ram, 0xaff05c, 1) (ram, 0xaff05c, 1), (const, 0xa4b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4f639c | 73 |
| expr_147 | ExprNode | (ram, 0xaff060, 4) (ram, 0xaff060, 4), (const, 0xa4b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4f639c | 74 |
| expr_149 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa4b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4f639c | 75 |
| expr_151 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa4b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4f639c | 76 |
| expr_153 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa4b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4f639c | 77 |
| expr_155 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa4b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4f639c | 78 |
| expr_157 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa4b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4f639c | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa4b, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4f639c | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa4b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4f639c | 81 |
| expr_163 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xa4b, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4f639c | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x115, 8) | — | — |
| stmt_166 | StmtNode | store | 0x4f63a0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_168 | StmtNode | assignment | 0x4f63a0 | 84 |
| expr_169 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0xa4e, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4f63a0 | 85 |
| expr_171 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0xa4e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4f63a0 | 86 |
| expr_173 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0xa4e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4f63a0 | 87 |
| expr_175 | ExprNode | (ram, 0xaff05c, 1) (ram, 0xaff05c, 1), (const, 0xa4e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4f63a0 | 88 |
| expr_177 | ExprNode | (ram, 0xaff060, 4) (ram, 0xaff060, 4), (const, 0xa4e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4f63a0 | 89 |
| expr_179 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0xa4e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4f63a0 | 90 |
| expr_181 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0xa4e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4f63a0 | 91 |
| expr_183 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0xa4e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4f63a0 | 92 |
| expr_185 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0xa4e, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4f63a0 | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0xa4e, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4f63a0 | 94 |
| expr_189 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0xa4e, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4f63a0 | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xa4e, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4f63a0 | 96 |
| expr_193 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0xa4e, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4f63a0 | 97 |
| expr_195 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x120, 8) | — | — |
| stmt_196 | StmtNode | call | 0x4f63b0 | 98 |
| expr_197 | ExprNode | None (ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x4f63b0 | 99 |
| expr_199 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x989, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4f63b0 | 100 |
| expr_201 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x989, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4f63b0 | 101 |
| expr_203 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0x989, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4f63b0 | 102 |
| expr_205 | ExprNode | (ram, 0xaff05c, 1) (ram, 0xaff05c, 1), (const, 0x989, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4f63b0 | 103 |
| expr_207 | ExprNode | (ram, 0xaff060, 4) (ram, 0xaff060, 4), (const, 0x989, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4f63b0 | 104 |
| expr_209 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x989, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4f63b0 | 105 |
| expr_211 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x989, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4f63b0 | 106 |
| expr_213 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x989, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4f63b0 | 107 |
| expr_215 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x989, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4f63b0 | 108 |
| expr_217 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x989, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4f63b0 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x989, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4f63b0 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x989, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4f63b0 | 111 |
| expr_223 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x989, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4f63b0 | 112 |
| expr_225 | ExprNode | (unique, 0x1000119e, 8) (ram, 0xaa2030, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x4f63b8 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xaa2030, 8) | — | — |
| stmt_228 | StmtNode | load | 0x4f63c4 | 114 |
| expr_229 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000564, 8) | — | — |
| stmt_230 | StmtNode | load | 0x4f63c4 | 115 |
| expr_231 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x4f63c4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000564, 8) (ram, 0xaa2030, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x4f63c4 | 117 |
| expr_235 | ExprNode | (unique, 0x48500, 8) (ram, 0xaa2030, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x4f63cc | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | branch | 0x4f63d0 | 119 |
| expr_239 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x4f63d0 | 120 |
| expr_241 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100011be, 8), (unique, 0x100011c6, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x4f63d0 | 121 |
| expr_243 | ExprNode | (unique, 0x100011be, 8) (unique, 0x10001437, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x4f63d0 | 122 |
| expr_245 | ExprNode | (unique, 0x100011c6, 8) (unique, 0x48700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x4f63d0 | 123 |
| expr_247 | ExprNode | (unique, 0x10001437, 8) (register, 0x4040, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x4f63d4 | 124 |
| expr_249 | ExprNode | (register, 0x4058, 8) (ram, 0xb001ac, 4) | — | — |
| stmt_250 | StmtNode | store | 0x4f63d8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000574, 8), (unique, 0x48400, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x4f63d8 | 126 |
| expr_253 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x9aa, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4f63d8 | 127 |
| expr_255 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x9aa, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4f63d8 | 128 |
| expr_257 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0x9aa, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4f63d8 | 129 |
| expr_259 | ExprNode | (ram, 0xaff05c, 1) (ram, 0xaff05c, 1), (const, 0x9aa, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4f63d8 | 130 |
| expr_261 | ExprNode | (ram, 0xaff060, 4) (ram, 0xaff060, 4), (const, 0x9aa, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4f63d8 | 131 |
| expr_263 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x9aa, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4f63d8 | 132 |
| expr_265 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x9aa, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4f63d8 | 133 |
| expr_267 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x9aa, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4f63d8 | 134 |
| expr_269 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x9aa, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4f63d8 | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9aa, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4f63d8 | 136 |
| expr_273 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x9aa, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4f63d8 | 137 |
| expr_275 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x9aa, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4f63d8 | 138 |
| expr_277 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x9aa, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4f63d8 | 139 |
| expr_279 | ExprNode | (unique, 0x10000574, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | load | 0x4f63e0 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000057c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x4f63e0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000057c, 8) (unique, 0x1000119e, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x4f63e8 | 142 |
| expr_285 | ExprNode | (unique, 0x24100, 8) (unique, 0x100004ac, 8), (register, 0x4058, 8), (const, ... | — | — |
| stmt_286 | StmtNode | assignment | 0x4f63e8 | 143 |
| expr_287 | ExprNode | (unique, 0x100004ac, 8) (const, 0x0, 8), (const, 0xaa2038, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x4f63ec | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x4f63ec | 145 |
| expr_291 | ExprNode | None (ram, 0x4f63f8, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | load | 0x4f63f0 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x4f63f0 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000119e, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | store | 0x4f63f4 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4f63f4 | 149 |
| expr_299 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x9bc, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4f63f4 | 150 |
| expr_301 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (const, 0x9bc, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4f63f4 | 151 |
| expr_303 | ExprNode | (ram, 0xaf5ec8, 1) (ram, 0xaf5ec8, 1), (const, 0x9bc, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4f63f4 | 152 |
| expr_305 | ExprNode | (ram, 0xaff05c, 1) (ram, 0xaff05c, 1), (const, 0x9bc, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4f63f4 | 153 |
| expr_307 | ExprNode | (ram, 0xaff060, 4) (ram, 0xaff060, 4), (const, 0x9bc, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4f63f4 | 154 |
| expr_309 | ExprNode | (ram, 0xb001ac, 4) (ram, 0xb001ac, 4), (const, 0x9bc, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4f63f4 | 155 |
| expr_311 | ExprNode | (ram, 0xb001b0, 4) (ram, 0xb001b0, 4), (const, 0x9bc, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4f63f4 | 156 |
| expr_313 | ExprNode | (ram, 0xb001b4, 4) (ram, 0xb001b4, 4), (const, 0x9bc, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4f63f4 | 157 |
| expr_315 | ExprNode | (ram, 0xb001b8, 4) (ram, 0xb001b8, 4), (const, 0x9bc, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4f63f4 | 158 |
| expr_317 | ExprNode | (ram, 0xcc3bb8, 8) (ram, 0xcc3bb8, 8), (const, 0x9bc, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4f63f4 | 159 |
| expr_319 | ExprNode | (ram, 0xcc3bc0, 8) (ram, 0xcc3bc0, 8), (const, 0x9bc, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x4f63f4 | 160 |
| expr_321 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x9bc, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4f63f4 | 161 |
| expr_323 | ExprNode | (ram, 0xd90aac, 4) (ram, 0xd90aac, 4), (const, 0x9bc, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x4f63f4 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x4f63f8 | 163 |
| expr_327 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x4f63f8 | 164 |
| expr_329 | ExprNode | (ram, 0xaa2030, 8) (ram, 0xaa2030, 8), (ram, 0xaa2030, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4f6348 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 1 | 0x4f6350 | (ram, 0x330fa0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x330fa0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 2 | 0x4f6350 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x6d4, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x6d4, 4) | inferred |
| 3 | 0x4f6350 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x6d4, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x6d4, 4) | inferred |
| 4 | 0x4f6350 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x6d4, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x6d4, 4) | inferred |
| 5 | 0x4f6350 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x6d4, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x6d4, 4) | inferred |
| 6 | 0x4f6350 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x6d4, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x6d4, 4) | inferred |
| 7 | 0x4f6350 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x6d4, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x6d4, 4) | inferred |
| 8 | 0x4f6350 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x6d4, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x6d4, 4) | inferred |
| 9 | 0x4f6350 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x6d4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x6d4, 4) | inferred |
| 10 | 0x4f6350 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x6d4, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x6d4, 4) | inferred |
| 11 | 0x4f6350 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6d4, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6d4, 4) | inferred |
| 12 | 0x4f6350 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6d4, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6d4, 4) | inferred |
| 13 | 0x4f6350 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6d4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6d4, 4) | inferred |
| 14 | 0x4f6350 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x6d4, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x6d4, 4) | inferred |
| 15 | 0x4f6354 | branch((ram, 0x4f7288, 1)) |  | (ram, 0x4f7288, 1) | inferred |
| 16 | 0x4f635c | (ram, 0x3286c0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x3286c0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 17 | 0x4f635c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x6d0, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x6d0, 4) | inferred |
| 18 | 0x4f635c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x6d0, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x6d0, 4) | inferred |
| 19 | 0x4f635c | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x6d0, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x6d0, 4) | inferred |
| 20 | 0x4f635c | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x6d0, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x6d0, 4) | inferred |
| 21 | 0x4f635c | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x6d0, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x6d0, 4) | inferred |
| 22 | 0x4f635c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x6d0, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x6d0, 4) | inferred |
| 23 | 0x4f635c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x6d0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x6d0, 4) | inferred |
| 24 | 0x4f635c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x6d0, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x6d0, 4) | inferred |
| 25 | 0x4f635c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x6d0, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x6d0, 4) | inferred |
| 26 | 0x4f635c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x6d0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x6d0, 4) | inferred |
| 27 | 0x4f635c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x6d0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x6d0, 4) | inferred |
| 28 | 0x4f635c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x6d0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x6d0, 4) | inferred |
| 29 | 0x4f635c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x6d0, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x6d0, 4) | inferred |
| 30 | 0x4f6360 | branch((ram, 0x4f7288, 1)) |  | (ram, 0x4f7288, 1) | inferred |
| 31 | 0x4f636c | (ram, 0x4f1fcc, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 32 | 0x4f636c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa24, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa24, 4) | inferred |
| 33 | 0x4f636c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xa24, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xa24, 4) | inferred |
| 34 | 0x4f636c | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xa24, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xa24, 4) | inferred |
| 35 | 0x4f636c | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0xa24, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0xa24, 4) | inferred |
| 36 | 0x4f636c | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0xa24, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0xa24, 4) | inferred |
| 37 | 0x4f636c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa24, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa24, 4) | inferred |
| 38 | 0x4f636c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa24, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa24, 4) | inferred |
| 39 | 0x4f636c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa24, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa24, 4) | inferred |
| 40 | 0x4f636c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa24, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa24, 4) | inferred |
| 41 | 0x4f636c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa24, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa24, 4) | inferred |
| 42 | 0x4f636c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa24, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa24, 4) | inferred |
| 43 | 0x4f636c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa24, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa24, 4) | inferred |
| 44 | 0x4f636c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa24, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa24, 4) | inferred |
| 45 | 0x4f636c | (unique, 0x100011ae, 4) = copy((ram, 0xb001ac, 4)) | (unique, 0x100011ae, 4) | (ram, 0xb001ac, 4) | inferred |
| 46 | 0x4f637c | (unique, 0x24300, 4) = int_and((ram, 0xb001ac, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (ram, 0xb001ac, 4), (const, 0xffff, 4) | inferred |
| 47 | 0x4f6380 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 48 | 0x4f6380 | (unique, 0x74a00, 2) = subpiece((ram, 0xb001ac, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (ram, 0xb001ac, 4), (const, 0x0, 4) | inferred |
| 49 | 0x4f6380 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa2f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa2f, 4) | inferred |
| 50 | 0x4f6380 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xa2f, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xa2f, 4) | inferred |
| 51 | 0x4f6380 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xa2f, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xa2f, 4) | inferred |
| 52 | 0x4f6380 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0xa2f, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0xa2f, 4) | inferred |
| 53 | 0x4f6380 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0xa2f, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0xa2f, 4) | inferred |
| 54 | 0x4f6380 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa2f, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa2f, 4) | inferred |
| 55 | 0x4f6380 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa2f, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa2f, 4) | inferred |
| 56 | 0x4f6380 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa2f, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa2f, 4) | inferred |
| 57 | 0x4f6380 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa2f, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa2f, 4) | inferred |
| 58 | 0x4f6380 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa2f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa2f, 4) | inferred |
| 59 | 0x4f6380 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa2f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa2f, 4) | inferred |
| 60 | 0x4f6380 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa2f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa2f, 4) | inferred |
| 61 | 0x4f6380 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa2f, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa2f, 4) | inferred |
| 62 | 0x4f6380 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 63 | 0x4f6384 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 64 | 0x4f6384 | if ((unique, 0x31500, 1)) goto (ram, 0x4f6ecc, 1) |  | (ram, 0x4f6ecc, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x4f638c | (unique, 0x1d00, 1) = int_less((unique, 0x24300, 4), (const, 0x9, 4)) | (unique, 0x1d00, 1) | (unique, 0x24300, 4), (const, 0x9, 4) | inferred |
| 66 | 0x4f638c | if ((unique, 0x1d00, 1)) goto (ram, 0x4f6f04, 1) |  | (ram, 0x4f6f04, 1), (unique, 0x1d00, 1) | inferred |
| 67 | 0x4f6394 | (unique, 0x74a00, 2) = (unique, 0x74a00, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x74a00, 2), (const, 0x1, 2) | exact |
| 68 | 0x4f639c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 69 | 0x4f639c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa4b, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa4b, 4) | inferred |
| 70 | 0x4f639c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xa4b, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xa4b, 4) | inferred |
| 71 | 0x4f639c | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xa4b, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xa4b, 4) | inferred |
| 72 | 0x4f639c | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0xa4b, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0xa4b, 4) | inferred |
| 73 | 0x4f639c | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0xa4b, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0xa4b, 4) | inferred |
| 74 | 0x4f639c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa4b, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa4b, 4) | inferred |
| 75 | 0x4f639c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa4b, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa4b, 4) | inferred |
| 76 | 0x4f639c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa4b, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa4b, 4) | inferred |
| 77 | 0x4f639c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa4b, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa4b, 4) | inferred |
| 78 | 0x4f639c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa4b, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa4b, 4) | inferred |
| 79 | 0x4f639c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa4b, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa4b, 4) | inferred |
| 80 | 0x4f639c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa4b, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa4b, 4) | inferred |
| 81 | 0x4f639c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa4b, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa4b, 4) | inferred |
| 82 | 0x4f639c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x115, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x115, 8) | inferred |
| 83 | 0x4f63a0 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 84 | 0x4f63a0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa4e, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa4e, 4) | inferred |
| 85 | 0x4f63a0 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xa4e, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xa4e, 4) | inferred |
| 86 | 0x4f63a0 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xa4e, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xa4e, 4) | inferred |
| 87 | 0x4f63a0 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0xa4e, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0xa4e, 4) | inferred |
| 88 | 0x4f63a0 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0xa4e, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0xa4e, 4) | inferred |
| 89 | 0x4f63a0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa4e, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa4e, 4) | inferred |
| 90 | 0x4f63a0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa4e, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa4e, 4) | inferred |
| 91 | 0x4f63a0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa4e, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa4e, 4) | inferred |
| 92 | 0x4f63a0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa4e, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa4e, 4) | inferred |
| 93 | 0x4f63a0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa4e, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa4e, 4) | inferred |
| 94 | 0x4f63a0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa4e, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa4e, 4) | inferred |
| 95 | 0x4f63a0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa4e, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa4e, 4) | inferred |
| 96 | 0x4f63a0 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa4e, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa4e, 4) | inferred |
| 97 | 0x4f63a0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x120, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x120, 8) | inferred |
| 98 | 0x4f63b0 | (ram, 0x4f1fcc, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 99 | 0x4f63b0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x989, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x989, 4) | inferred |
| 100 | 0x4f63b0 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x989, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x989, 4) | inferred |
| 101 | 0x4f63b0 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x989, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x989, 4) | inferred |
| 102 | 0x4f63b0 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x989, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x989, 4) | inferred |
| 103 | 0x4f63b0 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x989, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x989, 4) | inferred |
| 104 | 0x4f63b0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x989, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x989, 4) | inferred |
| 105 | 0x4f63b0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x989, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x989, 4) | inferred |
| 106 | 0x4f63b0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x989, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x989, 4) | inferred |
| 107 | 0x4f63b0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x989, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x989, 4) | inferred |
| 108 | 0x4f63b0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x989, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x989, 4) | inferred |
| 109 | 0x4f63b0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x989, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x989, 4) | inferred |
| 110 | 0x4f63b0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x989, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x989, 4) | inferred |
| 111 | 0x4f63b0 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x989, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x989, 4) | inferred |
| 112 | 0x4f63b0 | (unique, 0x1000119e, 8) = copy((ram, 0xaa2030, 8)) | (unique, 0x1000119e, 8) | (ram, 0xaa2030, 8) | inferred |
| 113 | 0x4f63b8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2030, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xaa2030, 8) | inferred |
| 114 | 0x4f63c4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000564, 8) | exact |
| 115 | 0x4f63c4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 116 | 0x4f63c4 | (unique, 0x10000564, 8) = ptrsub((ram, 0xaa2030, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (ram, 0xaa2030, 8), (const, 0x0, 8) | inferred |
| 117 | 0x4f63c4 | (unique, 0x48500, 8) = ptrsub((ram, 0xaa2030, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (ram, 0xaa2030, 8), (const, 0x8, 8) | inferred |
| 118 | 0x4f63cc | (register, 0x108, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 119 | 0x4f63d0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 120 | 0x4f63d0 | (unique, 0x3b500, 8) = phi((unique, 0x100011be, 8), (unique, 0x100011c6, 8)) | (unique, 0x3b500, 8) | (unique, 0x100011be, 8), (unique, 0x100011c6, 8) | inferred |
| 121 | 0x4f63d0 | (unique, 0x100011be, 8) = copy((unique, 0x10001437, 8)) | (unique, 0x100011be, 8) | (unique, 0x10001437, 8) | inferred |
| 122 | 0x4f63d0 | (unique, 0x100011c6, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100011c6, 8) | (unique, 0x48700, 8) | inferred |
| 123 | 0x4f63d0 | (unique, 0x10001437, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001437, 8) | (register, 0x4040, 8) | inferred |
| 124 | 0x4f63d4 | (register, 0x4058, 8) = int_sext((ram, 0xb001ac, 4)) | (register, 0x4058, 8) | (ram, 0xb001ac, 4) | inferred |
| 125 | 0x4f63d8 | *((unique, 0x10000574, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000574, 8), (unique, 0x48400, 8) | exact |
| 126 | 0x4f63d8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x9aa, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x9aa, 4) | inferred |
| 127 | 0x4f63d8 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x9aa, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x9aa, 4) | inferred |
| 128 | 0x4f63d8 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x9aa, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x9aa, 4) | inferred |
| 129 | 0x4f63d8 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x9aa, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x9aa, 4) | inferred |
| 130 | 0x4f63d8 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x9aa, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x9aa, 4) | inferred |
| 131 | 0x4f63d8 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9aa, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9aa, 4) | inferred |
| 132 | 0x4f63d8 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9aa, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9aa, 4) | inferred |
| 133 | 0x4f63d8 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9aa, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9aa, 4) | inferred |
| 134 | 0x4f63d8 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9aa, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9aa, 4) | inferred |
| 135 | 0x4f63d8 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9aa, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9aa, 4) | inferred |
| 136 | 0x4f63d8 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9aa, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9aa, 4) | inferred |
| 137 | 0x4f63d8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9aa, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9aa, 4) | inferred |
| 138 | 0x4f63d8 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x9aa, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x9aa, 4) | inferred |
| 139 | 0x4f63d8 | (unique, 0x10000574, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 140 | 0x4f63e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000057c, 8) | exact |
| 141 | 0x4f63e0 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x1000119e, 8), (const, 0x0, 8) | inferred |
| 142 | 0x4f63e8 | (unique, 0x24100, 8) = ptradd((unique, 0x100004ac, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100004ac, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 143 | 0x4f63e8 | (unique, 0x100004ac, 8) = ptrsub((const, 0x0, 8), (const, 0xaa2038, 8)) | (unique, 0x100004ac, 8) | (const, 0x0, 8), (const, 0xaa2038, 8) | inferred |
| 144 | 0x4f63ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 145 | 0x4f63ec | if ((unique, 0x31600, 1)) goto (ram, 0x4f63f8, 1) |  | (ram, 0x4f63f8, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x4f63f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 147 | 0x4f63f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000119e, 8), (const, 0x8, 8) | inferred |
| 148 | 0x4f63f4 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 149 | 0x4f63f4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x9bc, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x9bc, 4) | inferred |
| 150 | 0x4f63f4 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x9bc, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x9bc, 4) | inferred |
| 151 | 0x4f63f4 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x9bc, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x9bc, 4) | inferred |
| 152 | 0x4f63f4 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x9bc, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x9bc, 4) | inferred |
| 153 | 0x4f63f4 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x9bc, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x9bc, 4) | inferred |
| 154 | 0x4f63f4 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9bc, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9bc, 4) | inferred |
| 155 | 0x4f63f4 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9bc, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9bc, 4) | inferred |
| 156 | 0x4f63f4 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9bc, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9bc, 4) | inferred |
| 157 | 0x4f63f4 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9bc, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9bc, 4) | inferred |
| 158 | 0x4f63f4 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9bc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9bc, 4) | inferred |
| 159 | 0x4f63f4 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9bc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9bc, 4) | inferred |
| 160 | 0x4f63f4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9bc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9bc, 4) | inferred |
| 161 | 0x4f63f4 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x9bc, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x9bc, 4) | inferred |
| 162 | 0x4f63f4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 163 | 0x4f63f8 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 164 | 0x4f63f8 | (ram, 0xaa2030, 8) = phi((ram, 0xaa2030, 8), (ram, 0xaa2030, 8)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (ram, 0xaa2030, 8) | inferred |
| 165 | 0x4f63f8 | (ram, 0xaf5ec8, 1) = phi((ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1) | inferred |
| 166 | 0x4f63f8 | (ram, 0xaff05c, 1) = phi((ram, 0xaff05c, 1), (ram, 0xaff05c, 1)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (ram, 0xaff05c, 1) | inferred |
| 167 | 0x4f63f8 | (ram, 0xaff060, 4) = phi((ram, 0xaff060, 4), (ram, 0xaff060, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (ram, 0xaff060, 4) | inferred |
| 168 | 0x4f63f8 | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 169 | 0x4f63f8 | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 170 | 0x4f63f8 | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 171 | 0x4f63f8 | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 172 | 0x4f63f8 | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 173 | 0x4f63f8 | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 174 | 0x4f63f8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 175 | 0x4f63f8 | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 176 | 0x4f6404 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (unique, 0x1000119e, 8), (const, 0x18, 8) | inferred |
| 177 | 0x4f6410 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 178 | 0x4f6410 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x9cf, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x9cf, 4) | inferred |
| 179 | 0x4f6410 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x9cf, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x9cf, 4) | inferred |
| 180 | 0x4f6410 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x9cf, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x9cf, 4) | inferred |
| 181 | 0x4f6410 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x9cf, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x9cf, 4) | inferred |
| 182 | 0x4f6410 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x9cf, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x9cf, 4) | inferred |
| 183 | 0x4f6410 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9cf, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9cf, 4) | inferred |
| 184 | 0x4f6410 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9cf, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9cf, 4) | inferred |
| 185 | 0x4f6410 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9cf, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9cf, 4) | inferred |
| 186 | 0x4f6410 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9cf, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9cf, 4) | inferred |
| 187 | 0x4f6410 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9cf, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9cf, 4) | inferred |
| 188 | 0x4f6410 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9cf, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9cf, 4) | inferred |
| 189 | 0x4f6410 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9cf, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9cf, 4) | inferred |
| 190 | 0x4f6410 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x9cf, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x9cf, 4) | inferred |
| 191 | 0x4f6410 | (unique, 0x10000594, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x10, 8)) | (unique, 0x10000594, 8) | (unique, 0x1000119e, 8), (const, 0x10, 8) | inferred |
| 192 | 0x4f6410 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000594, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000594, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 193 | 0x4f6414 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 194 | 0x4f6414 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x9d2, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x9d2, 4) | inferred |
| 195 | 0x4f6414 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x9d2, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x9d2, 4) | inferred |
| 196 | 0x4f6414 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x9d2, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x9d2, 4) | inferred |
| 197 | 0x4f6414 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x9d2, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x9d2, 4) | inferred |
| 198 | 0x4f6414 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x9d2, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x9d2, 4) | inferred |
| 199 | 0x4f6414 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9d2, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9d2, 4) | inferred |
| 200 | 0x4f6414 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9d2, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9d2, 4) | inferred |
| 201 | 0x4f6414 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9d2, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9d2, 4) | inferred |
| 202 | 0x4f6414 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9d2, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9d2, 4) | inferred |
| 203 | 0x4f6414 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9d2, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9d2, 4) | inferred |
| 204 | 0x4f6414 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9d2, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9d2, 4) | inferred |
| 205 | 0x4f6414 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9d2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9d2, 4) | inferred |
| 206 | 0x4f6414 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x9d2, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x9d2, 4) | inferred |
| 207 | 0x4f6414 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x11c, 8)) | (unique, 0xc000, 8) | (unique, 0x1000119e, 8), (const, 0x11c, 8) | inferred |
| 208 | 0x4f6418 | (unique, 0x100010f2, 8) = copy((unique, 0x1000119e, 8)) | (unique, 0x100010f2, 8) | (unique, 0x1000119e, 8) | inferred |
| 209 | 0x4f6418 | (unique, 0x1000115a, 8) = (const, 0x10000000, 4)((const, 0x7d775f2004f6418, 8)) | (unique, 0x1000115a, 8) | (const, 0x10000000, 4), (const, 0x7d775f2004f6418, 8) | inferred |
| 210 | 0x4f6418 | (const, 0x10000003, 4)((unique, 0x1000111a, 8), (unique, 0x1000115a, 8), (const, 0x6, 4)) |  | (const, 0x10000003, 4), (unique, 0x1000111a, 8), (unique, 0x1000115... | inferred |
| 211 | 0x4f6418 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x3c16, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x3c16, 4) | inferred |
| 212 | 0x4f6418 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x3c16, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x3c16, 4) | inferred |
| 213 | 0x4f6418 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x3c16, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x3c16, 4) | inferred |
| 214 | 0x4f6418 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x3c16, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x3c16, 4) | inferred |
| 215 | 0x4f6418 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x3c16, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x3c16, 4) | inferred |
| 216 | 0x4f6418 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x3c16, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x3c16, 4) | inferred |
| 217 | 0x4f6418 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x3c16, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x3c16, 4) | inferred |
| 218 | 0x4f6418 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x3c16, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x3c16, 4) | inferred |
| 219 | 0x4f6418 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x3c16, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x3c16, 4) | inferred |
| 220 | 0x4f6418 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x3c16, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x3c16, 4) | inferred |
| 221 | 0x4f6418 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x3c16, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x3c16, 4) | inferred |
| 222 | 0x4f6418 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x3c16, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x3c16, 4) | inferred |
| 223 | 0x4f6418 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3c16, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3c16, 4) | inferred |
| 224 | 0x4f641c | (unique, 0x1000111a, 8) = ptrsub((unique, 0x100010f2, 8), (const, 0x10, 8)) | (unique, 0x1000111a, 8) | (unique, 0x100010f2, 8), (const, 0x10, 8) | inferred |
| 225 | 0x4f6420 | *((unique, 0x100005c4, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005c4, 8), (const, 0x0, 8) | exact |
| 226 | 0x4f6420 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x9da, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x9da, 4) | inferred |
| 227 | 0x4f6420 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x9da, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x9da, 4) | inferred |
| 228 | 0x4f6420 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x9da, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x9da, 4) | inferred |
| 229 | 0x4f6420 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x9da, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x9da, 4) | inferred |
| 230 | 0x4f6420 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x9da, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x9da, 4) | inferred |
| 231 | 0x4f6420 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9da, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9da, 4) | inferred |
| 232 | 0x4f6420 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9da, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9da, 4) | inferred |
| 233 | 0x4f6420 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9da, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9da, 4) | inferred |
| 234 | 0x4f6420 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9da, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9da, 4) | inferred |
| 235 | 0x4f6420 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9da, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9da, 4) | inferred |
| 236 | 0x4f6420 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9da, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9da, 4) | inferred |
| 237 | 0x4f6420 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9da, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9da, 4) | inferred |
| 238 | 0x4f6420 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x9da, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x9da, 4) | inferred |
| 239 | 0x4f6420 | (unique, 0x100005c4, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0x1000119e, 8), (const, 0x0, 8) | inferred |
| 240 | 0x4f6424 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x52, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 241 | 0x4f6424 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x9dc, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x9dc, 4) | inferred |
| 242 | 0x4f6424 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x9dc, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x9dc, 4) | inferred |
| 243 | 0x4f6424 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x9dc, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x9dc, 4) | inferred |
| 244 | 0x4f6424 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x9dc, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x9dc, 4) | inferred |
| 245 | 0x4f6424 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x9dc, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x9dc, 4) | inferred |
| 246 | 0x4f6424 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9dc, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9dc, 4) | inferred |
| 247 | 0x4f6424 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9dc, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9dc, 4) | inferred |
| 248 | 0x4f6424 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9dc, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9dc, 4) | inferred |
| 249 | 0x4f6424 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9dc, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9dc, 4) | inferred |
| 250 | 0x4f6424 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9dc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9dc, 4) | inferred |
| 251 | 0x4f6424 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9dc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9dc, 4) | inferred |
| 252 | 0x4f6424 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9dc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9dc, 4) | inferred |
| 253 | 0x4f6424 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x9dc, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x9dc, 4) | inferred |
| 254 | 0x4f642c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x6c, 8)) | (unique, 0x23700, 8) | (unique, 0x1000119e, 8), (const, 0x6c, 8) | inferred |
| 255 | 0x4f6438 | *((unique, 0x10001162, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001162, 8), (const, 0x0, 1) | exact |
| 256 | 0x4f6438 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x9ec, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x9ec, 4) | inferred |
| 257 | 0x4f6438 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x9ec, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x9ec, 4) | inferred |
| 258 | 0x4f6438 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x9ec, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x9ec, 4) | inferred |
| 259 | 0x4f6438 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x9ec, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x9ec, 4) | inferred |
| 260 | 0x4f6438 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x9ec, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x9ec, 4) | inferred |
| 261 | 0x4f6438 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9ec, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9ec, 4) | inferred |
| 262 | 0x4f6438 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9ec, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9ec, 4) | inferred |
| 263 | 0x4f6438 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9ec, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9ec, 4) | inferred |
| 264 | 0x4f6438 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9ec, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9ec, 4) | inferred |
| 265 | 0x4f6438 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9ec, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9ec, 4) | inferred |
| 266 | 0x4f6438 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9ec, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9ec, 4) | inferred |
| 267 | 0x4f6438 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9ec, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9ec, 4) | inferred |
| 268 | 0x4f6438 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x9ec, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x9ec, 4) | inferred |
| 269 | 0x4f6438 | (unique, 0x10001162, 8) = ptrsub((unique, 0x100010f2, 8), (const, 0x114, 8)) | (unique, 0x10001162, 8) | (unique, 0x100010f2, 8), (const, 0x114, 8) | inferred |
| 270 | 0x4f6438 | (unique, 0x1000116a, 8) = ptrsub((unique, 0x100010f2, 8), (const, 0x115, 8)) | (unique, 0x1000116a, 8) | (unique, 0x100010f2, 8), (const, 0x115, 8) | inferred |
| 271 | 0x4f6438 | (unique, 0x10001172, 8) = ptrsub((unique, 0x100010f2, 8), (const, 0x116, 8)) | (unique, 0x10001172, 8) | (unique, 0x100010f2, 8), (const, 0x116, 8) | inferred |
| 272 | 0x4f6438 | (unique, 0x1000117a, 8) = ptrsub((unique, 0x100010f2, 8), (const, 0x117, 8)) | (unique, 0x1000117a, 8) | (unique, 0x100010f2, 8), (const, 0x117, 8) | inferred |
| 273 | 0x4f6438 | *((unique, 0x1000116a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000116a, 8), (const, 0x0, 1) | exact |
| 274 | 0x4f6438 | *((unique, 0x10001172, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10001172, 8), (const, 0x0, 1) | exact |
| 275 | 0x4f6438 | *((unique, 0x1000117a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000117a, 8), (const, 0x0, 1) | exact |
| 276 | 0x4f643c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 277 | 0x4f643c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x9f0, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x9f0, 4) | inferred |
| 278 | 0x4f643c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x9f0, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x9f0, 4) | inferred |
| 279 | 0x4f643c | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x9f0, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x9f0, 4) | inferred |
| 280 | 0x4f643c | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x9f0, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x9f0, 4) | inferred |
| 281 | 0x4f643c | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x9f0, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x9f0, 4) | inferred |
| 282 | 0x4f643c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9f0, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9f0, 4) | inferred |
| 283 | 0x4f643c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9f0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9f0, 4) | inferred |
| 284 | 0x4f643c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9f0, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9f0, 4) | inferred |
| 285 | 0x4f643c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9f0, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9f0, 4) | inferred |
| 286 | 0x4f643c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9f0, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9f0, 4) | inferred |
| 287 | 0x4f643c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9f0, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9f0, 4) | inferred |
| 288 | 0x4f643c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9f0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9f0, 4) | inferred |
| 289 | 0x4f643c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x9f0, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x9f0, 4) | inferred |
| 290 | 0x4f643c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x118, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000119e, 8), (const, 0x118, 8) | inferred |
| 291 | 0x4f6440 | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 292 | 0x4f6440 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x9f3, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x9f3, 4) | inferred |
| 293 | 0x4f6440 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x9f3, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x9f3, 4) | inferred |
| 294 | 0x4f6440 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x9f3, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x9f3, 4) | inferred |
| 295 | 0x4f6440 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x9f3, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x9f3, 4) | inferred |
| 296 | 0x4f6440 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x9f3, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x9f3, 4) | inferred |
| 297 | 0x4f6440 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9f3, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9f3, 4) | inferred |
| 298 | 0x4f6440 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9f3, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9f3, 4) | inferred |
| 299 | 0x4f6440 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9f3, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9f3, 4) | inferred |
| 300 | 0x4f6440 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9f3, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9f3, 4) | inferred |
| 301 | 0x4f6440 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9f3, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9f3, 4) | inferred |
| 302 | 0x4f6440 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9f3, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9f3, 4) | inferred |
| 303 | 0x4f6440 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9f3, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9f3, 4) | inferred |
| 304 | 0x4f6440 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x9f3, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x9f3, 4) | inferred |
| 305 | 0x4f6440 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x119, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000119e, 8), (const, 0x119, 8) | inferred |
| 306 | 0x4f6444 | (ram, 0x31fff0, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0xa8, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 307 | 0x4f6444 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x9f5, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x9f5, 4) | inferred |
| 308 | 0x4f6444 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x9f5, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x9f5, 4) | inferred |
| 309 | 0x4f6444 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x9f5, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x9f5, 4) | inferred |
| 310 | 0x4f6444 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x9f5, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x9f5, 4) | inferred |
| 311 | 0x4f6444 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x9f5, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x9f5, 4) | inferred |
| 312 | 0x4f6444 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9f5, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9f5, 4) | inferred |
| 313 | 0x4f6444 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9f5, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9f5, 4) | inferred |
| 314 | 0x4f6444 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9f5, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9f5, 4) | inferred |
| 315 | 0x4f6444 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9f5, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9f5, 4) | inferred |
| 316 | 0x4f6444 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9f5, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9f5, 4) | inferred |
| 317 | 0x4f6444 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9f5, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9f5, 4) | inferred |
| 318 | 0x4f6444 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9f5, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9f5, 4) | inferred |
| 319 | 0x4f6444 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x9f5, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x9f5, 4) | inferred |
| 320 | 0x4f6448 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 321 | 0x4f6448 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x9f9, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x9f9, 4) | inferred |
| 322 | 0x4f6448 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x9f9, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x9f9, 4) | inferred |
| 323 | 0x4f6448 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x9f9, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x9f9, 4) | inferred |
| 324 | 0x4f6448 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x9f9, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x9f9, 4) | inferred |
| 325 | 0x4f6448 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x9f9, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x9f9, 4) | inferred |
| 326 | 0x4f6448 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9f9, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9f9, 4) | inferred |
| 327 | 0x4f6448 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9f9, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9f9, 4) | inferred |
| 328 | 0x4f6448 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9f9, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9f9, 4) | inferred |
| 329 | 0x4f6448 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9f9, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9f9, 4) | inferred |
| 330 | 0x4f6448 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9f9, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9f9, 4) | inferred |
| 331 | 0x4f6448 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9f9, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9f9, 4) | inferred |
| 332 | 0x4f6448 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9f9, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9f9, 4) | inferred |
| 333 | 0x4f6448 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x9f9, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x9f9, 4) | inferred |
| 334 | 0x4f6448 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x124, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000119e, 8), (const, 0x124, 8) | inferred |
| 335 | 0x4f644c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 336 | 0x4f644c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x9fc, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x9fc, 4) | inferred |
| 337 | 0x4f644c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x9fc, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x9fc, 4) | inferred |
| 338 | 0x4f644c | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x9fc, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x9fc, 4) | inferred |
| 339 | 0x4f644c | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x9fc, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x9fc, 4) | inferred |
| 340 | 0x4f644c | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x9fc, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x9fc, 4) | inferred |
| 341 | 0x4f644c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x9fc, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x9fc, 4) | inferred |
| 342 | 0x4f644c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x9fc, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x9fc, 4) | inferred |
| 343 | 0x4f644c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x9fc, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x9fc, 4) | inferred |
| 344 | 0x4f644c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x9fc, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x9fc, 4) | inferred |
| 345 | 0x4f644c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x9fc, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x9fc, 4) | inferred |
| 346 | 0x4f644c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x9fc, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x9fc, 4) | inferred |
| 347 | 0x4f644c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x9fc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x9fc, 4) | inferred |
| 348 | 0x4f644c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x9fc, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x9fc, 4) | inferred |
| 349 | 0x4f644c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x128, 8)) | (unique, 0xc000, 8) | (unique, 0x1000119e, 8), (const, 0x128, 8) | inferred |
| 350 | 0x4f6450 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 351 | 0x4f6450 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa00, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa00, 4) | inferred |
| 352 | 0x4f6450 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xa00, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xa00, 4) | inferred |
| 353 | 0x4f6450 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xa00, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xa00, 4) | inferred |
| 354 | 0x4f6450 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0xa00, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0xa00, 4) | inferred |
| 355 | 0x4f6450 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0xa00, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0xa00, 4) | inferred |
| 356 | 0x4f6450 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa00, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa00, 4) | inferred |
| 357 | 0x4f6450 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa00, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa00, 4) | inferred |
| 358 | 0x4f6450 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa00, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa00, 4) | inferred |
| 359 | 0x4f6450 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa00, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa00, 4) | inferred |
| 360 | 0x4f6450 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa00, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa00, 4) | inferred |
| 361 | 0x4f6450 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa00, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa00, 4) | inferred |
| 362 | 0x4f6450 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa00, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa00, 4) | inferred |
| 363 | 0x4f6450 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa00, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa00, 4) | inferred |
| 364 | 0x4f6450 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x12c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000119e, 8), (const, 0x12c, 8) | inferred |
| 365 | 0x4f6454 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 366 | 0x4f6454 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa02, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa02, 4) | inferred |
| 367 | 0x4f6454 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xa02, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xa02, 4) | inferred |
| 368 | 0x4f6454 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xa02, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xa02, 4) | inferred |
| 369 | 0x4f6454 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0xa02, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0xa02, 4) | inferred |
| 370 | 0x4f6454 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0xa02, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0xa02, 4) | inferred |
| 371 | 0x4f6454 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa02, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa02, 4) | inferred |
| 372 | 0x4f6454 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa02, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa02, 4) | inferred |
| 373 | 0x4f6454 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa02, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa02, 4) | inferred |
| 374 | 0x4f6454 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa02, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa02, 4) | inferred |
| 375 | 0x4f6454 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa02, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa02, 4) | inferred |
| 376 | 0x4f6454 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa02, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa02, 4) | inferred |
| 377 | 0x4f6454 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa02, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa02, 4) | inferred |
| 378 | 0x4f6454 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa02, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa02, 4) | inferred |
| 379 | 0x4f6454 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x1000119e, 8), (const, 0x20, 8) | inferred |
| 380 | 0x4f6464 | *((unique, 0x10001182, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10001182, 8), (const, 0x0, 2) | exact |
| 381 | 0x4f6464 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa08, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa08, 4) | inferred |
| 382 | 0x4f6464 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xa08, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xa08, 4) | inferred |
| 383 | 0x4f6464 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xa08, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xa08, 4) | inferred |
| 384 | 0x4f6464 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0xa08, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0xa08, 4) | inferred |
| 385 | 0x4f6464 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0xa08, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0xa08, 4) | inferred |
| 386 | 0x4f6464 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa08, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa08, 4) | inferred |
| 387 | 0x4f6464 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa08, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa08, 4) | inferred |
| 388 | 0x4f6464 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa08, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa08, 4) | inferred |
| 389 | 0x4f6464 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa08, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa08, 4) | inferred |
| 390 | 0x4f6464 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa08, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa08, 4) | inferred |
| 391 | 0x4f6464 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa08, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa08, 4) | inferred |
| 392 | 0x4f6464 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa08, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa08, 4) | inferred |
| 393 | 0x4f6464 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa08, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa08, 4) | inferred |
| 394 | 0x4f6464 | (unique, 0x10001182, 8) = ptrsub((unique, 0x100010f2, 8), (const, 0x120, 8)) | (unique, 0x10001182, 8) | (unique, 0x100010f2, 8), (const, 0x120, 8) | inferred |
| 395 | 0x4f6464 | (unique, 0x1000118a, 8) = ptrsub((unique, 0x100010f2, 8), (const, 0x122, 8)) | (unique, 0x1000118a, 8) | (unique, 0x100010f2, 8), (const, 0x122, 8) | inferred |
| 396 | 0x4f6464 | (unique, 0x10001192, 8) = ptrsub((unique, 0x100010f2, 8), (const, 0x123, 8)) | (unique, 0x10001192, 8) | (unique, 0x100010f2, 8), (const, 0x123, 8) | inferred |
| 397 | 0x4f6464 | *((unique, 0x1000118a, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000118a, 8), (const, 0x0, 1) | exact |
| 398 | 0x4f6464 | *((unique, 0x10001192, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0x10001192, 8), (const, 0x1, 1) | exact |
| 399 | 0x4f646c | *((unique, 0x10000614, 8)) = (ram, 0xaa2028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000614, 8), (ram, 0xaa2028, 8) | exact |
| 400 | 0x4f646c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 401 | 0x4f646c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa0f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa0f, 4) | inferred |
| 402 | 0x4f646c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa11, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa11, 4) | inferred |
| 403 | 0x4f646c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xa0f, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xa0f, 4) | inferred |
| 404 | 0x4f646c | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xa11, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xa11, 4) | inferred |
| 405 | 0x4f646c | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xa0f, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xa0f, 4) | inferred |
| 406 | 0x4f646c | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xa11, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xa11, 4) | inferred |
| 407 | 0x4f646c | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0xa0f, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0xa0f, 4) | inferred |
| 408 | 0x4f646c | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0xa11, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0xa11, 4) | inferred |
| 409 | 0x4f646c | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0xa0f, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0xa0f, 4) | inferred |
| 410 | 0x4f646c | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0xa11, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0xa11, 4) | inferred |
| 411 | 0x4f646c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa0f, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa0f, 4) | inferred |
| 412 | 0x4f646c | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa11, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa11, 4) | inferred |
| 413 | 0x4f646c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa0f, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa0f, 4) | inferred |
| 414 | 0x4f646c | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa11, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa11, 4) | inferred |
| 415 | 0x4f646c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa0f, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa0f, 4) | inferred |
| 416 | 0x4f646c | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa11, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa11, 4) | inferred |
| 417 | 0x4f646c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa0f, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa0f, 4) | inferred |
| 418 | 0x4f646c | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa11, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa11, 4) | inferred |
| 419 | 0x4f646c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa0f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa0f, 4) | inferred |
| 420 | 0x4f646c | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa11, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa11, 4) | inferred |
| 421 | 0x4f646c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa0f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa0f, 4) | inferred |
| 422 | 0x4f646c | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa11, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa11, 4) | inferred |
| 423 | 0x4f646c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa0f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa0f, 4) | inferred |
| 424 | 0x4f646c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa11, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa11, 4) | inferred |
| 425 | 0x4f646c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa0f, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa0f, 4) | inferred |
| 426 | 0x4f646c | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa11, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa11, 4) | inferred |
| 427 | 0x4f646c | (unique, 0x10000614, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (unique, 0x1000119e, 8), (const, 0x0, 8) | inferred |
| 428 | 0x4f646c | (unique, 0x74100, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000119e, 8), (const, 0x8, 8) | inferred |
| 429 | 0x4f6474 | (unique, 0x31600, 1) = int_notequal((ram, 0xaa2028, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xaa2028, 8), (const, 0x0, 8) | inferred |
| 430 | 0x4f6474 | if ((unique, 0x31600, 1)) goto (ram, 0x4f647c, 1) |  | (ram, 0x4f647c, 1), (unique, 0x31600, 1) | inferred |
| 431 | 0x4f6478 | *((unique, 0xc200, 8)) = (unique, 0x1000119e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000119e, 8) | exact |
| 432 | 0x4f6478 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xa17, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xa17, 4) | inferred |
| 433 | 0x4f6478 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xa17, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xa17, 4) | inferred |
| 434 | 0x4f6478 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0xa17, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0xa17, 4) | inferred |
| 435 | 0x4f6478 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0xa17, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0xa17, 4) | inferred |
| 436 | 0x4f6478 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa17, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa17, 4) | inferred |
| 437 | 0x4f6478 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa17, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa17, 4) | inferred |
| 438 | 0x4f6478 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa17, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa17, 4) | inferred |
| 439 | 0x4f6478 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa17, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa17, 4) | inferred |
| 440 | 0x4f6478 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa17, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa17, 4) | inferred |
| 441 | 0x4f6478 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa17, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa17, 4) | inferred |
| 442 | 0x4f6478 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa17, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa17, 4) | inferred |
| 443 | 0x4f6478 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa17, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa17, 4) | inferred |
| 444 | 0x4f6478 | (unique, 0xc200, 8) = ptrsub((ram, 0xaa2028, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xaa2028, 8), (const, 0x8, 8) | inferred |
| 445 | 0x4f647c | (ram, 0xaa2028, 8) = copy((unique, 0x1000119e, 8)) | (ram, 0xaa2028, 8) | (unique, 0x1000119e, 8) | inferred |
| 446 | 0x4f647c | (ram, 0xaa2030, 8) = phi((ram, 0xaa2030, 8), (ram, 0xaa2030, 8)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (ram, 0xaa2030, 8) | inferred |
| 447 | 0x4f647c | (ram, 0xaf5ec8, 1) = phi((ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (ram, 0xaf5ec8, 1) | inferred |
| 448 | 0x4f647c | (ram, 0xaff05c, 1) = phi((ram, 0xaff05c, 1), (ram, 0xaff05c, 1)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (ram, 0xaff05c, 1) | inferred |
| 449 | 0x4f647c | (ram, 0xaff060, 4) = phi((ram, 0xaff060, 4), (ram, 0xaff060, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (ram, 0xaff060, 4) | inferred |
| 450 | 0x4f647c | (ram, 0xb001ac, 4) = phi((ram, 0xb001ac, 4), (ram, 0xb001ac, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (ram, 0xb001ac, 4) | inferred |
| 451 | 0x4f647c | (ram, 0xb001b0, 4) = phi((ram, 0xb001b0, 4), (ram, 0xb001b0, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (ram, 0xb001b0, 4) | inferred |
| 452 | 0x4f647c | (ram, 0xb001b4, 4) = phi((ram, 0xb001b4, 4), (ram, 0xb001b4, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (ram, 0xb001b4, 4) | inferred |
| 453 | 0x4f647c | (ram, 0xb001b8, 4) = phi((ram, 0xb001b8, 4), (ram, 0xb001b8, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (ram, 0xb001b8, 4) | inferred |
| 454 | 0x4f647c | (ram, 0xcc3bb8, 8) = phi((ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (ram, 0xcc3bb8, 8) | inferred |
| 455 | 0x4f647c | (ram, 0xcc3bc0, 8) = phi((ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (ram, 0xcc3bc0, 8) | inferred |
| 456 | 0x4f647c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 457 | 0x4f647c | (ram, 0xd90aac, 4) = phi((ram, 0xd90aac, 4), (ram, 0xd90aac, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (ram, 0xd90aac, 4) | inferred |
| 458 | 0x4f6488 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 459 | 0x4f6488 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xa1f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xa1f, 4) | inferred |
| 460 | 0x4f6488 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0xa1f, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0xa1f, 4) | inferred |
| 461 | 0x4f6488 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0xa1f, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0xa1f, 4) | inferred |
| 462 | 0x4f6488 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0xa1f, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0xa1f, 4) | inferred |
| 463 | 0x4f6488 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0xa1f, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0xa1f, 4) | inferred |
| 464 | 0x4f6488 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0xa1f, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0xa1f, 4) | inferred |
| 465 | 0x4f6488 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0xa1f, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0xa1f, 4) | inferred |
| 466 | 0x4f6488 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0xa1f, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0xa1f, 4) | inferred |
| 467 | 0x4f6488 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0xa1f, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0xa1f, 4) | inferred |
| 468 | 0x4f6488 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0xa1f, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0xa1f, 4) | inferred |
| 469 | 0x4f6488 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0xa1f, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0xa1f, 4) | inferred |
| 470 | 0x4f6488 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xa1f, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xa1f, 4) | inferred |
| 471 | 0x4f6488 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0xa1f, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0xa1f, 4) | inferred |
| 472 | 0x4f6488 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000119e, 8), (const, 0x114, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000119e, 8), (const, 0x114, 8) | inferred |
| 473 | 0x4f6490 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 474 | 0x4f6490 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x116, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x116, 8) | inferred |
| 475 | 0x4f6494 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 476 | 0x4f6494 | if ((unique, 0x31500, 1)) goto (ram, 0x4f7288, 1) |  | (ram, 0x4f7288, 1), (unique, 0x31500, 1) | inferred |
| 477 | 0x4f64a0 | (ram, 0x4efc7c, 8)((unique, 0x100004b4, 8)) |  | (ram, 0x4efc7c, 8), (unique, 0x100004b4, 8) | inferred |
| 478 | 0x4f64a0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x984, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x984, 4) | inferred |
| 479 | 0x4f64a0 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x984, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x984, 4) | inferred |
| 480 | 0x4f64a0 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x984, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x984, 4) | inferred |
| 481 | 0x4f64a0 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x984, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x984, 4) | inferred |
| 482 | 0x4f64a0 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x984, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x984, 4) | inferred |
| 483 | 0x4f64a0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x984, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x984, 4) | inferred |
| 484 | 0x4f64a0 | (ram, 0xb001b0, 4) = indirect((ram, 0xb001b0, 4), (const, 0x984, 4)) | (ram, 0xb001b0, 4) | (ram, 0xb001b0, 4), (const, 0x984, 4) | inferred |
| 485 | 0x4f64a0 | (ram, 0xb001b4, 4) = indirect((ram, 0xb001b4, 4), (const, 0x984, 4)) | (ram, 0xb001b4, 4) | (ram, 0xb001b4, 4), (const, 0x984, 4) | inferred |
| 486 | 0x4f64a0 | (ram, 0xb001b8, 4) = indirect((ram, 0xb001b8, 4), (const, 0x984, 4)) | (ram, 0xb001b8, 4) | (ram, 0xb001b8, 4), (const, 0x984, 4) | inferred |
| 487 | 0x4f64a0 | (ram, 0xcc3bb8, 8) = indirect((ram, 0xcc3bb8, 8), (const, 0x984, 4)) | (ram, 0xcc3bb8, 8) | (ram, 0xcc3bb8, 8), (const, 0x984, 4) | inferred |
| 488 | 0x4f64a0 | (ram, 0xcc3bc0, 8) = indirect((ram, 0xcc3bc0, 8), (const, 0x984, 4)) | (ram, 0xcc3bc0, 8) | (ram, 0xcc3bc0, 8), (const, 0x984, 4) | inferred |
| 489 | 0x4f64a0 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x984, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x984, 4) | inferred |
| 490 | 0x4f64a0 | (ram, 0xd90aac, 4) = indirect((ram, 0xd90aac, 4), (const, 0x984, 4)) | (ram, 0xd90aac, 4) | (ram, 0xd90aac, 4), (const, 0x984, 4) | inferred |
| 491 | 0x4f64a0 | (unique, 0x100004b4, 8) = ptrsub((const, 0x0, 8), (const, 0xaf5c70, 8)) | (unique, 0x100004b4, 8) | (const, 0x0, 8), (const, 0xaf5c70, 8) | inferred |
| 492 | 0x4f64a4 | branch((ram, 0x4f7288, 1)) |  | (ram, 0x4f7288, 1) | inferred |
| 493 | 0x4f64b0 | (ram, 0x4f1fcc, 8)((register, 0x4000, 8), (const, 0x1, 2)) |  | (ram, 0x4f1fcc, 8), (register, 0x4000, 8), (const, 0x1, 2) | inferred |
| 494 | 0x4f64b0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x807, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x807, 4) | inferred |
| 495 | 0x4f64b0 | (ram, 0xaa2030, 8) = indirect((ram, 0xaa2030, 8), (const, 0x807, 4)) | (ram, 0xaa2030, 8) | (ram, 0xaa2030, 8), (const, 0x807, 4) | inferred |
| 496 | 0x4f64b0 | (ram, 0xaf5ec8, 1) = indirect((ram, 0xaf5ec8, 1), (const, 0x807, 4)) | (ram, 0xaf5ec8, 1) | (ram, 0xaf5ec8, 1), (const, 0x807, 4) | inferred |
| 497 | 0x4f64b0 | (ram, 0xaff05c, 1) = indirect((ram, 0xaff05c, 1), (const, 0x807, 4)) | (ram, 0xaff05c, 1) | (ram, 0xaff05c, 1), (const, 0x807, 4) | inferred |
| 498 | 0x4f64b0 | (ram, 0xaff060, 4) = indirect((ram, 0xaff060, 4), (const, 0x807, 4)) | (ram, 0xaff060, 4) | (ram, 0xaff060, 4), (const, 0x807, 4) | inferred |
| 499 | 0x4f64b0 | (ram, 0xb001ac, 4) = indirect((ram, 0xb001ac, 4), (const, 0x807, 4)) | (ram, 0xb001ac, 4) | (ram, 0xb001ac, 4), (const, 0x807, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined1 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 169 | **Edges:** 280

```mermaid
flowchart TD
    BB0["Block 0\n0x4f62f8\n0x4f6348"]
    BB1["Block 1\n0x4f6c14\n0x4f6c2c"]
    BB2["Block 2\n0x4f6c30\n0x4f6c4c"]
    BB3["Block 3\n0x4f6cb8\n0x4f6cb8"]
    BB4["Block 4\n0x4f6c50\n0x4f6c5c"]
    BB5["Block 5\n0x4f6cbc\n0x4f6cdc"]
    BB6["Block 6\n0x4f7004\n0x4f7008"]
    BB7["Block 7\n0x4f7040\n0x4f7044"]
    BB8["Block 8\n0x4f7048\n0x4f7048"]
    BB9["Block 9\n0x4f7030\n0x4f7034"]
    BB10["Block 10\n0x4f7038\n0x4f703c"]
    BB11["Block 11\n0x4f7020\n0x4f7024"]
    BB12["Block 12\n0x4f7028\n0x4f702c"]
    BB13["Block 13\n0x4f7010\n0x4f7014"]
    BB14["Block 14\n0x4f7018\n0x4f701c"]
    BB15["Block 15\n0x4f6ce0\n0x4f6ce4"]
    BB16["Block 16\n0x4f6ce8\n0x4f6cec"]
    BB17["Block 17\n0x4f7050\n0x4f7064"]
    BB18["Block 18\n0x4f7068\n0x4f707c"]
    BB19["Block 19\n0x4f7090\n0x4f7098"]
    BB20["Block 20\n0x4f7080\n0x4f708c"]
    BB21["Block 21\n0x4f709c\n0x4f7148"]
    BB22["Block 22\n0x4f714c\n0x4f715c"]
    BB23["Block 23\n0x4f7160\n0x4f7164"]
    BB24["Block 24\n0x4f7168\n0x4f717c"]
    BB25["Block 25\n0x4f728c\n0x4f72b4"]
    BB26["Block 26\n0x4f7184\n0x4f718c"]
    BB27["Block 27\n0x4f6bc0\n0x4f6bf4"]
    BB28["Block 28\n0x4f6bf8\n0x4f6c08"]
    BB29["Block 29\n0x4f6b48\n0x4f6b64"]
    BB30["Block 30\n0x4f6b68\n0x4f6b84"]
    BB31["Block 31\n0x4f6b88\n0x4f6b94"]
    BB32["Block 32\n0x4f6b98\n0x4f6bac"]
    BB33["Block 33\n0x4f71a4\n0x4f71b4"]
    BB34["Block 34\n0x4f6ad0\n0x4f6aec"]
    BB35["Block 35\n0x4f6af0\n0x4f6b0c"]
    BB36["Block 36\n0x4f6b10\n0x4f6b1c"]
    BB37["Block 37\n0x4f6bb0\n0x4f6bb0"]
    BB38["Block 38\n0x4f6b20\n0x4f6b44"]
    BB39["Block 39\n0x4f6a94\n0x4f6acc"]
    BB40["Block 40\n0x4f6a48\n0x4f6a60"]
    BB41["Block 41\n0x4f6a64\n0x4f6a80"]
    BB42["Block 42\n0x4f6ca8\n0x4f6ca8"]
    BB43["Block 43\n0x4f6a84\n0x4f6a90"]
    BB44["Block 44\n0x4f6cac\n0x4f6cb4"]
    BB45["Block 45\n0x4f6a38\n0x4f6a44"]
    BB46["Block 46\n0x4f6a0c\n0x4f72b4"]
    BB47["Block 47\n0x4f69d4\n0x4f69f4"]
    BB48["Block 48\n0x4f69a4\n0x4f69d0"]
    BB49["Block 49\n0x4f696c\n0x4f69a0"]
    BB50["Block 50\n0x4f6944\n0x4f6968"]
    BB51["Block 51\n0x4f69f8\n0x4f6a08"]
    BB52["Block 52\n0x4f690c\n0x4f6940"]
    BB53["Block 53\n0x4f68d0\n0x4f6908"]
    BB54["Block 54\n0x4f6890\n0x4f72b4"]
    BB55["Block 55\n0x4f6774\n0x4f6794"]
    BB56["Block 56\n0x4f6798\n0x4f67ac"]
    BB57["Block 57\n0x4f67b0\n0x4f67bc"]
    BB58["Block 58\n0x4f67c0\n0x4f67dc"]
    BB59["Block 59\n0x4f67e0\n0x4f67e4"]
    BB60["Block 60\n0x4f67e8\n0x4f6800"]
    BB61["Block 61\n0x4f6804\n0x4f680c"]
    BB62["Block 62\n0x4f6810\n0x4f6818"]
    BB63["Block 63\n0x4f681c\n0x4f681c"]
    BB64["Block 64\n0x4f6820\n0x4f6830"]
    BB65["Block 65\n0x4f6834\n0x4f6840"]
    BB66["Block 66\n0x4f6844\n0x4f684c"]
    BB67["Block 67\n0x4f6850\n0x4f6858"]
    BB68["Block 68\n0x4f685c\n0x4f685c"]
    BB69["Block 69\n0x4f6860\n0x4f6870"]
    BB70["Block 70\n0x4f6874\n0x4f6888"]
    BB71["Block 71\n0x4f728c\n0x4f72b4"]
    BB72["Block 72\n0x4f6664\n0x4f667c"]
    BB73["Block 73\n0x4f6680\n0x4f6694"]
    BB74["Block 74\n0x4f6698\n0x4f66c0"]
    BB75["Block 75\n0x4f66c4\n0x4f66d0"]
    BB76["Block 76\n0x4f66d0\n0x4f66d0"]
    BB77["Block 77\n0x4f66d4\n0x4f66ec"]
    BB78["Block 78\n0x4f66f0\n0x4f66fc"]
    BB79["Block 79\n0x4f6700\n0x4f6710"]
    BB80["Block 80\n0x4f6ed8\n0x4f6edc"]
    BB81["Block 81\n0x4f6714\n0x4f672c"]
    BB82["Block 82\n0x4f6ee0\n0x4f6ee8"]
    BB83["Block 83\n0x4f6730\n0x4f676c"]
    BB84["Block 84\n0x4f6ee8\n0x4f6ee8"]
    BB85["Block 85\n0x4f6eec\n0x4f6ef8"]
    BB86["Block 86\n0x4f6f28\n0x4f6f2c"]
    BB87["Block 87\n0x4f6efc\n0x4f6f00"]
    BB88["Block 88\n0x4f6f30\n0x4f6f48"]
    BB89["Block 89\n0x4f6f4c\n0x4f6f50"]
    BB90["Block 90\n0x4f6f54\n0x4f6fb0"]
    BB91["Block 91\n0x4f728c\n0x4f72b4"]
    BB92["Block 92\n0x4f6fb4\n0x4f6fc4"]
    BB93["Block 93\n0x4f6fc8\n0x4f6fcc"]
    BB94["Block 94\n0x4f6fd0\n0x4f6fe4"]
    BB95["Block 95\n0x4f728c\n0x4f72b4"]
    BB96["Block 96\n0x4f6fec\n0x4f6ff8"]
    BB97["Block 97\n0x4f7190\n0x4f72b4"]
    BB98["Block 98\n0x4f6358\n0x4f6360"]
    BB99["Block 99\n0x4f634c\n0x4f6354"]
    BB100["Block 100\n0x4f6638\n0x4f6660"]
    BB101["Block 101\n0x4f65f8\n0x4f661c"]
    BB102["Block 102\n0x4f6620\n0x4f662c"]
    BB103["Block 103\n0x4f65a8\n0x4f65e0"]
    BB104["Block 104\n0x4f65e4\n0x4f65f0"]
    BB105["Block 105\n0x4f6548\n0x4f6580"]
    BB106["Block 106\n0x4f6584\n0x4f6590"]
    BB107["Block 107\n0x4f6594\n0x4f65a0"]
    BB108["Block 108\n0x4f6c0c\n0x4f6c10"]
    BB109["Block 109\n0x4f6630\n0x4f6634"]
    BB110["Block 110\n0x4f64f4\n0x4f650c"]
    BB111["Block 111\n0x4f6510\n0x4f652c"]
    BB112["Block 112\n0x4f6c60\n0x4f6c68"]
    BB113["Block 113\n0x4f6530\n0x4f6540"]
    BB114["Block 114\n0x4f6c6c\n0x4f6c88"]
    BB115["Block 115\n0x4f6cf0\n0x4f6cf8"]
    BB116["Block 116\n0x4f6c8c\n0x4f6c9c"]
    BB117["Block 117\n0x4f6cfc\n0x4f6cfc"]
    BB118["Block 118\n0x4f6ca0\n0x4f6ca4"]
    BB119["Block 119\n0x4f6d00\n0x4f6d10"]
    BB120["Block 120\n0x4f6d18\n0x4f6d1c"]
    BB121["Block 121\n0x4f64ec\n0x4f72b4"]
    BB122["Block 122\n0x4f64a8\n0x4f64e0"]
    BB123["Block 123\n0x4f6d20\n0x4f6d28"]
    BB124["Block 124\n0x4f64e4\n0x4f64e8"]
    BB125["Block 125\n0x4f6d2c\n0x4f6d70"]
    BB126["Block 126\n0x4f6d74\n0x4f6d78"]
    BB127["Block 127\n0x4f6d7c\n0x4f6d7c"]
    BB128["Block 128\n0x4f6d80\n0x4f6d8c"]
    BB129["Block 129\n0x4f6d90\n0x4f6d98"]
    BB130["Block 130\n0x4f6d9c\n0x4f6db4"]
    BB131["Block 131\n0x4f6db8\n0x4f6dc4"]
    BB132["Block 132\n0x4f6dc8\n0x4f6e00"]
    BB133["Block 133\n0x4f6e04\n0x4f6e0c"]
    BB134["Block 134\n0x4f6e10\n0x4f6e18"]
    BB135["Block 135\n0x4f6e1c\n0x4f6e1c"]
    BB136["Block 136\n0x4f6e20\n0x4f6e30"]
    BB137["Block 137\n0x4f6e34\n0x4f6e40"]
    BB138["Block 138\n0x4f6e44\n0x4f6e4c"]
    BB139["Block 139\n0x4f6e50\n0x4f6e58"]
    BB140["Block 140\n0x4f6e5c\n0x4f6e68"]
    BB141["Block 141\n0x4f6e6c\n0x4f6e7c"]
    BB142["Block 142\n0x4f6e80\n0x4f6e90"]
    BB143["Block 143\n0x4f6e94\n0x4f6eb8"]
    BB144["Block 144\n0x4f720c\n0x4f723c"]
    BB145["Block 145\n0x4f7240\n0x4f7244"]
    BB146["Block 146\n0x4f7248\n0x4f7258"]
    BB147["Block 147\n0x4f6ebc\n0x4f6ec8"]
    BB148["Block 148\n0x4f71b8\n0x4f71e8"]
    BB149["Block 149\n0x4f71ec\n0x4f71f0"]
    BB0 -->|"switch case"| BB122
    BB0 -->|"switch case"| BB121
    BB0 -->|"switch case"| BB110
    BB0 -->|"switch case"| BB105
    BB0 -->|"switch case"| BB103
    BB0 -->|"switch case"| BB101
    BB0 -->|"switch case"| BB100
    BB0 -->|"switch case"| BB99
    BB0 -->|"switch case"| BB98
    BB0 -->|"switch case"| BB72
    BB0 -->|"switch case"| BB55
    BB0 -->|"switch case"| BB54
    BB0 -->|"switch case"| BB53
    BB0 -->|"switch case"| BB52
    BB0 -->|"switch case"| BB50
    BB0 -->|"switch case"| BB49
    BB0 -->|"switch case"| BB48
    BB0 -->|"switch case"| BB47
    BB0 -->|"switch case"| BB46
    BB0 -->|"switch case"| BB45
    BB0 -->|"switch case"| BB40
    BB0 -->|"switch case"| BB39
    BB0 -->|"switch case"| BB34
    BB0 -->|"switch case"| BB29
    BB0 -->|"switch case"| BB27
    BB0 -->|"switch case"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"switch case"| BB15
    BB5 -->|"switch case"| BB13
    BB5 -->|"switch case"| BB11
    BB5 -->|"switch case"| BB9
    BB5 -->|"switch case"| BB7
    BB5 -->|"switch case"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB17
    BB9 -->|"branch false"| BB18
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB18
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB17
    BB13 -->|"branch false"| BB18
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB18
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB21
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB23
    BB26 -->|"fallthrough"| BB97
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB108
    BB28 -->|"fallthrough"| BB120
    BB29 -->|"branch false"| BB120
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB37
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB37
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB37
    BB33 -->|"fallthrough"| BB120
    BB34 -->|"branch false"| BB120
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB120
    BB38 -->|"fallthrough"| BB120
    BB39 -->|"fallthrough"| BB120
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB45 -->|"fallthrough"| BB120
    BB47 -->|"fallthrough"| BB51
    BB48 -->|"fallthrough"| BB120
    BB50 -->|"fallthrough"| BB51
    BB53 -->|"fallthrough"| BB120
    BB55 -->|"branch false"| BB59
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB70
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB70
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB69
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB69
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB69
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch true"| BB61
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB82
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB88
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB88
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB90
    BB90 -->|"branch false"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB96
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB93
    BB96 -->|"fallthrough"| BB97
    BB101 -->|"branch false"| BB102
    BB101 -->|"branch true"| BB108
    BB102 -->|"branch false"| BB109
    BB102 -->|"branch true"| BB108
    BB103 -->|"branch false"| BB104
    BB103 -->|"branch true"| BB108
    BB104 -->|"branch false"| BB109
    BB104 -->|"branch true"| BB108
    BB105 -->|"branch false"| BB108
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB108
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB108
    BB107 -->|"branch true"| BB109
    BB108 -->|"fallthrough"| BB120
    BB109 -->|"fallthrough"| BB120
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB112
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"branch false"| BB115
    BB112 -->|"branch true"| BB114
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB115
    BB114 -->|"branch false"| BB116
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB118
    BB116 -->|"branch false"| BB118
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB119
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"fallthrough"| BB120
    BB122 -->|"branch false"| BB123
    BB122 -->|"branch true"| BB124
    BB123 -->|"fallthrough"| BB125
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"branch true"| BB126
    BB126 -->|"branch true"| BB127
    BB127 -->|"branch false"| BB143
    BB127 -->|"branch true"| BB128
    BB128 -->|"branch false"| BB143
    BB128 -->|"branch true"| BB129
    BB129 -->|"branch false"| BB143
    BB129 -->|"branch true"| BB130
    BB130 -->|"branch false"| BB143
    BB130 -->|"branch true"| BB131
    BB131 -->|"branch false"| BB143
    BB131 -->|"branch true"| BB132
    BB132 -->|"fallthrough"| BB133
    BB133 -->|"branch false"| BB142
    BB133 -->|"branch true"| BB134
    BB134 -->|"branch false"| BB142
    BB134 -->|"branch true"| BB135
    BB135 -->|"branch false"| BB141
    BB135 -->|"branch true"| BB136
    BB136 -->|"branch false"| BB141
    BB136 -->|"branch true"| BB137
    BB137 -->|"branch false"| BB141
    BB137 -->|"branch true"| BB138
    BB138 -->|"branch false"| BB141
    BB138 -->|"branch true"| BB139
    BB139 -->|"branch false"| BB141
    BB139 -->|"branch true"| BB140
    BB140 -->|"fallthrough"| BB141
    BB141 -->|"fallthrough"| BB142
    BB142 -->|"branch false"| BB143
    BB142 -->|"branch true"| BB133
    BB143 -->|"switch case"| BB148
    BB143 -->|"switch case"| BB147
    BB143 -->|"switch case"| BB144
    BB144 -->|"fallthrough"| BB145
    BB145 -->|"branch false"| BB146
    BB146 -->|"branch true"| BB145
    BB148 -->|"fallthrough"| BB149
    MORE["... 19 more blocks not shown"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4f62f8 | 0x4f6348 | 0 | 30 |
| 1 | 0x4f6c14 | 0x4f6c2c | 1 | 2 |
| 2 | 0x4f6c30 | 0x4f6c4c | 1 | 2 |
| 3 | 0x4f6cb8 | 0x4f6cb8 | 2 | 1 |
| 4 | 0x4f6c50 | 0x4f6c5c | 1 | 1 |
| 5 | 0x4f6cbc | 0x4f6cdc | 2 | 6 |
| 6 | 0x4f7004 | 0x4f7008 | 1 | 2 |
| 7 | 0x4f7040 | 0x4f7044 | 1 | 2 |
| 8 | 0x4f7048 | 0x4f7048 | 1 | 1 |
| 9 | 0x4f7030 | 0x4f7034 | 1 | 2 |
| 10 | 0x4f7038 | 0x4f703c | 1 | 1 |
| 11 | 0x4f7020 | 0x4f7024 | 1 | 2 |
| 12 | 0x4f7028 | 0x4f702c | 1 | 1 |
| 13 | 0x4f7010 | 0x4f7014 | 1 | 2 |
| 14 | 0x4f7018 | 0x4f701c | 1 | 1 |
| 15 | 0x4f6ce0 | 0x4f6ce4 | 1 | 2 |
| 16 | 0x4f6ce8 | 0x4f6cec | 1 | 1 |
| 17 | 0x4f7050 | 0x4f7064 | 6 | 1 |
| 18 | 0x4f7068 | 0x4f707c | 6 | 2 |
| 19 | 0x4f7090 | 0x4f7098 | 1 | 1 |
| 20 | 0x4f7080 | 0x4f708c | 1 | 1 |
| 21 | 0x4f709c | 0x4f7148 | 3 | 2 |
| 22 | 0x4f714c | 0x4f715c | 1 | 1 |
| 23 | 0x4f7160 | 0x4f7164 | 2 | 2 |
| 24 | 0x4f7168 | 0x4f717c | 1 | 2 |
| 25 | 0x4f728c | 0x4f72b4 | 1 | 0 |
| 26 | 0x4f7184 | 0x4f718c | 1 | 1 |
| 27 | 0x4f6bc0 | 0x4f6bf4 | 1 | 2 |
| 28 | 0x4f6bf8 | 0x4f6c08 | 1 | 1 |
| 29 | 0x4f6b48 | 0x4f6b64 | 1 | 2 |
| 30 | 0x4f6b68 | 0x4f6b84 | 1 | 2 |
| 31 | 0x4f6b88 | 0x4f6b94 | 1 | 2 |
| 32 | 0x4f6b98 | 0x4f6bac | 1 | 2 |
| 33 | 0x4f71a4 | 0x4f71b4 | 1 | 1 |
| 34 | 0x4f6ad0 | 0x4f6aec | 1 | 2 |
| 35 | 0x4f6af0 | 0x4f6b0c | 1 | 2 |
| 36 | 0x4f6b10 | 0x4f6b1c | 1 | 2 |
| 37 | 0x4f6bb0 | 0x4f6bb0 | 5 | 1 |
| 38 | 0x4f6b20 | 0x4f6b44 | 1 | 1 |
| 39 | 0x4f6a94 | 0x4f6acc | 1 | 1 |
| 40 | 0x4f6a48 | 0x4f6a60 | 1 | 2 |
| 41 | 0x4f6a64 | 0x4f6a80 | 1 | 2 |
| 42 | 0x4f6ca8 | 0x4f6ca8 | 2 | 1 |
| 43 | 0x4f6a84 | 0x4f6a90 | 1 | 1 |
| 44 | 0x4f6cac | 0x4f6cb4 | 2 | 1 |
| 45 | 0x4f6a38 | 0x4f6a44 | 1 | 1 |
| 46 | 0x4f6a0c | 0x4f72b4 | 1 | 0 |
| 47 | 0x4f69d4 | 0x4f69f4 | 1 | 1 |
| 48 | 0x4f69a4 | 0x4f69d0 | 1 | 1 |
| 49 | 0x4f696c | 0x4f69a0 | 1 | 1 |
| 50 | 0x4f6944 | 0x4f6968 | 1 | 1 |
| 51 | 0x4f69f8 | 0x4f6a08 | 2 | 1 |
| 52 | 0x4f690c | 0x4f6940 | 1 | 1 |
| 53 | 0x4f68d0 | 0x4f6908 | 1 | 1 |
| 54 | 0x4f6890 | 0x4f72b4 | 1 | 0 |
| 55 | 0x4f6774 | 0x4f6794 | 1 | 2 |
| 56 | 0x4f6798 | 0x4f67ac | 1 | 2 |
| 57 | 0x4f67b0 | 0x4f67bc | 1 | 2 |
| 58 | 0x4f67c0 | 0x4f67dc | 1 | 1 |
| 59 | 0x4f67e0 | 0x4f67e4 | 4 | 2 |
| 60 | 0x4f67e8 | 0x4f6800 | 1 | 1 |
| 61 | 0x4f6804 | 0x4f680c | 2 | 2 |
| 62 | 0x4f6810 | 0x4f6818 | 1 | 2 |
| 63 | 0x4f681c | 0x4f681c | 1 | 2 |
| 64 | 0x4f6820 | 0x4f6830 | 1 | 2 |
| 65 | 0x4f6834 | 0x4f6840 | 1 | 2 |
| 66 | 0x4f6844 | 0x4f684c | 1 | 2 |
| 67 | 0x4f6850 | 0x4f6858 | 1 | 2 |
| 68 | 0x4f685c | 0x4f685c | 1 | 1 |
| 69 | 0x4f6860 | 0x4f6870 | 6 | 1 |
| 70 | 0x4f6874 | 0x4f6888 | 3 | 2 |
| 71 | 0x4f728c | 0x4f72b4 | 1 | 0 |
| 72 | 0x4f6664 | 0x4f667c | 1 | 2 |
| 73 | 0x4f6680 | 0x4f6694 | 1 | 1 |
| 74 | 0x4f6698 | 0x4f66c0 | 2 | 2 |
| 75 | 0x4f66c4 | 0x4f66d0 | 1 | 2 |
| 76 | 0x4f66d0 | 0x4f66d0 | 1 | 1 |
| 77 | 0x4f66d4 | 0x4f66ec | 3 | 2 |
| 78 | 0x4f66f0 | 0x4f66fc | 1 | 1 |
| 79 | 0x4f6700 | 0x4f6710 | 2 | 2 |
| 80 | 0x4f6ed8 | 0x4f6edc | 1 | 1 |
| 81 | 0x4f6714 | 0x4f672c | 1 | 2 |
| 82 | 0x4f6ee0 | 0x4f6ee8 | 2 | 1 |
| 83 | 0x4f6730 | 0x4f676c | 1 | 1 |
| 84 | 0x4f6ee8 | 0x4f6ee8 | 2 | 2 |
| 85 | 0x4f6eec | 0x4f6ef8 | 1 | 2 |
| 86 | 0x4f6f28 | 0x4f6f2c | 1 | 1 |
| 87 | 0x4f6efc | 0x4f6f00 | 1 | 1 |
| 88 | 0x4f6f30 | 0x4f6f48 | 3 | 2 |
| 89 | 0x4f6f4c | 0x4f6f50 | 1 | 1 |
| 90 | 0x4f6f54 | 0x4f6fb0 | 2 | 2 |
| 91 | 0x4f728c | 0x4f72b4 | 1 | 0 |
| 92 | 0x4f6fb4 | 0x4f6fc4 | 1 | 1 |
| 93 | 0x4f6fc8 | 0x4f6fcc | 2 | 2 |
| 94 | 0x4f6fd0 | 0x4f6fe4 | 1 | 2 |
| 95 | 0x4f728c | 0x4f72b4 | 1 | 0 |
| 96 | 0x4f6fec | 0x4f6ff8 | 1 | 1 |
| 97 | 0x4f7190 | 0x4f72b4 | 2 | 0 |
| 98 | 0x4f6358 | 0x4f6360 | 1 | 1 |
| 99 | 0x4f634c | 0x4f6354 | 1 | 1 |
| 100 | 0x4f6638 | 0x4f6660 | 1 | 1 |
| 101 | 0x4f65f8 | 0x4f661c | 1 | 2 |
| 102 | 0x4f6620 | 0x4f662c | 1 | 2 |
| 103 | 0x4f65a8 | 0x4f65e0 | 1 | 2 |
| 104 | 0x4f65e4 | 0x4f65f0 | 1 | 2 |
| 105 | 0x4f6548 | 0x4f6580 | 1 | 2 |
| 106 | 0x4f6584 | 0x4f6590 | 1 | 2 |
| 107 | 0x4f6594 | 0x4f65a0 | 1 | 2 |
| 108 | 0x4f6c0c | 0x4f6c10 | 8 | 1 |
| 109 | 0x4f6630 | 0x4f6634 | 3 | 1 |
| 110 | 0x4f64f4 | 0x4f650c | 1 | 2 |
| 111 | 0x4f6510 | 0x4f652c | 1 | 2 |
| 112 | 0x4f6c60 | 0x4f6c68 | 2 | 2 |
| 113 | 0x4f6530 | 0x4f6540 | 1 | 2 |
| 114 | 0x4f6c6c | 0x4f6c88 | 2 | 2 |
| 115 | 0x4f6cf0 | 0x4f6cf8 | 3 | 2 |
| 116 | 0x4f6c8c | 0x4f6c9c | 1 | 2 |
| 117 | 0x4f6cfc | 0x4f6cfc | 2 | 1 |
| 118 | 0x4f6ca0 | 0x4f6ca4 | 2 | 1 |
| 119 | 0x4f6d00 | 0x4f6d10 | 2 | 1 |
| 120 | 0x4f6d18 | 0x4f6d1c | 13 | 1 |
| 121 | 0x4f64ec | 0x4f72b4 | 1 | 0 |
| 122 | 0x4f64a8 | 0x4f64e0 | 1 | 2 |
| 123 | 0x4f6d20 | 0x4f6d28 | 1 | 1 |
| 124 | 0x4f64e4 | 0x4f64e8 | 1 | 1 |
| 125 | 0x4f6d2c | 0x4f6d70 | 2 | 2 |
| 126 | 0x4f6d74 | 0x4f6d78 | 1 | 2 |
| 127 | 0x4f6d7c | 0x4f6d7c | 1 | 2 |
| 128 | 0x4f6d80 | 0x4f6d8c | 1 | 2 |
| 129 | 0x4f6d90 | 0x4f6d98 | 1 | 2 |
| 130 | 0x4f6d9c | 0x4f6db4 | 1 | 2 |
| 131 | 0x4f6db8 | 0x4f6dc4 | 1 | 2 |
| 132 | 0x4f6dc8 | 0x4f6e00 | 1 | 1 |
| 133 | 0x4f6e04 | 0x4f6e0c | 2 | 2 |
| 134 | 0x4f6e10 | 0x4f6e18 | 1 | 2 |
| 135 | 0x4f6e1c | 0x4f6e1c | 1 | 2 |
| 136 | 0x4f6e20 | 0x4f6e30 | 1 | 2 |
| 137 | 0x4f6e34 | 0x4f6e40 | 1 | 2 |
| 138 | 0x4f6e44 | 0x4f6e4c | 1 | 2 |
| 139 | 0x4f6e50 | 0x4f6e58 | 1 | 2 |
| 140 | 0x4f6e5c | 0x4f6e68 | 1 | 1 |
| 141 | 0x4f6e6c | 0x4f6e7c | 6 | 1 |
| 142 | 0x4f6e80 | 0x4f6e90 | 3 | 2 |
| 143 | 0x4f6e94 | 0x4f6eb8 | 6 | 4 |
| 144 | 0x4f720c | 0x4f723c | 1 | 1 |
| 145 | 0x4f7240 | 0x4f7244 | 2 | 2 |
| 146 | 0x4f7248 | 0x4f7258 | 1 | 2 |
| 147 | 0x4f6ebc | 0x4f6ec8 | 1 | 1 |
| 148 | 0x4f71b8 | 0x4f71e8 | 1 | 1 |
| 149 | 0x4f71ec | 0x4f71f0 | 2 | 2 |
| 150 | 0x4f7260 | 0x4f7274 | 2 | 1 |
| 151 | 0x4f71f4 | 0x4f7204 | 1 | 2 |
| 152 | 0x4f727c | 0x4f7284 | 9 | 1 |
| 153 | 0x4f6490 | 0x4f6494 | 1 | 2 |
| 154 | 0x4f6498 | 0x4f64a4 | 1 | 1 |
| 155 | 0x4f63a8 | 0x4f63d0 | 1 | 2 |
| 156 | 0x4f63d0 | 0x4f63d0 | 1 | 1 |
| 157 | 0x4f63d0 | 0x4f63ec | 2 | 2 |
| 158 | 0x4f63f0 | 0x4f63f4 | 1 | 1 |
| 159 | 0x4f63f8 | 0x4f6474 | 2 | 2 |
| 160 | 0x4f6478 | 0x4f6478 | 1 | 1 |
| 161 | 0x4f647c | 0x4f72b4 | 2 | 0 |
| 162 | 0x4f6364 | 0x4f6384 | 1 | 2 |
| 163 | 0x4f6ecc | 0x4f72b4 | 1 | 0 |
| 164 | 0x4f6388 | 0x4f638c | 1 | 2 |
| 165 | 0x4f6390 | 0x4f72b4 | 1 | 0 |
| 166 | 0x4f6f04 | 0x4f6f10 | 1 | 2 |
| 167 | 0x4f6f14 | 0x4f72b4 | 1 | 0 |
| 168 | 0x4f728c | 0x4f72b4 | 13 | 0 |

## Assembly CFG

**Basic Blocks:** 183 | **Edges:** 306

```mermaid
flowchart TD
    BB0["Block 0\n0x4f62f8\n0x4f6333"]
    BB1["Block 1\n0x4f6334\n0x4f6347"]
    BB2["Block 2\n0x4f6348\n0x4f634b"]
    BB3["Block 3\n0x4f634c\n0x4f6357"]
    BB4["Block 4\n0x4f6358\n0x4f6363"]
    BB5["Block 5\n0x4f6364\n0x4f6387"]
    BB6["Block 6\n0x4f6388\n0x4f638f"]
    BB7["Block 7\n0x4f6390\n0x4f63a7"]
    BB8["Block 8\n0x4f63a8\n0x4f63ef"]
    BB9["Block 9\n0x4f63f0\n0x4f63f7"]
    BB10["Block 10\n0x4f63f8\n0x4f6477"]
    BB11["Block 11\n0x4f6478\n0x4f647b"]
    BB12["Block 12\n0x4f647c\n0x4f648f"]
    BB13["Block 13\n0x4f6490\n0x4f6497"]
    BB14["Block 14\n0x4f6498\n0x4f64a7"]
    BB15["Block 15\n0x4f64a8\n0x4f64e3"]
    BB16["Block 16\n0x4f64e4\n0x4f64eb"]
    BB17["Block 17\n0x4f64ec\n0x4f64f3"]
    BB18["Block 18\n0x4f64f4\n0x4f650f"]
    BB19["Block 19\n0x4f6510\n0x4f652f"]
    BB20["Block 20\n0x4f6530\n0x4f6543"]
    BB21["Block 21\n0x4f6544\n0x4f6547"]
    BB22["Block 22\n0x4f6548\n0x4f6583"]
    BB23["Block 23\n0x4f6584\n0x4f6593"]
    BB24["Block 24\n0x4f6594\n0x4f65a3"]
    BB25["Block 25\n0x4f65a4\n0x4f65a7"]
    BB26["Block 26\n0x4f65a8\n0x4f65e3"]
    BB27["Block 27\n0x4f65e4\n0x4f65f3"]
    BB28["Block 28\n0x4f65f4\n0x4f65f7"]
    BB29["Block 29\n0x4f65f8\n0x4f661f"]
    BB30["Block 30\n0x4f6620\n0x4f662f"]
    BB31["Block 31\n0x4f6630\n0x4f6637"]
    BB32["Block 32\n0x4f6638\n0x4f6663"]
    BB33["Block 33\n0x4f6664\n0x4f667f"]
    BB34["Block 34\n0x4f6680\n0x4f6697"]
    BB35["Block 35\n0x4f6698\n0x4f66c3"]
    BB36["Block 36\n0x4f66c4\n0x4f66d3"]
    BB37["Block 37\n0x4f66d4\n0x4f66ef"]
    BB38["Block 38\n0x4f66f0\n0x4f66ff"]
    BB39["Block 39\n0x4f6700\n0x4f6713"]
    BB40["Block 40\n0x4f6714\n0x4f672f"]
    BB41["Block 41\n0x4f6730\n0x4f676f"]
    BB42["Block 42\n0x4f6770\n0x4f6773"]
    BB43["Block 43\n0x4f6774\n0x4f6797"]
    BB44["Block 44\n0x4f6798\n0x4f67af"]
    BB45["Block 45\n0x4f67b0\n0x4f67bf"]

---

[Next part →](CRunningScript_ProcessCommands200To299_0x4f62f8_2.md)